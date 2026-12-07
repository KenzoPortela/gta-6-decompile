#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b210.h"
#include "americas/src/sub_story/game/peds/peds_143989ee0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

uint64_t sub_1412d2090(struct s_1412d2090_0 *a1, struct s_1412d2090_1 *a2)
{
    struct s_1412d2090_32 *v1;
    struct s_1412d2090_33 *v2;
    void *v3;
    struct s_140315fb0_0 *v4;
    struct s_1412d2090_34 *v5;
    uint64_t local_30;

    v1 = (struct s_1412d2090_32 *)sub_145247300(a1);
    if (__builtin_expect(!!(*(uint64_u *)&g_14abbef18 != (uint64_t)v1), 0)) {
        v2 = (struct s_1412d2090_33 *)sub_143989ee0(v1, v1->f0x88_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v2 = (struct s_1412d2090_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x0_32 == -1 && v2->f0x4_32 == 3) {
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_1412d2090_33 *)sub_1412d2160(a1->f0x8_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (struct s_140315fb0_0 *)sub_1412d21b0(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    local_30 = 0;
    v5 = (struct s_1412d2090_34 *)sub_144f124c0(v3, 0);
    sub_140a1b410((void *)v5 + (uint64_t)v5->f0x78_32 * 48 + 128, a2->f0x10_32, &local_30);
    v2 = (struct s_1412d2090_33 *)sub_1412d2210(a2->f0x8_64, v2, local_30, v4);
    return (uint64_t)v2;
}

void *sub_1412d2160(uint64_t a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1412d2160_32 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 != 255) {
            v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
            if (v4 != NULL) {
                return (void *)v4->f0x20_64;
            }
        }
    }
    return NULL;
}

void *sub_1412d21b0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (__builtin_expect(!!(v3 != 30), 1)) {
        return *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 160);
    }
    v4 = *(uint8_t *)(v2 + 25);
    if (v4 != 30) {
        return *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    }
    v5 = *(uint8_t *)(v2 + 26);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v2 + 27);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v2 + 28);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v2 + 29);
                if (v9 == 30) {
                    return NULL;
                }
                v6 = v9;
            }
        }
    }
    return *(ptr_u *)(a1 + ((uint64_t)v6 << 3) + 160);
}

uint64_t sub_1412d2210(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3, struct s_140315fb0_0 *a4)
{
    uint64_t v1, v15, v16;
    struct s_1412d2210_32 *v2;
    struct s_1412d2210_33 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    struct s_1412d2210_35 *v28;
    uint32_t v29, v32, v33;
    uint8_t v30;
    struct s_1412d2210_36 *v31;
    uint8_t local_148[16];
    uint32_t local_12c;
    uint8_t local_128[72];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    v1 = sub_1412d2680(a1);
    sub_1412d2600(a1, &local_12c);
    v2 = (struct s_1412d2210_32 *)sub_1412d28d0(local_12c, a2, a3, (uint8_t)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1412d2210_33 *)v2->f0x8_64;
    sub_140a19370(local_128);
    sub_1412d2640(a1, local_148);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144f8a660(*(uint64_u *)(v2->f0x8_64 + 24)) == 3), 0)) {
            v4 = (void *)v3->f0x40_64;
            v5 = *(uint32_u *)local_148;
            v6 = *(uint32_u *)&local_148[4];
            v7 = *(uint32_u *)&local_148[8];
            VCALL(v4, 6)(v4, local_a8, v3->f0x18_64);
            v8 = *(uint128_t *)&local_a8[48];
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_a8, v8)));
            v11 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v11));
            v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8), 0, 1, 2, 7);
            v15 = (uint64_t)local_c8;
        } else {
            v16 = sub_144dd0bd0(*(uint32_u *)(v3->f0x18_64 + 40));
            v17 = *(uint32_u *)local_148;
            v18 = *(uint128_t *)(v16 + 112);
            v19 = *(uint32_u *)&local_148[4];
            v20 = *(uint32_u *)&local_148[8];
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v16 + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v16 + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v16 + 64), v18)));
            v23 = v_shuffle32x4(v22, v18, 0, 1, 2, 7);
            v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v23));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v14 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v18), 0, 1, 2, 7);
            v15 = (uint64_t)local_d8;
        }
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v14);
        v27 = *(uint128_t *)local_148;
    } else {
        v28 = (struct s_1412d2210_35 *)sub_144dd0bd0(*(uint32_u *)(v3->f0x18_64 + 40));
        sub_1412d2880(a1, local_a8);
        if (__builtin_expect(!!(v28 == NULL), 0)) {
            v29 = 0x1ffff;
        } else {
            v30 = v28->f0x30_8;
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
            v32 = (uint32_t)(((uint64_t)v28 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        }
        v27 = *(uint128_t *)local_148;
        v33 = *(uint32_u *)local_a8;
        *(uint32_u *)&local_128[48] = v29;
        *(uint32_u *)&local_128[52] = v33;
        v15 = (uint64_t)local_b8;
    }
    *(uint128_t *)v15 = v27;
    sub_1412d2560(local_128, v15);
    if ((uint8_t)sub_1412d2570(a1) != 0) {
        *(uint8_t *)&local_128[56] = *(uint8_t *)&local_128[56] | 0x10;
    }
    if ((uint8_t)sub_1412d25a0(a1) != 0) {
        *(uint8_t *)&local_128[56] = *(uint8_t *)&local_128[56] | 0x40;
    }
    if ((uint8_t)sub_1412d25d0(a1) != 0) {
        *(uint8_t *)&local_128[56] = *(uint8_t *)&local_128[56] | 1;
    }
    *(uint8_t *)&local_128[70] = (uint8_t)sub_1412d2720(a1);
    *(uint8_t *)&local_128[71] = (uint8_t)sub_1412d27d0(a1);
    *(uint8_t *)&local_128[69] = (uint8_t)sub_1412d26d0(a1);
    v2 = (struct s_1412d2210_32 *)sub_1451d3090(a4, local_128);
    return (uint64_t)v2;
}

uint128_t sub_1412d2560(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 32) = v1;
    return v1;
}

int32_t sub_1412d2570(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x2b0fda3d));
    return sub_144f21480(local_10, 0);
}

int32_t sub_1412d25a0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xc131d3f8));
    return sub_144f21480(local_10, 0);
}

int32_t sub_1412d25d0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x473e39f1));
    return sub_144f21480(local_10, 0);
}

void sub_1412d2600(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x5ef88e47));
    v1 = (struct s_140092760_0 *)local_18;
    *(uint32_u *)a2 = 0;
    sub_140092760(v1, a2);
    return;
}

void sub_1412d2640(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0xd2e95bdb));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

int8_t sub_1412d2680(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x65aa228e));
    local_1c = 0;
    v1 = (struct s_140092760_0 *)local_18;
    sub_140092760(v1, &local_1c);
    return local_1c != 0x6720592;
}

int8_t sub_1412d26d0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x2d3feed4));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 3;
    } else {
        v3 = sub_1412d2820(local_14);
    }
    return v3;
}

int8_t sub_1412d2720(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x41190f3));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_1412d2770(local_14);
    }
    return v3;
}

int8_t sub_1412d2770(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 1423466245), 0)) {
        if (a1 >= 1330140418) {
            return 2;
        }
        if (__builtin_expect(!!(a1 == 451935870), 1)) {
            return 0;
        }
        if (a1 == -991030145) {
            return 1;
        }
        if (a1 == -2058958616) {
            return 4;
        }
    } else {
        if (a1 == 1689781374) {
            return 3;
        }
        if (a1 == 1423466245) {
            return 5;
        }
    }
    return 2;
}

int8_t sub_1412d27d0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x7f601502));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    v2 = sub_140092760(v1, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_1412d2770(local_14);
    }
    return v3;
}

int8_t sub_1412d2820(int32_t a1)
{
    if (__builtin_expect(!!(a1 == 1330140418), 1)) {
        return 3;
    }
    if (__builtin_expect(!!(a1 < 451935870), 0)) {
        if (__builtin_expect(!!(a1 == -2058958616), 1)) {
            return 5;
        }
        if (a1 == -991030145) {
            return 2;
        }
        if (a1 == -921560730) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!(a1 == 451935870), 1)) {
            return 0;
        }
        if (a1 == 1423466245) {
            return 6;
        }
        if (a1 == 1689781374) {
            return 4;
        }
    }
    return 3;
}

void sub_1412d2880(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t local_24;
    uint64_t local_20;

    sub_140092750(&local_20, sub_144d9e2f0(a1, 0x131dded));
    local_24 = 0;
    v1 = (struct s_140092760_0 *)local_20;
    sub_140092760(v1, &local_24);
    *(uint32_u *)a2 = local_24;
    return;
}

void *sub_1412d28d0(uint32_t a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3, uint8_t a4)
{
    struct s_1412d28d0_32 *v1;
    struct s_1412d28d0_33 *v2;
    uint32_t v3, v5;
    struct s_1412d28d0_35 *v4;
    uint32_t local_24;

    local_24 = a1;
    if (a1 == 0) {
        return NULL;
    }
    if (a3 != NULL) {
        v1 = (struct s_1412d28d0_32 *)sub_1401ef860(a3, &local_24);
        if (v1 != NULL) {
            v2 = (struct s_1412d28d0_33 *)v1->f0x8_64;
            if ((uint8_t)sub_144fc2800((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x50_8) == 0) {
                v3 = v2->f0x20_32;
                if (v3 != 10) {
                    if (a4 != 0) {
                        return (void *)v1;
                    }
                    if ((uint8_t)sub_144e7b530(v3) == 0) {
                        return (void *)v1;
                    }
                    if ((uint32_t)sub_144f8a660(v2->f0x18_64) != 3) {
                        return (void *)v1;
                    }
                }
            }
        }
    }
    v1 = (struct s_1412d28d0_32 *)sub_1401ef860(a2, &local_24);
    if (v1 == NULL) {
        return NULL;
    }
    v4 = (struct s_1412d28d0_35 *)v1->f0x8_64;
    if ((uint8_t)sub_144fc2800((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x50_8) != 0) {
        return NULL;
    }
    v5 = v4->f0x20_32;
    if (v5 == 10) {
        return NULL;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_144e7b530(v5) != 0) {
            if ((uint32_t)sub_144f8a660(v4->f0x18_64) == 3) {
                return NULL;
            }
        }
    }
    return (void *)v1;
}
