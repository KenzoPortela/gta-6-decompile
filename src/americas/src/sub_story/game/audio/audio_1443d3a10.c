#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d3a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_140576cc0.h"

void *sub_1443d3a10(struct s_1443d3a10_0 *a1, void *a2)
{
    void *v1, *v5;
    struct s_1443d3a10_32 *v2;
    uint16_t v3;
    uint128_t v4, v8;
    uint64_t v6, v7;

    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1443d3a10_32 *)(((uint32_t)a1->f0x144_16 & 0x7ff) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v1 + (uint64_t)((uint32_t)a1->f0x146_8 & 0x1f) * 0x8ad0 + 0x8ab8));
    }
    v3 = v2->f0xd6_16;
    if (v3 == 0xffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(v1 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = 0;
        } else {
            v6 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + ((uint64_t)v5 + v3 * *(uint32_u *)&g_14ab73a8c);
            v7 = *(uint64_u *)(v6 + 924);
            v8 = *(uint32_u *)(v6 + 920);
            v4 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        }
    }
    *(uint128_t *)a2 = v4;
    return a2;
}
