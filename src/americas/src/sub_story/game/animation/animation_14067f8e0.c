#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14067f8e0(struct class_14634d550 *a1)
{
    struct s_14067f8e0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    void *v4, *v8;
    int32_t v5;
    struct s_14067f8e0_33 *v6;
    struct s_14532e230_0 *v7;
    struct s_14067f8e0_34 *v9;
    uint64_t v10;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_250[258];
    uint8_t local_148[273];

    sub_144ecf9d0(a1);
    v1 = (struct s_14067f8e0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14067fbe0(v1) != 0) {
        local_288 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_288, local_148);
        v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
        v3 = a1->f0xd8_32;
        v4 = (void *)a1 + 656;
        if (a1->f0x2b0_16 > 2047) {
            local_268 = *(uint128_t *)local_148;
            sub_140681030(v4, v1, &local_268, v2, 2, 0x89017, v3, 0);
        } else {
            local_278 = *(uint128_t *)local_148;
            sub_14067fcb0(v4, v1, &local_278, v2, 2, 0x89017, v3, 0);
        }
    } else if (a1->f0x2b0_16 <= 2047) {
        sub_140c3b8c0((void *)a1 + 656);
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0();
        return;
    }
    v5 = a1->f0x230_32 + 1;
    a1->f0x230_32 = v5;
    v6 = (struct s_14067f8e0_33 *)a1->f0x120_64;
    if (v6 != NULL && v5 < v6->f0x10_16) {
        v7 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v7 != NULL) {
            v8 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)(uint32_t)v5 << 3));
            if (v8 != NULL) {
                v9 = (struct s_14067f8e0_34 *)sub_14532e230(v7);
                if (v9 != NULL) {
                    *(uint16_u *)local_148 = 0;
                    *(uint8_t *)&local_148[2] = 1;
                    *(uint8_t *)&local_148[272] = 0;
                    *(uint16_u *)local_250 = 0;
                    *(uint8_t *)&local_250[2] = 1;
                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_148[72] = 0;
                    *(ptr_u *)&local_148[264] = v9;
                    *(v256_u *)&local_250[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_250[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_250[72] = 0;
                    *(v256_u *)&local_250[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_250[112] = 0;
                    *(v256_u *)&local_250[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_250[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_250[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_250[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_250[226] = v256(0, 0, 0, 0);
                    if (a1->f0x234_8 == 1) {
                        memcpy(local_250, (void *)a1 + 296, 264);
                    } else {
                        sub_144ed0120(local_250, 0, v1);
                        sub_144ed0120(local_250, 1, ((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v9->f0x68_32, 0));
                        sub_144ed0120(local_250, 2, ((uint64_t (*)(FD_ANYARGS))sub_144dd0bd0)(v9->f0xf18_32, 1));
                    }
                    memcpy(local_148, local_250, 264);
                    sub_14020d670(a1, VCALL(v8, 20)(v8, local_148), 0);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
    }
    if ((a1->f0x260_8 & 4) == 0) {
        v10 = 5;
    } else {
        v10 = 3;
    }
    sub_14546c910(a1, v10);
    sub_144ecf9b0();
    return;
}

int32_t sub_14067fbe0(struct s_14067fbe0_0 *a1)
{
    struct s_14067fbe0_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v6;
    struct s_144f01450_0 *v4;
    struct s_14067fbe0_33 *v7;
    uint8_t local_1a[2];

    v1 = (struct s_14067fbe0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) {
            return 0;
        }
        if ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144f01450_0 *)sub_144f013e0(v3);
    if (v4 == NULL) {
        v5 = v3;
        v6 = (uint32_t)sub_1401ef030(v5, 0, 0);
        return v6;
    }
    sub_140133280(local_1a, 1, 1);
    v7 = (struct s_14067fbe0_33 *)sub_144f01450(v4);
    if (v7 != NULL && (v7->f0x12dc_8 & 0x10) != 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    v5 = a1->f0x9c_32;
    v6 = (uint32_t)sub_1401ef030(v5, 0, 0);
    return v6;
}
