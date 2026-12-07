#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void sub_1408ce590(struct s_1408ce590_0 *a1, struct s_1408ce590_1 *a2, struct s_1408ce590_2 *a3)
{
    struct s_1408ce590_32 *v1, *v13;
    uint32_t v2, v5, v9;
    uint8_t v3;
    struct s_1408ce590_33 *v4;
    v256_t v6, v7, v8;
    uint64_t v10;
    float v11;
    struct s_1408ce590_34 *v12;
    struct s_1408ce590_35 *v14;
    struct s_1400746e0_0 *v15;
    uint32_t local_24;

    v1 = (struct s_1408ce590_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = v1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x490_32 = v2;
    v6 = *(v256_u *)a2;
    v7 = *(v256_u *)((void *)a2 + 32);
    v8 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 32) = v7;
    *(v256_u *)((void *)a1 + 48) = v8;
    *(v256_u *)a1 = v6;
    a1->f0x488_64 = a3->f0x8_64;
    a1->f0x498_32 = a2->f0x38_32;
    a1->f0x494_8 = a3->f0x10_8;
    v9 = a1->f0x0_32;
    if (v9 == 4) {
        v10 = sub_144da7500(a1);
        if (0.0f >= a1->f0x48_f32) {
            v11 = *(float_u *)&g_14999f0cc;
            if (v11 >= 0.0f) {
                a1->f0x48_f32 = v11;
            }
        }
        *(uint8_t *)v10 = 0;
    } else if (v9 == 2) {
        v12 = (struct s_1408ce590_34 *)sub_14066c890(a1);
        v12->f0x0_32 = 0xffffffff;
        v12->f0x4_8 = 0;
        v13 = (struct s_1408ce590_32 *)a3->f0x0_64;
        v14 = (struct s_1408ce590_35 *)sub_144ebbf10(v13->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_1400746e0_0 *)VCALL(v13, 21)(v13, trunc128_256(v7), trunc128_256(v8), a2);
            if (v15 != NULL) {
                local_24 = 0xffffffff;
                if ((uint8_t)sub_1400746e0(v15, a1->f0x4_32, &local_24) != 0) {
                    v12->f0x0_32 = (uint32_t)sub_1450469c0(v14->f0x2c4_32, v14->f0x2c8_64, local_24);
                }
            }
        }
    } else if (v9 == 0) {
        *(uint32_u *)sub_14066c890(a1) = 0x3f800000;
    }
    return;
}
