#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140762850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"

void sub_140762850(struct s_140762850_0 *a1)
{
    uint32_t v1, v3, v5, v8, v9;
    uint64_t v2, v4, v6, v11, v12;
    struct s_140762850_32 *v7;
    void *v10, *v13;

    v1 = a1->f0x3bc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 2;
        v5 = *(uint32_u *)(a1->f0x3c0_64 + v4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b9;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b9;
        v11 = (uint32_t)v6 * v7->f0x8_32;
        v12 = a1->f0x170_64 + ((uint64_t)*(uint32_u *)(a1->f0x3a0_64 + v4) << 4);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)(v12 + 8), *(uint16_u *)(v12 + 10)) == 0) goto continue_b9;
        v13 = ((char *)(v10)) + v11;
        if ((uint8_t)sub_1451f9a70(*(uint64_u *)(*(uint64_u *)(((char *)(v13)) + 32) + 80)) != 0) {
            sub_140762b50(((struct s_1403c6490_0 *)(a1)), ((struct s_1400016d0_33 *)(v13)));
            v3 = a1->f0x3bc_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void *sub_140762950(struct s_140762950_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v11, v12, v14, v19, v21, v22;
    int32_t v2;
    uint64_t v3, v7, v15, v16, v24;
    bool v6;
    void *v8, *v13, *v20;
    struct s_140762950_32 *v9, *v10;
    struct s_140762950_34 *v17, *v18;
    struct s_140762950_33 *v23;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2 & 0x3fffff;
    v6 = v5 != 0x3fffff;
    v7 = (v6 ? v5 : 0xffffffff) % v4;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_140762950_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    if (v9 != NULL) {
        v10 = v9;
        for (;;) {
            v11 = v10->f0x0_32 & 0x3fffff;
            if ((uint8_t)(v6 ? (uint32_t)((v11 == v5) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) != 0) {
                return ((char *)((void *)v10)) + 4;
            }
            v10 = (struct s_140762950_32 *)v10->f0x8_64;
            if (v10 == NULL) break;
        }
    }
    v12 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v12;
    if (v12 == v4) {
        if (a1->f0x17_8 == 0) {
            v13 = v8;
        } else {
            v14 = (uint32_t)sub_1400f6200(v4);
            v15 = (uint64_t)v14 << 3;
            v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
            memset(v13, 0, v15);
            v16 = 0;
            do {
                v17 = ((struct s_140762950_34 *)(*(ptr_u *)(((char *)(v8)) + (v16 << 3))));
                while (v17 != NULL) {
                    v18 = (struct s_140762950_34 *)v17->f0x8_64;
                    v19 = v17->f0x0_32 & 0x3fffff;
                    v20 = ((char *)(v13)) + ((uint64_t)((v19 == 0x3fffff ? 0xffffffff : v19) % v14) << 3);
                    v17->f0x8_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v17;
                    v17 = v18;
                }
                v16 = v16 + 1;
            } while (v16 != v4);
            a1->f0x8_32 = v14;
            if (v8 == NULL) {
                v21 = v14;
            } else {
                sub_144d9c130(((uint64_t)(v8)));
                v21 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v13;
            v4 = v21;
            v8 = v13;
        }
        v22 = *(uint32_u *)a2 & 0x3fffff;
        v7 = (v22 != 0x3fffff ? v22 : 0xffffffff) % v4;
        v9 = ((struct s_140762950_32 *)(*(ptr_u *)(((char *)(v13)) + (v7 << 3))));
    }
    v23 = (struct s_140762950_33 *)sub_144f97130(16);
    if (v23 != NULL) {
        v23->f0x0_32 = *(uint32_u *)a2;
        v23->f0x4_8 = 0;
        v23->f0x8_64 = (uint64_t)v9;
    }
    v24 = v7 << 3;
    *(ptr_u *)(((char *)(v8)) + v24) = v23;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v24) + 4);
}

void sub_140762b50(struct s_140762b50_0 *a1, struct s_140762b50_1 *a2)
{
    struct class_14667b090 *v1;
    void *v2, *v7, *v20, *v24;
    struct class_1466e1f70 *v3;
    struct class_14651ccc0 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17, v22, v23;
    uint32_t v18, v19, v21, v27;
    uint8_t v25;
    struct s_140762b50_32 *v26;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct class_14667b090 *)sub_144f97130(112);
    if (v1 != NULL) {
        v2 = (void *)a2->f0x20_64;
        local_88 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 64), *(uint128_u *)(((char *)(v2)) + 48));
        ((struct class_14667b090 *)(v1))->ctor(&local_88);
    }
    v3 = (struct class_1466e1f70 *)sub_144f97130(64);
    ((struct class_1466e1f70 *)(v3))->ctor_2();
    sub_14542c750(((struct s_140007c20_0 *)(v3)), ((struct s_14002eb40_35 *)(v1)));
    sub_14017dc60(((struct s_14002eb40_35 *)(v3->f0x20_64)), 1);
    v3->f0x28_64 = 8192;
    v3->f0x30_64 = 0x2007f33fc0;
    v4 = (struct class_14651ccc0 *)sub_144f97130(352);
    ((struct class_14651ccc0 *)(v4))->ctor();
    sub_1451f3770(((struct s_14002cd70_0 *)(v4)), ((struct class_146622850 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = (void *)a2->f0x20_64;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fadd32x4(*(uint128_t *)(((char *)(v7)) + 64), *(uint128_u *)(((char *)(v7)) + 48));
    *(uint128_t *)local_78 = v8;
    v12 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6))));
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    sub_14506e3e0(((struct s_14002cd70_0 *)(v4)), local_78);
    sub_140a846c0(local_78, ((struct s_14002cd70_0 *)(v4)));
    v18 = a1->f0x154_32;
    if (v18 == a1->f0x150_32) {
        v19 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(8, (uint64_t)v19 << 4);
        v21 = a1->f0x154_32;
        if (v21 != 0) {
            memcpy(v20, ((void *)(a1->f0x158_64)), (uint64_t)v21 << 4);
        }
        v22 = a1->f0x158_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x158_64 = (uint64_t)v20;
        a1->f0x150_32 = v19;
        v23 = a1->f0x154_32;
    } else {
        v23 = v18;
        v20 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = v23 + 1;
    if (v20 != NULL) {
        v24 = ((char *)(v20)) + ((uint64_t)(uint32_t)v23 << 4);
        *(uint32_u *)v24 = 0x1ffff;
        v25 = a2->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        *(uint32_u *)v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)(((char *)(v24)) + 8) = v4;
    }
    return;
}
