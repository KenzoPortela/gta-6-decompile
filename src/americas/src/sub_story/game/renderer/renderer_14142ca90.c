#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_14142ca90(struct s_14142ca90_0 *a1, void *a2)
{
    struct s_14142ca90_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v9;
    struct s_140066b50_0 *v4;
    uint32_t v5, v6;
    float v8;
    uint16_t v10;
    void *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14142ca90_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(v1->f0x1490_f32 > 0.0f)) {
        return 0;
    }
    v2 = 1;
    if ((uint8_t)sub_14142cd10(v1, 1) == 0) {
        v2 = (uint8_t)sub_144eea800(v1, 1);
    }
    v3 = sub_144e6ea40(a1->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    if ((uint8_t)sub_140066b50(v4, 0xaf80de30) != 0) {
        sub_144fb81a0(sub_144edcb20(v1), &local_48, 1);
        *(uint128_t *)a2 = local_48;
        if (v2 != 0) {
            v5 = 0x40400000;
        } else {
            v5 = 0x3f800000;
        }
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), *(uint128_u *)a2);
        v6 = a1->f0x9c_32;
        local_68 = u128(0xbf800000, 0x0);
        sub_14142cf80(v6, a2, &local_68);
        return 5;
    }
    if ((uint8_t)sub_140066b50(v4, 0x7d80d01c) == 0) {
        if ((uint8_t)sub_140066b50(v4, 0x5a54def4) == 0) {
            if ((uint8_t)sub_140066b50(v4, 0xf5557ec4) == 0) {
                return 0;
            }
            v7 = sub_144e63d10(a1->f0x9c_32);
            if (v7 == 0) {
                return 0;
            }
            local_58 = *(uint128_t *)(v7 + 1632);
            v8 = as_f32((uint32_t)sub_144fc5f20(a1, &local_58));
            if (v8 >= 0.5235988f) {
                sub_14142cd80(a1, v1->f0x1d70_64, v1->f0x1d78_16, v1, v2, 1, a2);
                return 3;
            }
            if (!(-0.5235988f >= v8)) {
                return 0;
            }
            sub_14142cd80(a1, v1->f0x1d70_64, v1->f0x1d78_16, v1, v2, 0, a2);
            return 4;
        }
    }
    v9 = sub_140066b50(v4, 0xe056ec8b);
    v10 = v1->f0x1d78_16;
    v11 = (void *)v1->f0x1d70_64;
    if ((uint8_t)v9 == 0) {
        sub_14142cd80(a1, v11, v10, v1, v2, 0, a2);
        return 2;
    }
    sub_14142cd80(a1, v11, v10, v1, v2, 1, a2);
    return 1;
}

uint64_t sub_14142cd10(struct s_14142cd10_0 *a1, uint8_t a2)
{
    struct s_144e2d5a0_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_c[4];

    if (a2 == 0) {
        v1 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
        v2 = sub_144e2d5a0(v1, a1->f0x8_64 & 0xfffffffffffffff0, local_c, 0, 0);
    } else {
        v2 = a1->f0x14a0_32;
    }
    v3 = v_fcmp_ole32x4(0x3fc020c5, v2) & v_fcmp_olt32x4(v2, 0x40001062);
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_14142cd80(struct s_14142cd80_0 *a1, void *a2, uint16_t a3, void *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    struct s_14142cd80_32 *v1;
    struct s_14142cd80_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17;
    uint8_t v12, v13;
    struct s_14142cd80_35 *v14;
    uint32_t v15, v18, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14142cd80_32 *)a7;
    if (*(uint16_u *)(sub_14142cf50(a2, a3) + 8) != 0) {
        v2 = (struct s_14142cd80_34 *)sub_14142cf50(a2, a3);
        *(uint128_t *)v1 = *(uint128_t *)(v2->f0x0_64 + ((uint32_t)v2->f0x8_16 << 4) - 16);
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)v1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    } else {
        v12 = a6;
        v13 = a5;
        if ((uint8_t)sub_145126e40(a4 + 8144) == 0) {
            v14 = (struct s_14142cd80_35 *)sub_144edcb10(a4);
            v15 = v14->f0x10_32;
            local_58 = *(uint128_t *)v14;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v15, 1,   &v16);
            v1->f0x0_32 = (uint32_t)as_u128(sinf(v16)) ^ 0x80000000;
            v1->f0x4_32 = (uint32_t)as_u128(cosf(v16));
            v1->f0x8_32 = 0;
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, &local_48);
            v17 = v_fadd32x4(*(uint128_t *)v1, local_48);
        } else {
            v17 = *(uint128_t *)(a4 + 0x2930);
        }
        if (v12 == 0) {
            if (v13 != 0) {
                v18 = 0x3fc00000;
            } else {
                v18 = 0x3f800000;
            }
        } else if (v13 != 0) {
            v18 = 0x40c00000;
        } else {
            v18 = 0x40400000;
        }
        v11 = v_fmul32x4(v17, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0));
    }
    *(uint128_t *)v1 = v11;
    v19 = a1->f0x9c_32;
    local_78 = u128(0xbf800000, 0x0);
    sub_14142cf80(v19, v1, &local_78);
    return;
}

void *sub_14142cf50(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_144f46f20(a1, a2, 0);
    return (void *)(v1 != 0 ? v1 + 192 : (uint64_t)&g_147614300);
}

void sub_14142cf80(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v4;
    struct s_14142cf80_32 *v2;
    struct s_14142cf80_33 *v3;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_14142cf80_32 *)sub_144e63d10(a1);
    if (v2 != NULL) {
        v3 = (struct s_14142cf80_33 *)v2->f0x928_64;
        if (v3 != NULL) {
            v4 = v3->f0x28_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1, *(uint128_u *)a2);
        }
    }
    return;
}
