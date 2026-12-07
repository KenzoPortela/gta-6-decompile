#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140076140.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_14012b6c0.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/scene/scene_14063a700.h"
#include "americas/src/sub_story/game/physics/physics_1406c2580.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_140ca83c0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_141f97be0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/physics/physics_1447c25c0.h"
#include "americas/src/sub_story/game/physics/physics_1447cd2c0.h"
#include "americas/src/sub_story/game/physics/physics_1447cd2d0.h"
#include "americas/src/sub_story/game/physics/physics_1447d0df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_1450348a0.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14269a8c0(void *a1, void *a2)
{
    sub_144db82d0(a1);
    sub_144e774d0(((char *)(a1)) + 24, ((void *)(*(uint64_u *)a2)));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 8);
    return a1;
}

void sub_14269a900(void *a1, void *a2)
{
    if (a1 != NULL) {
        sub_14269a8c0(a1, a2); return;
    }
    return;
}

void sub_14269a910(struct s_14269a910_0 *a1, struct s_14269a910_1 *a2, struct s_14269a910_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_14269a910_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4;
    uint16_t v5;

    v1 = (struct s_14269a910_32 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    a1->f0x62_8 = a8;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    if (a2 == NULL) {
        if (a3 == NULL) {
            if (v1 == NULL) {
                v5 = 0;
            } else if (v1->f0x10_8 != 6) {
                v5 = 1;
            } else {
                v5 = v1->f0x9a_16;
            }
        } else {
            v5 = a3->f0x10_16;
        }
    } else {
        v5 = a2->f0x36_16;
    }
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x40_64 = (uint64_t)a4;
    a1->f0x48_64 = (uint64_t)v1;
    a1->f0x60_16 = v5;
    a1->f0x50_32 = v2;
    a1->f0x0_64 = 0;
    a1->f0x58_64 = v3;
    a1->f0x28_64 = 0;
    a1->f0x63_8 = v4;
    return;
}

struct s_14269a9a0_0 *sub_14269a9a0(struct s_14269a9a0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x18_8 = 255;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    sub_14269a910(a1, 0, 0, 0, a2, a3, a4, v1, 0);
    return a1;
}

int8_t sub_14269aa10(struct s_14269aa10_0 *a1, struct s_140ca83c0_1 *a2, uint64_t a3, struct s_14269aa10_3 *a4)
{
    uint32_t v1;
    uint16_t v2, v3;
    struct class_146208c80 *v4;
    uint64_t v5, v6, v7;

    v2 = a1->f0x22_16;
    v1 = a1->f0x20_32;
    a1->f0x18_16 = a4->f0x4_16;
    a1->f0x1c_32 = a4->f0x8_32;
    a1->f0x20_16 = a3;
    v3 = a4->f0x0_16 + (uint16_t)a3;
    a1->f0x22_16 = v3;
    if (a4->f0x21_8 != 0 || (uint16_t)(v2 - v1) != a4->f0x0_16) {
        v4 = (struct class_146208c80 *)a1->f0x0_64;
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf22)(v4, a2, a3, v3)   == 0) {
            if (a1->f0x52_8 != 1) {
                sub_1447cd2d0(((struct s_14002eb40_35 *)(a1->f0x8_64)));
                sub_1450348a0(((struct s_14002eb40_35 *)(a1->f0x8_64)));
                ((uint64_t (*)(FD_ANYARGS))sub_145034ac0)(a1->f0x8_64, (uint16_t)(a1->f0x22_16 - a1->f0x20_16), a1->f0x51_8 ^ 1, 0,   &v5);
                v6 = a4->f0x18_64;
                v7 = (v5 & 0xffffffffffffff00) | 1;
                if (v6 == 0) {
                    return v7;
                }
                sub_1447cd2c0(((struct s_14002eb40_35 *)(a1->f0x8_64)), v6);
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
        sub_1406c2580(((struct s_14002cd70_0 *)(a1->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_140ca83c0)(a1, a2, a4->f0x18_64,   &v7);
        return (v7 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v1 != (uint16_t)a3);
}

void sub_14269aae0(struct s_14269aae0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_140735660(((struct s_1400262f0_0 *)(*(uint64_u *)(a1->f0x8_64 + 144))), a2);
    if ((uint16_t)v1 != 0xffff) {
        local_28 = *(uint128_t *)a3;
        sub_14269ab30(a1, (uint32_t)v1, &local_28);
    }
    return;
}

void sub_14269ab30(struct s_14269ab30_0 *a1, uint32_t a2, void *a3)
{
    struct s_14269ab30_33 *v1;
    void *v2;
    uint128_t local_28;

    v1 = ((struct s_14107e2e0_76 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40)));
    if (v1->f0x10_8 == 4) {
        v2 = (void *)sub_140076140(((struct s_14002eb40_35 *)(a1->f0x8_64)), a2, v1);
        if (v2 != NULL) {
            local_28 = *(uint128_t *)a3;
            VCALL(v2, 26)(v2, &local_28);
        }
    }
    sub_144ee3be0(((struct s_14002cd70_0 *)(a1->f0x0_64)), a1->f0x54_8);
    return;
}

void sub_14269aba0(struct s_14269aba0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140735660(((struct s_1400262f0_0 *)(*(uint64_u *)(a1->f0x8_64 + 144))), a2);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    sub_14269abe0(a1, (uint32_t)v1); return;
}

void sub_14269abe0(struct s_14269abe0_0 *a1, uint32_t a2)
{
    struct s_14269abe0_33 *v1;
    void *v2;

    v1 = ((struct s_14107e2e0_76 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)a2) * 5) << 4) + 40)));
    if (v1->f0x10_8 == 4) {
        v2 = (void *)sub_140076140(((struct s_14002eb40_35 *)(a1->f0x8_64)), a2, v1);
        if (v2 != NULL) {
            VCALL(v2, 27)(v2);
        }
    }
    sub_144ee3be0(((struct s_14002cd70_0 *)(a1->f0x0_64)), a1->f0x54_8); return;
}

void sub_14269ac40(struct s_14269ac40_0 *a1, struct s_14269ac40_1 *a2)
{
    v256_t v1, v2;

    a1->f0x60_64 = a2->f0x60_64;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    *(v256_u *)a1 = v1;
    return;
}

void sub_14269ac70(struct s_14269ac70_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_14269ac70_32 *v2;
    struct s_14269ac70_33 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    uint64_t v6, v31, v32, v33;

    v1 = (void *)a5;
    v2 = (struct s_14269ac70_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        v3 = (void *)a1->f0x38_64;
        if (v3 == NULL) {
            *(uint32_u *)v1 = a1->f0x50_32;
            v4 = (struct s_14269ac70_33 *)a1->f0x48_64;
            if (v4->f0x10_8 != 6) {
                *(ptr_u *)a3 = v4;
                *(uint64_u *)a4 = 0;
                *(uint64_u *)(((char *)(a4)) + 8) = 0x3f80000000000000;
                v5 = 0;
            } else {
                *(uint64_u *)a3 = *(uint64_u *)(v4->f0x70_64 + ((uint64_t)a2 << 3));
                v6 = v4->f0x78_64 + ((uint32_t)a2 << 6);
                v7 = *(uint128_t *)v6;
                v8 = *(uint128_t *)(v6 + 16);
                v9 = *(uint128_t *)(v6 + 32);
                v5 = *(uint128_t *)(v6 + 48);
                v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
                v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
                v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
                v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
                v18 = v_fadd32x4(v15, v17);
                v19 = v_fsub32x4(v15, v17);
                v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
                v21 = *(uint32_u *)(v6 + 40);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
                v25 = (uint32_t)v20;
                v26 = *(uint32_u *)v6;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint32_u *)(v6 + 20);
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
                *(uint128_t *)a4 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
            }
            *(uint128_t *)(((char *)(a4)) + 16) = v5;
            return;
        }
        v31 = *(uint64_u *)v3 + ((uint32_t)a2 << 6);
        *(uint32_u *)v1 = *(uint32_u *)(v31 + 56);
        *(v256_u *)a4 = *(v256_u *)v31;
        v32 = *(uint64_u *)(v31 + 32);
    } else {
        v33 = v2->f0x28_64 + ((uint32_t)((uint64_t)a2 * 5) << 4);
        *(uint32_u *)v1 = *(uint32_u *)(v2->f0x20_64 + (int64_t)*(int16_u *)(v33 + 72) * 112 + 8);
        *(v256_u *)a4 = *(v256_u *)v33;
        v32 = *(uint64_u *)(v33 + 48);
    }
    *(uint64_u *)a3 = v32;
    return;
}

void sub_14269aeb0(struct s_14269aeb0_0 *a1, struct s_140960800_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_14269aeb0_34 *v5;
    struct s_14269aeb0_32 *v8;
    struct s_14269aeb0_33 *v9;
    uint8_t local_44[4];

    if (a1->f0x82_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x85_8 == a3), 0)) {
        return;
    }
    a1->f0x85_8 = a3;
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (a3 == 0) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return;
        }
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL && v5->f0x10_32 != 0) {
                sub_1454352a0(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    } else {
        if (v2 == 0) {
            if (a2 == NULL || a1->f0x83_8 != 0) {
                return;
            }
            sub_140960800(a1, a2); return;
        }
        v6 = (uint64_t)v2 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14269aeb0_32 *)(*(ptr_u *)(((char *)(v1)) + v7)));
            v9 = (struct s_14269aeb0_33 *)v8->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            sub_140a85660(local_44, v9);
            if ((v9->f0x19_8 & 0x10) == 0) {
                v9->f0x100_64 = v8->f0x28_64;
            }
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
        if (a2 != NULL && a1->f0x83_8 == 0) {
            sub_140960800(a1, a2); return;
        }
    }
    return;
}

int8_t sub_14269afa0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    return 1;
}

uint128_t class_14638dc10::vf20(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = this->f0x74_32;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    v5 = v_fmul32x4(rsqrtps(v4), v1);
    v6 = v_fcmp_uge32x4(v4, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & v_shuffle32x4(v5, v5, -1, 1, 2, 5);
    *(uint128_t *)a3 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 64));
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return v6;
}

struct class_14667b6b0 *class_14667b6b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint128_t class_14667b780::vf20(uint64_t a2, void *a3)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)this)) + 64);
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

struct class_14659e650 *class_14667b780__vf25(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7aae8));
}

uint64_t sub_14269b070(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = ((char *)(a1)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = v_fadd32x4(v2, *(uint128_u *)a2);
    *(uint128_t *)v1 = v_shuffle32x4(v3, v2, 0, 1, 2, 7);
    return VCALL(a1, 24)(a1, v3);
}

uint64_t class_14667c280::vf12(uint64_t a2)
{
    this->f0x5c_32 = (uint32_t)(a2 >> 32);
    this->f0x4c_32 = a2;
    return a2 >> 32;
}

struct class_14659e650 *class_14667b360__vf25(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7aa98));
}

int32_t class_14667b090::vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v7, v8;
    void *v2, *v5;
    uint64_t v3, v4, v6, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x2c_32;
    v2 = (void *)a9;
    v3 = a8;
    v4 = a7;
    v5 = (void *)a6;
    v6 = a5;
    v7 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v7;
    if (v_fcmp_olt32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 5, 5)), v_shuffle32x4(v7, v7, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) != 0) {
        local_48 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)a3;
        v9 = sub_1447c25c0(this, &local_48, &local_38, a4, v6, ((uint64_t)(v5)), v4, v3, ((uint64_t)(v2)));
    } else {
        local_58 = *(uint128_t *)a3;
        local_68 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 64));
        local_78 = v7;
        v9 = sub_1451c8880(&local_68, &local_58, &local_78, a4, v6, v4, v3);
        if ((uint32_t)v9 == 0) {
            v9 = 0;
        } else {
            *(uint32_u *)v2 = this->f0x4c_32;
            *(uint32_u *)(((char *)(v2)) + 4) = this->f0x5c_32;
            *(uint32_u *)v5 = this->f0x4c_32;
            *(uint32_u *)(((char *)(v5)) + 4) = this->f0x5c_32;
        }
    }
    return v9;
}

int32_t class_14667b290::vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v5, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29,
        v30, v31, v32, v33, v34;
    void *v3, *v6, *v11, *v12, *v23, *v24;
    float v4;
    uint64_t v10;
    uint32_t v13, v25;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = this->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a7;
    v4 = this->f0x14_f32 - as_f32((uint32_t)v2);
    local_58 = v2;
    v5 = (uint128_t)as_u32(v4 + v4);
    local_68 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = ((char *)((void *)this)) + 64;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)a2;
    v9 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a3, v7), v8);
    local_88 = v_fsub32x4(v8, v7);
    local_78 = v9;
    v10 = sub_14012b8e0(((struct s_140001550_33 *)(&local_88)), ((struct s_140025f40_2 *)(&local_78)), &local_68, &local_58, ((uint64_t)(a4)), ((uint64_t)(v3)), ((uint64_t)(local_38)), ((uint64_t)(local_48)), ((uint64_t)(&local_8c)), ((uint64_t)(&local_90)));
    if (!((uint32_t)v10 < 2)) {
        v11 = (void *)a9;
        v12 = (void *)a8;
        v13 = local_90;
        v14 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)v3, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v6);
        if (v13 == 1) {
            v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
            v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) - this->f0x14_f32 + this->f0x2c_f32), 0, 32);
        } else {
            if (v13 == 2) {
                v17 = v_shuffle32x4(v14, v14, 0, -1, 2, 4);
                goto L_b9;
            }
            v18 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
            v16 = insert128(v18, as_u32(as_f32((uint32_t)v18) - this->f0x2c_f32 + this->f0x14_f32), 0, 32);
        }
        v17 = v_shuffle32x4(v14, v16, 0, 4, 2, 3);
    L_b9:
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        *(uint128_t *)v12 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
        *(uint32_u *)v11 = this->f0x4c_32;
        *(uint32_u *)(((char *)(v11)) + 4) = this->f0x5c_32;
    } else {
        if ((uint32_t)v10 != 1) {
            return v10;
        }
    }
    v23 = (void *)a6;
    v24 = (void *)a5;
    v25 = local_8c;
    v26 = v_fsub32x4(v_fmuladd32x4(*(uint128_t *)a4, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v6);
    if (v25 == 1) {
        v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v28 = insert128(v27, as_u32(as_f32((uint32_t)v27) - this->f0x14_f32 + this->f0x2c_f32), 0, 32);
    } else {
        if (v25 == 2) {
            v29 = v_shuffle32x4(v26, v26, 0, -1, 2, 4);
            goto L_b16;
        }
        v30 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v28 = insert128(v30, as_u32(as_f32((uint32_t)v30) - this->f0x2c_f32 + this->f0x14_f32), 0, 32);
    }
    v29 = v_shuffle32x4(v26, v28, 0, 4, 2, 3);
L_b16:
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    *(uint128_t *)v24 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29);
    *(uint32_u *)v23 = this->f0x4c_32;
    *(uint32_u *)(((char *)(v23)) + 4) = this->f0x5c_32;
    return v10;
}

struct class_14659e650 *class_14667b290__vf25(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7a7c0));
}

int32_t class_14667b950::vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v13;
    uint128_t v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v10;
    uint32_t v28;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a9;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v10 = this->f0x14_f32;
    v11 = (uint128_t)as_u32(v10 * v10);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = ((char *)((void *)this)) + 64;
    v14 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmuladd32x4(v20, v20, v_fmul32x4(v_fsub32x4(v12, v17), v9));
    if ((v_fcmp_uge32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v12, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v22 = rcpps(v9);
        v23 = rsqrtps(v21);
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
        v26 = v_fmul32x4(v_fadd32x4(v25, v20), v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        if ((v_fcmp_uge32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26)) == 0) {
            return 0;
        }
        *(uint128_t *)a4 = v26;
        v27 = v_fmul32x4(v_fsub32x4(v25, v20), v24);
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v28 = 1;
        } else {
            *(uint128_t *)v5 = v27;
            v29 = v_fsub32x4(v_fmuladd32x4(v27, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v13);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
            *(uint32_u *)v3 = this->f0x4c_32;
            *(uint32_u *)(((char *)(v3)) + 4) = this->f0x5c_32;
            v26 = *(uint128_t *)a4;
            v28 = 2;
        }
    } else {
        if ((v_fcmp_uge32x4(v9, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v34 = v_fadd32x4(v14, v6), v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v12, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) != 0)) {
            return 0;
        }
        v37 = rsqrtps(v21);
        v38 = rcpps(v9);
        v26 = v_fmul32x4(v_fsub32x4(v20, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v21)), v_fmuladd32x4(v_fmuladd32x4(v38, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)));
        *(uint128_t *)a4 = v26;
        v28 = 1;
    }
    v39 = v_fsub32x4(v_fmuladd32x4(v26, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v13);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
    *(uint32_u *)v1 = this->f0x4c_32;
    *(uint32_u *)(((char *)(v1)) + 4) = this->f0x5c_32;
    return v28;
}

int8_t class_14667b950::vf18(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v10;
    uint128_t v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    float v7;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v7 = this->f0x14_f32;
    v8 = (uint128_t)as_u32(v7 * v7);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = ((char *)((void *)this)) + 64;
    v11 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v17, v17, v_fmul32x4(v_fsub32x4(v9, v14), v6));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v9, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v6, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v19 = v_fadd32x4(v11, v3), v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7), v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), (uint8_t)movemask32x4(v_fcmp_uge32x4(v9, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) != 0)), 0)) {
            return 0;
        }
        v22 = rsqrtps(v18);
        v23 = rcpps(v6);
        v24 = v_fmul32x4(v_fsub32x4(v17, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18)), v_fmuladd32x4(v_fmuladd32x4(v23, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
    } else {
        v25 = rcpps(v6);
        v26 = rsqrtps(v18);
        v24 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v18), v17), v_fmuladd32x4(v_fmuladd32x4(v25, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)));
        if ((v_fcmp_uge32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24)) == 0) {
            return 0;
        }
    }
    *(uint128_t *)a4 = v24;
    v27 = v_fsub32x4(v_fmuladd32x4(v24, *(uint128_t *)a3, *(uint128_u *)a2), *(uint128_u *)v10);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    *(uint32_u *)v1 = this->f0x4c_32;
    *(uint32_u *)(((char *)(v1)) + 4) = this->f0x5c_32;
    return 1;
}

uint64_t sub_14269b970(struct s_14269b970_0 *a1, struct class_146535930 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint128_t v3, v6;
    struct s_14269b970_33 *v7;
    struct s_14269b970_34 *v8, *v13;
    uint8_t v9;
    uint16_t v10, v11, v12, v17;
    uint64_t v14, v15, v16;
    struct s_141f97be0_0 *v18;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xc_32;
    local_90 = a4;
    local_98 = a3;
    local_a8 = (uint64_t)a2;
    local_a0 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)local_a8;
        v3 = *(uint128_t *)(((char *)(v2)) + 96);
        v4 = *(ptr_u *)(local_a0 + 16);
        v5 = ((char *)(v4)) + ((uint64_t)v1 << 3);
        v6 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)(((char *)(v2)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        do {
            v7 = ((struct s_14003ee70_0 *)(*(ptr_u *)v4));
            v8 = (struct s_14269b970_34 *)v7->f0x0_64;
            if (v8 == NULL) goto continue_b13;
            v9 = v8->f0x155_8;
            if (!(v9 != 4)) {
                v10 = v7->f0x22_16;
                v11 = v7->f0x20_16;
                v12 = v10 - v11;
                if (v10 == v11) {
                    v13 = v8;
                } else {
                    v14 = (uint64_t)((uint32_t)v12 << 4) * 5;
                    v15 = *(uint64_u *)(v7->f0x10_64 + 32) + ((uint32_t)((uint64_t)v11 * 5) << 4) + 68;
                    v16 = 0;
                    do {
                        v17 = *(uint16_u *)(v15 + v16);
                        if (v17 != 0xffff) {
                            local_68 = v6;
                            sub_140076af0(v7, v17, &local_68);
                        }
                        v16 = v16 + 80;
                    } while (v14 != v16);
                    v13 = (struct s_14269b970_34 *)v7->f0x0_64;
                }
                sub_144ee3be0(v13, v7->f0x54_8);
                local_88 = v6;
                sub_14063a700(v8, &local_88);
            } else {
                if (__builtin_expect(!!(v9 == 3), 1)) {
                    local_78 = v6;
                    VCALL(v8, 175)(v8, &local_78);
                }
            }
        continue_b13:
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    }
    v18 = (struct s_141f97be0_0 *)local_a0;
    sub_141f97be0(v18, ((void *)(local_a8)), local_98, ((struct s_140103c40_1 *)(local_90)));
    return ((fn_t)*(uint64_u *)&g_149095b70)(&g_149095b58, v18);
}

struct s_14269baf0_0 *sub_14269baf0(struct s_14269baf0_0 *a1)
{
    struct s_14269baf0_0 *v1;

    for (;;) {
        v1 = (struct s_14269baf0_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void *sub_14269bb00(struct s_14269bb00_0 *a1)
{
    struct s_14269baf0_0 *v1;
    struct s_14269bb00_0 *v2;

    v1 = (struct s_14269baf0_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        return sub_14269baf0(v1);
    }
    for (;;) {
        v2 = (struct s_14269bb00_0 *)a1->f0x38_64;
        if (v2 == NULL) break;
        if (v2->f0x40_64 == (uint64_t)a1) {
            break;
        } else {
            a1 = v2;
        }
    }
    return (void *)v2;
}

void sub_14269bb30(struct s_14269bb30_0 *a1, struct s_14269bb30_1 *a2)
{
    struct s_14269bb30_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    struct s_14269bb30_33 *v8;
    void *v9, *v10;

    v1 = (struct s_14269bb30_32 *)a2->f0x40_64;
    v2 = (struct s_14269bb30_32 *)a2->f0x48_64;
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            if (v2 == NULL) {
                v1 = NULL;
                goto L_b16;
            }
            v1 = v2;
        } else if (v2 != NULL) {
            v1 = (struct s_14269bb30_32 *)sub_14269bb00(a2);
            v3 = (struct s_14269bb30_32 *)v1->f0x40_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v3 = (struct s_14269bb30_32 *)v1->f0x48_64;
                if (v3 == NULL) {
                    v4 = (struct s_14269bb30_32 *)v1->f0x38_64;
                    if (v4->f0x40_64 == (uint64_t)v1) {
                        v4->f0x40_64 = 0;
                        goto L_14269bbbb;
                    }
                    if (v4->f0x48_64 != (uint64_t)v1) goto L_14269bbbb;
                    v4->f0x48_64 = 0;
                    goto L_14269bbbb;
                }
            }
            v5 = (struct s_14269bb30_32 *)v1->f0x38_64;
            v3->f0x38_64 = 0;
            v3->f0x38_64 = (uint64_t)v5;
            if (v5->f0x40_64 == (uint64_t)v1) {
                v5->f0x40_64 = (uint64_t)v3;
            } else if (v5->f0x48_64 == (uint64_t)v1) {
                v5->f0x48_64 = (uint64_t)v3;
            }
        L_14269bbbb:
            v1->f0x40_64 = 0;
            v6 = (struct s_14269bb30_32 *)a2->f0x40_64;
            v1->f0x40_64 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x38_64 = (uint64_t)v1;
            }
            v1->f0x48_64 = 0;
            v7 = (struct s_14269bb30_32 *)a2->f0x48_64;
            v1->f0x48_64 = (uint64_t)v7;
            if (v7 != NULL) {
                v7->f0x38_64 = (uint64_t)v1;
            }
        }
        v1->f0x38_64 = a2->f0x38_64;
        v1->f0x38_64 = 0;
    } else {
        v1 = NULL;
    }
L_b16:
    v8 = (struct s_14269bb30_33 *)a2->f0x38_64;
    if (v8 != NULL) {
        if (v8->f0x40_64 == (uint64_t)a2) {
            v9 = ((char *)((void *)v8)) + 64;
            *(ptr_u *)v9 = v1;
        } else if (v8->f0x48_64 == (uint64_t)a2) {
            v10 = ((char *)((void *)v8)) + 72;
            *(ptr_u *)v10 = v1;
        }
    }
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = (uint64_t)v1;
    }
    a2->f0x48_64 = 0;
    *(uint128_u *)&a2->f0x38_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}

uint64_t class_1462090c0::vf9(void *a2)
{
    uint64_t v1;

    v1 = sub_14269bcb0(((struct s_140014250_35 *)(this->f0xd0_64)), a2);
    sub_144fb0750(0);
    return v1;
}

uint64_t sub_14269bcb0(struct s_14269bcb0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    do {
        v1 = (void *)a1->f0x30_64;
        if ((uint8_t)sub_1428d4e50(a2, v1) != 0) {
            v2 = 64;
        } else {
            if ((uint8_t)sub_1428d4e50(v1, a2) == 0) {
                return (uint64_t)a1;
            }
            v2 = 72;
        }
        a1 = ((struct s_140014250_35 *)(*(ptr_u *)(((char *)((void *)a1)) + v2)));
    } while (a1 != NULL);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_14269bd10(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    sub_14269a900(v6, ((void *)(*(uint64_u *)v1))); return;
}
