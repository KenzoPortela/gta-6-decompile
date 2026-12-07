#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad3f0.h"

int8_t sub_1453f82d0(struct s_1453f82d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14084e5b0_1 *v2;
    struct s_1453f82d0_33 *v3;
    uint8_t v4, v5, v8;
    struct s_14084e5b0_0 *v6;
    struct s_1453f82d0_32 *v7;
    struct s_1453f82d0_34 *v9;
    struct s_1453f82d0_35 *v10;
    struct s_1453f82d0_36 *v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14084e5b0_1 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144efce30(v1) != 0) {
            v3 = (struct s_1453f82d0_33 *)sub_144f80af0(v1);
            v4 = v3->f0x668_8;
            if ((v4 & 0x40) != 0) {
                v5 = 1;
                return v5 & 0;
            }
            v3->f0x668_8 = v4 | 0x40;
        }
        if (a3 != 0) {
            sub_1453f8460(sub_144dd1230(a1->f0x9c_32));
        }
        if ((uint8_t)a2 != 0) {
            if ((uint8_t)sub_1453f84b0(a1, v2) != 0) {
                v6 = (struct s_14084e5b0_0 *)sub_144e98ba0(a1->f0x9c_32);
                if (v6 == NULL) {
                    sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 19, 1, 1, 1, 1, 5);
                    v6 = (struct s_14084e5b0_0 *)sub_144e98ba0(a1->f0x9c_32);
                    if (v6 == NULL) {
                        v5 = 0;
                        return v5 & 0;
                    }
                }
                sub_14084e5b0(v6, v2, a4);
                v5 = 1;
                return v5 & 1;
            }
        }
        v7 = (struct s_1453f82d0_32 *)a1->f0x38_64;
        if (v7 == NULL) {
            v5 = 0;
            return v5 & 0;
        }
        v8 = v7->f0x1f_8;
        if ((v8 & 0x20) == 0) {
            v5 = 0;
            return v5 & 0;
        }
        v7->f0x1f_8 = v8 & 0xdf;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7)   == 0) {
            v5 = 0;
            return v5 & 0;
        }
        v9 = (struct s_1453f82d0_34 *)v7->f0x170_64;
        if (v9 == NULL) {
            v5 = 0;
            return v5 & 0;
        }
        v10 = (struct s_1453f82d0_35 *)v9->f0x450_64;
        if (v10 == NULL) {
            v5 = 0;
            return v5 & 0;
        }
        for (;;) {
            v11 = (struct s_1453f82d0_36 *)v10->f0x100_64;
            if (v11 != NULL) {
                v11->f0x1f_8 = v11->f0x1f_8 & 0xdf;
            }
            v10 = (struct s_1453f82d0_35 *)v10->f0x438_64;
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v5 = 0;
                return v5 & 0;
            }
        }
    }
    v5 = 0;
    return v5 & (uint8_t)__clobbered_rcx;
}

uint64_t sub_1453f8460(struct s_1453f8460_0 *a1)
{
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    return ((uint64_t (*)(FD_ANYARGS))sub_14084df40)(a1, local_28);
}

int8_t sub_1453f84b0(struct s_1453f84b0_0 *a1, struct s_1453f84b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1453f84b0_32 *v3;
    uint8_t v4, v6;
    struct s_1453f84b0_34 *v5;
    bool v7;
    struct s_1453f84b0_35 *v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 936);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf117), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   != 0) {
            return 0;
        }
    } else if ((a1->f0xed_8 & 4) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1453f84b0_32 *)sub_144fbbe70(v2);
    if (__builtin_expect(!!(v3 != NULL && (uint16_t)(*(uint32_u *)(v3->f0x40_64 + 32) - 1) >= 4), 1)) {
        return 0;
    }
    v4 = a2->f0x10_8;
    if (a1->f0x30_8 == 4) {
        if ((v4 & 1) == 0) {
            return 0;
        }
        v5 = (struct s_1453f84b0_34 *)a1->f0x38_64;
        if (v5 != NULL) {
            if (v5->f0x156_8 == 1) {
                v6 = v5->f0x1a_8;
                v7 = (v6 & 0x20) == 0;
                if ((v6 & 0x10) == 0) {
                    if ((v7 | ((v5->f0x1c_8 & 8) >> 3)) != 0 && v5->f0x28_64 == 0) goto L_b14;
                }
            }
            if ((v5->f0xfa_8 & 8) != 0) {
                return 0;
            }
        }
    }
L_b14:
    v8 = (struct s_1453f84b0_35 *)sub_144e98ba0(v2);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v8 = (struct s_1453f84b0_35 *)v8->f0xa0_64;
        if (v8 != NULL) {
            v4 = (v8->f0x18_f32 > 0.0f) | v4;
            v8 = (struct s_1453f84b0_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v4);
        }
    }
    if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
        return 1;
    }
    if ((uint8_t)sub_14084e5a0(a1) == 0) {
        return 0;
    }
    return sub_14084e7c0(a1, a2, 0, 1.0f);
}
