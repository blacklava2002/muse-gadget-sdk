/*
 * The avatar switcher with only the stock avatar: built when there is no
 * custom avatar in components/muse/avatar/ (that one brings its own switcher,
 * muse_avatar_switch.h). This keeps the Avatar page and the stock build
 * linking: every entry shows the one stock face, and a pick changes nothing.
 */
#include "muse_avatar_switch.h"

const char *const muse_avatar_names[MUSE_AVATAR_COUNT] = {
    "Default", "Default", "Default", "Default", "Default",
};

int muse_pixel_avatar(void)
{
    return 0;
}

void muse_pixel_set_avatar(int idx)
{
    (void)idx;
}
