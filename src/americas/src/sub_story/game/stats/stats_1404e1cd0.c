#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16b0.h"

int32_t sub_1404e1cd0(struct s_1404e1cd0_0 *a1, struct s_1404e1cd0_1 *a2)
{
    uint64_t v1, v2, v11, v13;
    uint16_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12;
    struct s_1404e1cd0_33 *v10;
    struct s_1404e1cd0_32 *v14;
    bool v15;
    uint32_t local_1c;

    if (a2 == NULL) {
        v1 = 0xffff;
    } else {
        if (a1->f0x0_64 == 0) {
            sub_141226420(a1, a1->f0x50_16);
            v2 = 0;
        } else {
            v3 = a1->f0x4c_16;
            if (v3 != a1->f0x2a_16) {
                v2 = v3;
            } else {
                sub_140435830(a1, a1->f0x50_16);
                v2 = a1->f0x4c_16;
            }
        }
        v4 = (uint16_t)v2;
        v1 = (uint16_t)v2;
        a1->f0x4c_16 = v2 + 1;
        local_1c = v4;
        v5 = a2->f0xa4_32;
        v6 = v4 << 16;
        v7 = (v5 & 0x7fff) | v6;
        a2->f0xa4_32 = v7;
        v8 = (uint32_t)a1->f0x28_16 & 1;
        v9 = (v7 & 0xffff7ffe) | v8;
        a2->f0xa4_32 = v9;
        if (v8 == 0) {
            v10 = *(ptr_u *)&g_1498e6400;
            v11 = v10->f0x8_32;
            v12 = v6 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v11) & 0x3fff) << 1);
            v13 = v6;
        } else {
            v14 = *(ptr_u *)&g_1498e6408;
            v11 = v9 & 0xffff0001;
            v13 = v14->f0x8_32;
            v12 = v11 + ((uint64_t)((uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v13) & 0x3fff) << 1);
        }
        a2->f0xa4_32 = v12;
        v15 = ((v12 ^ v5) & 0x7ffe) != 0;
        if ((((v5 >> 15) & 1) | v15) != 0) {
            VCALL(a2, 49)(a2, v15, v11, v13);
        }
        sub_140068c00(a2, v1);
        sub_144fd16b0(a1, a2->f0x30_8);
        sub_1401ddf90(*(uint64_u *)sub_144e3bfa0(a1), &local_1c);
    }
    sub_1404fa330(&g_149a2eed0, 0);
    return v1;
}
