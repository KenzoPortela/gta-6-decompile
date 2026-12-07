#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/weapons/weapons_142c15bc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/physics/physics_145317e90.h"

uint64_t sub_141509f20(void *a1, struct s_144e25680_0 *a2, struct s_141509f20_2 *a3)
{
    uint64_t v1, v2, v8, v10, v16;
    struct s_141509f20_32 *v3;
    uint32_t v4, v12;
    uint128_t v5, v13;
    struct s_142c15bc0_0 *v6;
    struct s_141509f20_34 *v7;
    struct s_141509f20_35 *v9;
    struct s_141509f20_36 *v11;
    struct s_142c15bc0_0 *v14;
    struct s_141509f20_38 *v15;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    local_78 = (uint64_t)a3;
    v1 = sub_144e258f0(a2);
    local_80 = v1;
    if (v1 != 0) {
        *(ptr_u *)local_70 = &local_80;
        *(ptr_u *)&local_70[8] = &local_78;
        *(ptr_u *)&local_70[16] = a1;
        local_88 = 0;
        local_84 = 0;
        v2 = sub_14150a0a0(a3->f0x8_64, a3->f0x40_64);
        sub_145317e90(a2, (uint32_t)v2, &local_84, &local_88);
        v3 = (struct s_141509f20_32 *)local_78;
        v4 = local_88;
        v5 = local_84;
        v6 = (struct s_142c15bc0_0 *)sub_145218f00(v3->f0x8_64, *(uint8_t *)(v3->f0x40_64 + 60));
        v7 = (struct s_141509f20_34 *)local_78;
        v8 = sub_14150a0a0(v7->f0x8_64, v7->f0x40_64);
        sub_14150a120(local_70, (uint32_t)v8, v6, v5, v4, 0);
        v9 = (struct s_141509f20_35 *)local_78;
        local_84 = 0;
        local_88 = 0;
        v10 = sub_14150a0e0(v9->f0x8_64, v9->f0x40_64);
        sub_145317e90(a2, (uint32_t)v10, &local_84, &local_88);
        v11 = (struct s_141509f20_36 *)local_78;
        v12 = local_88;
        v13 = local_84;
        v14 = (struct s_142c15bc0_0 *)sub_145218f00(v11->f0x8_64, *(uint8_t *)(v11->f0x40_64 + 62));
        v15 = (struct s_141509f20_38 *)local_78;
        v16 = sub_14150a0e0(v15->f0x8_64, v15->f0x40_64);
        v1 = sub_14150a120(local_70, (uint32_t)v16, v14, v13, v12, 1);
    }
    return v1;
}

int32_t sub_14150a0a0(uint64_t a1, struct s_14150a0a0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (sub_144e258f0(sub_145310cd0(a1)) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a2->f0x3c_8;
        v1 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    }
    return v1;
}

int32_t sub_14150a0e0(uint64_t a1, struct s_14150a0e0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (sub_144e258f0(sub_145310cd0(a1)) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a2->f0x3e_8;
        v1 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    }
    return v1;
}

uint64_t sub_14150a120(struct s_14150a120_0 *a1, uint32_t a2, struct s_142c15bc0_0 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_14150a120_32 *v3;
    uint128_t v4, v6, v14, v15, v16, v22, v23, v24, v25;
    uint64_t v5, v8, v13, v21;
    struct s_140554af0_0 *v7;
    struct s_14150a120_36 *v9;
    void *v10;
    struct s_14150a120_38 *v11;
    uint32_t v12;
    struct s_14150a120_40 *v17;
    struct s_14150a120_42 *v18;
    uint16_t v19, v20;
    uint32_t local_94;
    uint8_t local_90[6];
    uint128_t local_88;

    v1 = a2 == -1;
    if (((a3 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a6;
    v3 = (struct s_14150a120_32 *)a1->f0x10_64;
    sub_144e25ab0(*(uint64_u *)a1->f0x0_64, local_90, a2);
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 64) + 228),   &v4);
    if (v2 != 0) {
        v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v4)), 0, 32);
    }
    v5 = sub_142c15bc0(a3, v4, &local_94);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v5 = sub_144e25a10(*(uint64_u *)a1->f0x0_64, a2);
    if (v5 == 0) {
        return v5;
    }
    v6 = *(uint128_t *)(v5 + 112);
    v7 = (struct s_140554af0_0 *)sub_144e25a70(*(uint64_u *)a1->f0x0_64, a2);
    v8 = sub_144e25cf0(v7, a2);
    v5 = sub_140554af0(v7, (uint16_t)v8);
    if ((uint16_t)v5 == 0xffff) {
        v3->f0x8_8 = 1;
    } else {
        v9 = *(ptr_u *)(*(uint64_u *)a1->f0x0_64 + 368);
        if (v9 == NULL) {
            return v5;
        }
        sub_140274ee0(v9, (uint32_t)v5);
        v10 = *(ptr_u *)(v9->f0x108_64 + 112);
        v11 = *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v5 << 3));
        if (v11 == NULL) {
            return (uint64_t)v10;
        }
        if (v11->f0x10_8 != 4) {
            return (uint64_t)v10;
        }
        v12 = *(uint32_u *)local_90;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
            v14 = 0x3f800000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0x3f80000000000000;
        } else {
            v17 = *(ptr_u *)v13;
            if (v17 == NULL) {
                v14 = 0x3f800000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0x3f80000000000000;
            } else {
                v18 = *(ptr_u *)(v17->f0x8_64 + 32);
                if (v18 == NULL) {
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0x3f80000000000000;
                } else if (v18->f0x10_8 != 6) {
                    v14 = 0x3f800000;
                    v15 = u128(0x3f800000, 0x0);
                    v16 = 0x3f80000000000000;
                } else {
                    v19 = *(uint16_u *)&local_90[4];
                    if (v19 == 0xfffe) {
                        v14 = 0x3f800000;
                        v15 = u128(0x3f800000, 0x0);
                        v16 = 0x3f80000000000000;
                    } else {
                        v20 = (uint16_t)sub_1403dc2f0(v17, v19);
                        if (v20 == 0xffff) {
                            v14 = 0x3f800000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0x3f80000000000000;
                        } else if (v20 >= v18->f0x9a_16) {
                            v14 = 0x3f800000;
                            v15 = u128(0x3f800000, 0x0);
                            v16 = 0x3f80000000000000;
                        } else {
                            v21 = v18->f0x78_64 + ((uint32_t)v20 << 6);
                            v14 = *(uint128_t *)v21;
                            v15 = *(uint128_t *)(v21 + 32);
                            v16 = *(uint128_t *)(v21 + 16);
                        }
                    }
                }
            }
        }
        v22 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v24 = (uint32_t)v6;
        v25 = v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        if (v2 == 0) {
            a4 = a5;
        }
        local_88 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v25)), insert128(a4, as_u32(as_f32((uint32_t)a4) - as_f32(local_94)), 0, 32), 0, 1, 2, 4);
        v5 = VCALL(v11, 28)(v11, &local_88, 0.05f, v25);
    }
    return v5;
}
