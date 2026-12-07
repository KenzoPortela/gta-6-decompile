#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dea0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"

int8_t sub_144e29dd0(struct s_144e29dd0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v7, v9;
    struct s_144e29dd0_32 *v6;
    struct s_144e29dd0_33 *v8;

    v1 = a1->f0xa0_32;
    if (__builtin_expect(!!(((v1 > 0xfffbffff) | ((v1 & 0x10000) == 0)) != 0), 1)) {
        return 0;
    }
    v2 = a1->f0xa4_32;
    if ((~v2 & 0x7ffe) == 0) {
        return 0;
    }
    v3 = (v2 >> 1) & 0x3fff;
    v4 = (uint32_t)1 << ((uint8_t)(v2 >> 1) & 7);
    v5 = v3 >> 3;
    if (((uint8_t)v2 & 1) != 0) {
        v6 = *(ptr_u *)&g_1498e6408;
    } else {
        v6 = *(ptr_u *)&g_1498e6400;
    }
    if ((v4 & *(uint8_t *)(v6->f0x28_64 + v5)) == 0) {
        return 0;
    }
    v7 = v3 * v6->f0x8_32 + v6->f0x0_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)(v7 + 32);
        if (v8 != NULL && v8->f0x30_8 == 1) {
            v9 = sub_14002dea0(v8->f0xa4_32, v8->f0xa8_64, v2);
            return (uint8_t)v9 & 1;
        }
    }
    return 0;
}
