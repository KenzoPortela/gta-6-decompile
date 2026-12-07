#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16b0.h"

uint64_t sub_144fd1560(struct s_144fd15c0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    int64_t v5;

    v1 = a4 << 6;
    v2 = a2 + ((int64_t)v1 << 3);
    v3 = a5 + v1;
    v4 = 0;
    do {
        v5 = v1 + v4;
        if (v5 >= a3) break;
        v5 = sub_144fd15c0(a1, *(uint64_u *)(v2 + (v4 << 3)), (uint32_t)(v3 + v4));
        v4 = v4 + 1;
    } while (v4 != 64);
    return v5;
}

int32_t sub_144fd15c0(struct s_144fd15c0_0 *a1, struct s_144fd15c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    uint64_t v2, v8, v10, v13;
    struct s_144fd15c0_33 *v7;
    struct s_144fd15c0_32 *v11;
    bool v12;

    v1 = a2->f0xa4_32;
    v2 = a3;
    v3 = a3 << 16;
    v4 = (v1 & 0x7fff) | v3;
    a2->f0xa4_32 = v4;
    v5 = (uint32_t)a1->f0x28_16 & 1;
    v6 = (v4 & 0xffff7ffe) | v5;
    a2->f0xa4_32 = v6;
    if (v5 == 0) {
        v7 = *(ptr_u *)&g_1498e6400;
        v8 = v7->f0x8_32;
        v9 = v3 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v8) & 0x3fff) << 1);
        v10 = v3;
    } else {
        v11 = *(ptr_u *)&g_1498e6408;
        v8 = v6 & 0xffff0001;
        v10 = v11->f0x8_32;
        v9 = v8 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v10) & 0x3fff) << 1);
    }
    a2->f0xa4_32 = v9;
    v12 = ((v9 ^ v1) & 0x7ffe) != 0;
    if ((((v1 >> 15) & 1) | v12) != 0) {
        v13 = *(uint64_u *)(a2->f0x0_64 + 392);
        if (v13 != (uint64_t)sub_144e89130) {
            ((fn_t)v13)(a2, v12, v8, v10);
        }
    }
    sub_140068c00(a2, v2);
    return sub_144fd16b0(a1, a2->f0x30_8);
}
