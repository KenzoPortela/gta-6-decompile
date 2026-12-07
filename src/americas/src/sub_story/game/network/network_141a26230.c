#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a26230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"

void sub_141a26230(struct s_141a26230_0 *a1)
{
    if ((a1->f0xa0_8 & 1) != 0) {
        sub_141a26240(); return;
    }
    return;
}

int32_t sub_141a26240(void)
{
    uint32_t v1, v3;
    float v2;
    uint8_t v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (float)(int64_t)(uint64_t)v1;
    if (__builtin_expect(!!(*(uint8_t *)&g_1475a1d26 != 1), 0)) {
        v3 = *(uint32_u *)&g_14a9b33e8;
        if (v2 > (float)(int64_t)(uint64_t)v3 + *(float_u *)(g_149dbe378 + ((uint64_t)*(uint8_t *)&g_149dbe384 << 2))) {
            *(uint8_t *)&g_1475a1d26 = 1;
        }
        *(uint32_u *)&g_1475a1d28 = 0;
        return v3;
    }
    if (__builtin_expect(!!(v2 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9b33e4 + *(float_u *)(g_149dbe368 + ((uint64_t)*(uint8_t *)&g_149dbe374 << 2))), 0)) {
        *(uint32_u *)&g_1475a1d28 = 0;
        *(uint8_t *)&g_1475a1d26 = 0;
        *(uint32_u *)&g_14a9b33e8 = v1;
        return v1;
    }
    v4 = *(uint8_t *)&g_149dbe2c4;
    *(float_u *)&g_1475a1d28 = f32_max_x86(*(float_u *)(g_149dbe2c8 + ((uint64_t)*(uint8_t *)&g_149dbe2d4 << 2)) + *(float_u *)&g_1475a1d28, *(float_u *)(g_149dbe2b8 + ((uint64_t)v4 << 2)));
    return v4;
}
