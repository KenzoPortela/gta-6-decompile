#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e466d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"

int8_t class_146622410__vf4(void)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(!(*(float_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 4) > 0.6f)), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144f56660(20, 6);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
