#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f5a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/task/ai_1434f5400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1434f5a00(struct class_146416460 *a1, struct s_1434f5a00_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1434f5a00_32 *v2;
    struct s_1434f5a00_33 *v5;
    int32_t v6;
    struct s_1434f5a00_34 *v7;
    struct s_1434f5a00_35 *v8;
    void *v9;
    v256_t v10;
    uint128_t v11, v12;
    float v13;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1434f5a00_32 *)sub_145238d70(v1);
    v3 = v2->f0x58_32;
    v4 = v2->f0x5c_32;
    if (((v4 != 0xffff) & (v3 != -1)) == 1) {
        if (v3 != a1->f0x1d4_32 || v4 != a1->f0x1d8_32) {
            return 1;
        }
    }
    v5 = (struct s_1434f5a00_33 *)sub_144fdf400(v1);
    if (v5 != NULL) {
        v6 = (uint32_t)sub_1406d87b0(v5->f0x6080_16);
        if (v6 > 14) {
            if (a1->f0x241_8 != 1) {
                a1->f0x241_8 = 1;
                sub_14546c910(a1, 2);
                return 0;
            }
            if (v6 >= 30) {
                *(uint32_u *)local_68 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
                sub_1434763f0(a2, local_68, &g_1466e0c10);
            }
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        return 1;
    }
    v7 = (struct s_1434f5a00_34 *)a1->f0x20_64;
    if (((v7 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 0;
    }
    if ((v7->f0xd0_32 & 0x7ff) != 199) {
        return 0;
    }
    v8 = (struct s_1434f5a00_35 *)sub_141a2c9d0(a1);
    local_8c = v8->f0x50_32;
    *(uint128_t *)local_88 = *(uint128_t *)((void *)v8 + 96);
    v9 = (void *)v8->f0x70_64;
    if (v9 != NULL) {
        v10 = *(v256_u *)(v9 + 64);
        *(v256_u *)&local_68[16] = *(v256_u *)(v9 + 80);
        *(v256_u *)local_68 = v10;
        v11 = *(uint128_t *)(v9 + 112);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        sub_1434f5400(local_88, &local_8c, local_68);
    }
    v13 = *(float_u *)&local_88[8];
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, local_68);
    if (!(v13 - *(float_u *)&local_68[8] > 1.0f)) {
        return 0;
    }
    if ((uint8_t)sub_140481d80(a1, 0, 0)   == 0) {
        return 0;
    }
    return 1;
}
