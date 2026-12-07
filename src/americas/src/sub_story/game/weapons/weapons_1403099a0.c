#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ab70.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/weapons/weapons_141521d80.h"
#include "americas/src/sub_story/game/weapons/weapons_141521db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141521de0.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/camera/camera_144166c40.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1442386e0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_145761f60.h"

void sub_1403099a0(struct class_1465be110 *a1)
{
    uint32_t v1, v3;
    struct class_146647b80 *v2;
    uint16_t v4;
    void *v5, *v9, *v14, *v16, *v18;
    uint64_t v6, v7, v10, v13, v15, v17, v19, v20, v21, v22;
    struct s_1403099a0_33 *v8;
    struct s_1441f8a90_1 *v11;
    struct s_1403099a0_34 *v12;
    uint8_t local_79[9];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return;
    }
    v2 = (struct class_146647b80 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_140309bc0(v2) != 0), 0)) {
        if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(v2->f0x28_64 + 8)) != 0) {
            v3 = v1;
        } else {
            v4 = v2->f0x20_16;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                *(uint64_u *)&local_79[1] = 0;
                v3 = v1;
            } else {
                v5 = (void *)v2->f0x18_64;
                v6 = (uint32_t)v4 << 3;
                *(uint64_u *)&local_79[1] = 0;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 == NULL) goto continue_b17;
                    v9 = (void *)v8->f0x8_64;
                    if (v9 == NULL) goto continue_b17;
                    v10 = sub_14030a120((void *)v8 + 8);
                    v11 = (struct s_1441f8a90_1 *)sub_14030a1e0(a1->f0x68_32, a1->f0x70_64, v10);
                    v12 = (struct s_1403099a0_34 *)sub_1441f88a0(a1->f0x78_32, a1->f0x80_64, v10);
                    if (((v12 == NULL) | (v11 == NULL)) != 0) goto continue_b17;
                    v13 = sub_1413edb20(v9);
                    v14 = (void *)v8->f0x8_64;
                    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                        v15 = sub_141521d80(v14);
                        v16 = (void *)v8->f0x8_64;
                        if ((uint8_t)v15 == 0) {
                            v17 = sub_141521db0(v16);
                            v18 = (void *)v8->f0x8_64;
                            if ((uint8_t)v17 == 0) {
                                v19 = sub_141521de0(v18);
                                if ((uint8_t)v19 != 0) {
                                    v19 = sub_1441f8b00(a1->f0x88_8, v11, v8->f0x8_64, v12);
                                }
                            } else {
                                ((void (*)(FD_ANYARGS))sub_1441f8a90)(a1->f0x88_8, v11, v18, v12,   &v19);
                            }
                        } else {
                            v19 = sub_1441f89e0(a1->f0x88_8, v11, v16, v12);
                        }
                    } else {
                        v19 = sub_1441f89e0(a1->f0x88_8, v11, v14, v12);
                    }
                    if (__builtin_expect(!!((*(uint8_t *)&local_79[1] & 1) != 0), 0)) {
                        v20 = (v19 & 0xffffffffffffff00) | 1;
                    } else {
                        v21 = VCALL(v12, 4)(v12);
                        v20 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 ^ 1);
                    }
                    *(uint64_u *)&local_79[1] = v20;
                continue_b17:
                    v7 = v7 + 8;
                } while (v6 != v7);
                v22 = *(uint64_u *)&local_79[1];
                v3 = a1->f0x30_32;
                *(uint64_u *)&local_79[1] = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
            }
            a1->f0x88_8 = *(uint64_u *)&local_79[1];
        }
    } else {
        v3 = v1;
    }
    if (v3 == 1) {
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_14030a130;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_70 = local_79;
        *(uint8_t *)local_79 = 0;
        *(ptr_u *)&local_70[8] = a1;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_14030a040(a1, local_60);
        if (*(uint8_t *)local_79 == 0) {
            a1->f0x30_32 = 2;
            sub_14030ab70(a1);
        }
    }
    return;
}

int8_t sub_140309bc0(struct s_140309bc0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return *(uint64_u *)v1 != 0;
    }
    return 0;
}

void sub_140309be0(struct s_140309be0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (sub_140309e30(a1) == 0) {
            a1->f0x30_32 = 2;
        }
    } else if (v1 == 2) {
        return;
    }
    if ((uint8_t)sub_140309c60(a1->f0x48_64) == 0) {
        if ((uint8_t)sub_140309c80(a1->f0x48_64) == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 33) != 0), 0)) {
                return;
            }
            sub_140309c90(a1); return;
        }
    }
    VCALL(a1, 9)(a1); return;
}

int32_t sub_140309c60(struct s_140309c60_0 *a1)
{
    if (a1->f0x2c_8 == 1) {
        return sub_140309c70();
    }
    return 0;
}

int8_t sub_140309c70(void)
{
    return *(uint8_t *)&g_14ab83d30 != 0;
}

int32_t sub_140309c80(struct s_1442386e0_0 *a1)
{
    if (*(uint8_t *)&g_14a9450db == 0) {
        return sub_1442386e0(a1);
    }
    return 0;
}

uint64_t sub_140309c90(struct s_140309c90_0 *a1)
{
    struct s_140309c90_33 *v1;
    struct s_140309c90_32 *v2, *v5, *v7, *v10;
    uint64_t v3;
    uint32_t v4, v8, v9, v12, v13;
    struct s_145761f60_0 *v6;
    struct s_141c80a00_0 *v11;
    float v14, v16;
    uint128_t v15;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    sub_140309de0(a1);
    v1 = (struct s_140309c90_33 *)VCALL(a1, 14)(a1);
    v2 = (struct s_140309c90_32 *)a1->f0x48_64;
    sub_140309ed0(v2, a1->f0x64_32, &local_34);
    if (local_34 == 0) {
        return (uint64_t)v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(v2->f0x28_32,   &v3);
    v4 = (uint32_t)v3 - a1->f0x68_32;
    if (__builtin_expect(!!(v4 < *(uint32_u *)(a1->f0x48_64 + 28)), 1)) {
        return v4;
    }
    v1 = (struct s_140309c90_33 *)sub_140309e30(a1);
    if (v1 != NULL) {
        v5 = (struct s_140309c90_32 *)a1->f0x48_64;
        if (v5->f0x20_8 != 1) goto L_b4;
    }
    if (1e-6f >= a1->f0x60_f32) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   != 0), 0)) {
        v6 = (struct s_145761f60_0 *)sub_145073c10();
        v7 = (struct s_140309c90_32 *)a1->f0x48_64;
        v8 = v7->f0x18_32;
        v9 = v7->f0x1c_32;
        sub_140309ed0(v7, a1->f0x64_32, &local_38);
        v1 = (struct s_140309c90_33 *)sub_144166c40(v6, local_38, 0.0, v8, v9);
    } else {
        v10 = (struct s_140309c90_32 *)a1->f0x48_64;
        v11 = (struct s_141c80a00_0 *)a1->f0x58_64;
        v12 = v10->f0x18_32;
        v13 = v10->f0x1c_32;
        sub_140309ed0(v10, a1->f0x64_32, &local_3c);
        v1 = (struct s_140309c90_33 *)sub_14030a660(v11, local_3c, 0.0, v12, v13);
    }
    if (v1 == NULL) {
        a1->f0x68_32 = v3;
        return (uint64_t)v1;
    }
    v5 = (struct s_140309c90_32 *)a1->f0x48_64;
L_b4:
    if (v5->f0x23_8 == 1) {
        v14 = v1->f0x38_f32;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), (uint128_t)v1->f0x30_32, (uint128_t)as_u32(v14));
        v16 = as_f32((uint32_t)v15) * a1->f0x60_f32;
    } else {
        v16 = a1->f0x60_f32;
    }
    v1->f0x30_32 = as_u32(v16);
    a1->f0x68_32 = v3;
    return (uint64_t)v1;
}

void sub_140309de0(struct s_140309de0_0 *a1)
{
    struct s_140309de0_32 *v1;
    float v2;

    v1 = (struct s_140309de0_32 *)a1->f0x48_64;
    v2 = v1->f0x14_f32;
    a1->f0x60_f32 = v2;
    if (__builtin_expect(!!(v1->f0x24_8 == 1), 0)) {
        a1->f0x60_f32 = v2 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return;
}

void *sub_140309e30(struct s_140309e30_0 *a1)
{
    struct s_140309e30_32 *v1;
    struct s_14050e960_0 *v2;
    void *v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_140309ed0(a1->f0x48_64, a1->f0x64_32, &local_14);
    if (local_14 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1, __noarg, &local_14)   != 0), 0)) {
        v1 = (struct s_140309e30_32 *)sub_145073c10();
        sub_140309ed0(a1->f0x48_64, a1->f0x64_32, &local_18);
        return sub_1406c4a30(v1->f0x244_32, v1->f0x248_64, local_18);
    }
    v2 = (struct s_14050e960_0 *)a1->f0x58_64;
    if (v2 != NULL) {
        sub_140309ed0(a1->f0x48_64, a1->f0x64_32, &local_1c);
        v3 = (void *)sub_14050e960(v2, local_1c);
        return v3;
    }
    return NULL;
}

void sub_140309ed0(struct s_140309ed0_0 *a1, uint64_t a2, void *a3)
{
    if ((uint32_t)a2 == 0) {
        a2 = a1->f0x10_32;
    }
    *(uint32_u *)a3 = a2;
    return;
}

uint64_t sub_140309ee0(struct s_140309ee0_0 *a1)
{
    struct s_140309ee0_32 *v1, *v2;
    uint128_t v3;
    float v4;
    uint32_t local_2c;

    a1->f0x60_32 = 0;
    v1 = (struct s_140309ee0_32 *)a1->f0x48_64;
    v2 = (struct s_140309ee0_32 *)VCALL(a1, 18)(a1, v1,   &v3);
    local_2c = v3;
    if (v1->f0x40_8 == 1) {
        v2 = (struct s_140309ee0_32 *)sub_140309f90(a1, &local_2c, v1->f0x44_32, v1->f0x48_32);
    }
    sub_14030a330(a1, &local_2c, v1->f0x90_32, v1->f0x94_32);
    v4 = as_f32(local_2c);
    a1->f0x60_f32 = v4;
    if (__builtin_expect(!!(v1->f0x24_8 == 1), 0)) {
        v2 = (struct s_140309ee0_32 *)a1->f0x48_64;
        a1->f0x60_f32 = v4 * as_f32((uint32_t)sub_144a203d0(v2->f0xc_32));
    }
    return (uint64_t)v2;
}

float class_1466484f0__vf18(uint64_t a1, struct s_140309f80_1 *a2)
{
    return as_f32(a2->f0x14_32);
}

uint64_t sub_140309f90(struct s_140309f90_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    struct s_140309f90_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_140309f90_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140309f90_32 *)sub_140c91bb0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(float_u *)((void *)v1 + 20);
    if (!(v2 >= -1e-6f) || *(uint8_t *)((void *)v1 + 24) == 0) {
        return (uint64_t)v1;
    }
    if (!(as_f32((uint32_t)a4) > v2)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)a3) >= 1e-6f)), 0)) {
        v3 = as_f32((uint32_t)(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v2 / as_f32((uint32_t)a4)), 0, 32)));
        v4 = f32_fma(-v3, v3, 1.0f);
    } else {
        v5 = as_f32((uint32_t)a3) * a1->f0x90_f32;
        a1->f0x90_f32 = v5;
        v4 = v5;
    }
    *(float_u *)a2 = v4 * *(float_u *)a2;
    return (uint64_t)v1;
}

void sub_14030a040(struct class_1465be110 *a1, struct s_14030a040_1 *a2)
{
    struct class_146647b80 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8, v9, v10;
    struct s_14030a040_32 *v6;

    if (a2->f0x8_64 == 0) {
        return;
    }
    v1 = (struct class_146647b80 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 == NULL) goto continue_b9;
        v7 = v6->f0x8_64;
        if (v7 == 0) goto continue_b9;
        v8 = sub_14030a0f0(a1->f0x68_32, a1->f0x70_64, v7);
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v9 == 0) {
                ((fn_t)v10)(v6, v8);
                goto continue_b9;
            }
            v7 = v8;
        } else if (v9 == 0) {
            ((fn_t)v10)(v6, v7);
            goto continue_b9;
        }
        ((fn_t)v10)(v9, v6, v7);
    continue_b9:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

uint64_t sub_14030a0f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t local_18;

    local_18 = a3;
    return sub_14030a1e0(a1, a2, sub_14030a120(&local_18));
}

uint64_t sub_14030a120(void *a1)
{
    return sub_14030a170(a1);
}

uint64_t sub_14030a130(struct s_14030a130_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (*(uint8_t *)v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_145014060(*(uint64_u *)(a1->f0x8_64 + 88) + 472, *(uint32_u *)a2, a3);
        v1 = (void *)a1->f0x0_64;
    }
    *(uint8_t *)v1 = v2;
    return v2;
}

uint64_t sub_14030a170(void *a1)
{
    return (*(uint8_t *)(a1 + 7) ^ ((*(uint8_t *)(a1 + 6) ^ ((*(uint8_t *)(a1 + 5) ^ ((*(uint8_t *)(a1 + 4) ^ ((*(uint8_t *)(a1 + 3) ^ ((*(uint8_t *)(a1 + 2) ^ ((*(uint8_t *)(a1 + 1) ^ (((uint64_t)*(uint8_t *)a1 ^ 0xcbf29ce484222325) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3;
}

void *sub_14030a1e0(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v18, v19, v20;
    uint64_t v2, v3, v16;
    uint128_t v5, v9;
    void *v8, *v11, *v17;

    if (__builtin_expect(!!((uint32_t)a1 != 0), 0)) {
        v1 = a1 - 1;
        v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & v1;
            v8 = a2 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 4)) != a3) goto continue_14030a307;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v15 = (uint32_t)a1 << 4;
                        v16 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    }
                    v18 = (uint32_t)a1 << 4;
                    if (v14 == v18) {
                        v15 = v14;
                        v16 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    }
                    v15 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_14030a2f7;
                        v16 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
                        if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                        } else {
                            v17 = NULL;
                        }
                        return v17;
                    continue_14030a2f7:
                        v19 = v15 + 1;
                        v15 = v19;
                    } while (v18 != v15);
                    v15 = v18;
                    v16 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
                    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
                    } else {
                        v17 = NULL;
                    }
                    return v17;
                continue_14030a307:
                    v20 = (v12 - 1) & v12;
                    v12 = v20;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v15 = (uint32_t)a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    } else {
        v15 = (uint32_t)a1 << 4;
    }
    v16 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
    if (v16 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v17 = *(ptr_u *)(a2 + (v16 + 16) + 8);
    } else {
        v17 = NULL;
    }
    return v17;
}

void sub_14030a330(struct s_14030a330_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = v_select32x4(insert128(0xb58637bd, (uint32_t)-(int32_t)(-1e-6f < *(float_u *)a2 - a1->f0x94_f32), 0, 32), a3, a4);
    a1->f0x88_32 = v1;
    v2 = *(float_u *)a2;
    a1->f0x80_f32 = v2;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))), 0)) {
        v3 = v2;
        v4 = a1->f0x84_f32;
    } else {
        v5 = *(float_u *)&g_14a958364;
        v6 = a1->f0x7c_f32;
        v7 = f32_fma(as_f32((uint32_t)v1) * (v5 + v5), a1->f0x8c_f32, 1.0f);
        v8 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) * v5;
        v9 = v8 * v5;
        v10 = 1.0f / (v7 + v9);
        v11 = a1->f0x78_f32;
        v3 = f32_fma(v11, v7, f32_fma(v6, v5, v9 * v2)) * v10;
        v4 = v10 * f32_fma(v8, v2 - v11, v6);
    }
    a1->f0x78_f32 = v3;
    a1->f0x7c_f32 = v4;
    *(float_u *)a2 = v3;
    a1->f0x94_f32 = v3;
    return;
}
