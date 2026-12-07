#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcd270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113c30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c790.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011c7c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c850.h"
#include "americas/src/sub_story/game/system/system_14011c8f0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/audio/audio_14121ba90.h"
#include "americas/src/sub_story/game/peds/peds_1414a9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/audio/audio_14181cc30.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fce050.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa210.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_144fcd270(struct s_144fcd270_0 *a1)
{
    void *v1;
    uint32_t v2;
    int8_t v3, v6;
    struct s_14011c6a0_1 *v4;
    int32_t v5;
    struct s_144fcd270_32 *v7;

    v1 = (void *)a1 + 24;
    sub_144fcd390(v1);
    if ((uint8_t)sub_144f987e0(a1->f0x8_64) == 0) {
        sub_14011c8c0(a1);
    } else {
        sub_144fcd360(v1);
        if ((int32_t)a1->f0x570_32 < 1) {
            return 0;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = (struct s_14011c6a0_1 *)sub_144ffa210(a1, v2);
            if (__builtin_expect(!!((uint8_t)sub_14011c6a0(a1, v4) == 0), 0)) {
                sub_14011c850(a1, v2);
                v3 = v3 - 1;
            }
            v5 = a1->f0x570_32;
            v6 = v3 + 1;
            v2 = v6;
            v3 = v6;
        } while (v5 > v3);
        if (v5 >= 1) {
            v7 = *(ptr_u *)&g_14ab760a0;
            sub_144fcd340(*(uint64_u *)(v7->f0x440_64 + 736), a1);
            sub_144fcd340(*(uint64_u *)(v7->f0x440_64 + 712), a1);
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_144fcd340(struct s_140054d50_0 *a1, void *a2)
{
    struct s_144fcd340_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab0a0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_144fcd360(struct s_144fcd410_0 *a1)
{
    sub_144fcd560(a1);
    sub_144fcd4b0(a1);
    sub_144fcd410(a1);
    sub_144fcd690(a1); return;
}

void sub_144fcd390(struct s_144fcd390_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x38_32;
    v2 = sub_144fcdaa0(a1);
    sub_144fcd3c0(a1, (uint32_t)v2);
    if (__builtin_expect(!!(a1->f0x38_32 != v1), 0)) {
        a1->f0x315_8 = 1;
    }
    return;
}

void sub_144fcd3c0(struct s_144fcd3c0_0 *a1, int32_t a2)
{
    uint32_t v1;
    struct s_144fcd3c0_33 *v2;
    int32_t v3;

    v1 = a2;
    v2 = (struct s_144fcd3c0_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v2 != NULL) {
        if (v2->f0x16c_32 == 0) {
            v3 = v2->f0x170_32;
            v1 = v3 != 0 ? (v3 > a2 ? v3 : a2) : a2;
        }
    }
    a1->f0x38_32 = v1;
    return;
}

void sub_144fcd410(struct s_144fcd410_0 *a1)
{
    uint64_t v1, v3;
    struct s_144fcd410_33 *v2;
    void *v4;

    if (__builtin_expect(!!(a1->f0x310_8 == 1), 0)) {
        v1 = sub_144f56660(20, 6);
        v2 = (struct s_144fcd410_33 *)sub_144f3a1d0(*(uint32_u *)(a1->f0x30_64 + 156));
        if ((uint8_t)v1 == 0) {
            v3 = 0;
            a1->f0x311_8 = v3;
            return;
        }
        if (v2 == NULL) {
            v3 = 0;
            a1->f0x311_8 = v3;
            return;
        }
        v4 = (void *)sub_144f3f430(v2->f0x1420_64, v2->f0x14c0_32);
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 28))(v4)   == 1) {
                v3 = VCALL(v4, 30)(v4);
                a1->f0x311_8 = v3;
                return;
            }
        }
        v3 = 0;
    } else {
        v3 = 0;
    }
    a1->f0x311_8 = v3;
    return;
}

uint64_t sub_144fcd4b0(struct s_144fcd4b0_0 *a1)
{
    struct s_144fcd4b0_32 *v1;
    struct s_144fcd4b0_33 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint8_t local_18[8];

    v1 = (struct s_144fcd4b0_32 *)a1->f0x30_64;
    v2 = (struct s_144fcd4b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 5) < 2), 0)) {
            v3 = sub_144eb3750(v2->f0x9c_32);
            v4 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint64_t)v1);
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_14011c7c0(v1, local_18);
            v4 = 0;
        }
    } else {
        v5 = 0;
        v4 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v4 != a1->f0x313_8), 0)) {
        a1->f0x313_8 = v4;
        sub_14011c8f0(a1);
        v4 = sub_144fce050(a1);
    }
    if (v5 != a1->f0x312_8) {
        a1->f0x312_8 = v5;
        sub_14011c8f0(a1);
        return sub_144fce050(a1);
    }
    return v4;
}

void sub_144fcd560(struct s_144fcd560_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (a1->f0x314_8 != 0) {
        return;
    }
    if (a1->f0x315_8 != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fcd620(a1->f0x30_64) == 0), 1)) {
        sub_14011c790(a1, a1->f0x3c_32); return;
    }
    v1 = a1->f0x38_32 - 1;
    if (__builtin_expect(!!(v1 > 5), 1)) {
        a1->f0x315_8 = 0;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14011c790(a1, *(uint32_u *)&g_148fdfc14);
        sub_1414aa190(a1, *(uint32_u *)&g_148fdfc04);
        a1->f0x315_8 = 0;
        return;
    case 1:
        v2 = *(uint32_u *)&g_148fdfc18;
        break;
    case 2:
        v2 = *(uint32_u *)&g_148fdfc1c;
        break;
    case 3:
        v2 = *(uint32_u *)&g_148fdfc20;
        break;
    case 4:
        sub_14011ca30(&local_14, *(uint32_u *)(a1->f0x30_64 + 156));
        v2 = local_14;
        break;
    case 5:
        v2 = *(uint32_u *)&g_148fdfc28;
        break;
    default:
        __unreachable();
    }
    sub_14011c790(a1, v2);
    a1->f0x315_8 = 0;
    return;
}

int8_t sub_144fcd620(struct s_144fcd620_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct s_144fcd620_32 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        v3 = 1;
        if (*(int8_t *)(v2 + 137) < 0 || *(int8_t *)(v2 + 277) < 0) {
            return v3;
        }
    }
    v4 = (struct s_144fcd620_32 *)sub_144ef6110(v1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (sub_144f81f90(v4->f0x128_32) != 0) {
            v5 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144fcd690(struct s_144fcd690_0 *a1)
{
    uint16_t v1, v8;
    void *v2, *v5, *v7, *v9, *v12, *v14;
    uint32_t v3, v10;
    uint64_t v4, v11;
    int64_t v6, v13;

    v1 = *(uint16_u *)&g_148fdfb00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x250_32 = 0x3f800000;
    } else {
        v2 = *(ptr_u *)&g_148fdfaf8;
        v3 = a1->f0x1dc_32;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = v5 + ((v4 << 6) + (v4 << 2));
            if (*(uint32_u *)v7 < v3) {
                v4 = ~v4 + v6;
                v5 = v7 + 68;
            }
            v6 = v4;
        } while (v6 >= 1);
        if ((uint64_t)v5 == (uint64_t)v2 + (((uint32_t)v1 << 6) + ((uint64_t)v1 << 2))) {
            a1->f0x250_32 = 0x3f800000;
        } else if (*(uint32_u *)v5 != v3) {
            a1->f0x250_32 = 0x3f800000;
        } else {
            sub_144fcd7c0(v5 + 4, (void *)a1 + 592);
        }
    }
    v8 = *(uint16_u *)&g_148fdfb18;
    if (v8 == 0) {
        a1->f0x254_32 = 0x3f800000;
        return;
    }
    v9 = *(ptr_u *)&g_148fdfb10;
    v10 = a1->f0x200_32;
    v11 = v8;
    v12 = v9;
    v13 = v8;
    do {
        v11 = v11 >> 1;
        v14 = v12 + ((v11 << 6) + (v11 << 2));
        if (*(uint32_u *)v14 < v10) {
            v11 = ~v11 + v13;
            v12 = v14 + 68;
        }
        v13 = v11;
    } while (v13 >= 1);
    if ((uint64_t)v12 != (uint64_t)v9 + (((uint32_t)v8 << 6) + ((uint64_t)v8 << 2)) && *(uint32_u *)v12 == v10) {
        sub_144fcd920(v12 + 4, (void *)a1 + 596); return;
    }
    a1->f0x254_32 = 0x3f800000;
    return;
}

void sub_144fcd7c0(void *a1, void *a2)
{
    float v1, v2, v3, v4, v5;

    *(uint32_u *)a2 = 0x3f800000;
    v1 = as_f32((uint32_t)sub_144fcd880(0, a1));
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        *(float_u *)a2 = v1;
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32((uint32_t)sub_144fcd880(1, a1));
    if (__builtin_expect(!!(v1 > v2), 0)) {
        *(float_u *)a2 = v2;
        v1 = v2;
    }
    v3 = as_f32((uint32_t)sub_144fcd880(2, a1));
    if (__builtin_expect(!!(v1 > v3), 0)) {
        *(float_u *)a2 = v3;
        v1 = v3;
    }
    v4 = as_f32((uint32_t)sub_144fcd880(3, a1));
    if (__builtin_expect(!!(v1 > v4), 0)) {
        *(float_u *)a2 = v4;
        v1 = v4;
    }
    v5 = as_f32((uint32_t)sub_144fcd880(4, a1));
    if (__builtin_expect(!!(v1 > v5), 0)) {
        *(float_u *)a2 = v5;
    }
    return;
}

float sub_144fcd880(int32_t a1, void *a2)
{
    void *v1;
    float v2, v3;
    uint128_t v4;
    int32_t v5;

    v1 = a2 + (uint64_t)(uint32_t)a1 * 12;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)(v1 + 4);
    if (!(v3 > v2)) {
        return 1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_144fcda80)((uint32_t)a1,   &v4);
    if (__builtin_expect(!!(as_f32((uint32_t)v4) >= v3), 1)) {
        v5 = *(uint32_u *)(v1 + 8);
    } else if (as_f32((uint32_t)v4) > v2) {
        v5 = as_u32((*(float_u *)(v1 + 8) + -1.0f) * (as_f32((uint32_t)v4) - v2) / (v3 - v2) + 1.0f);
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

void sub_144fcd920(void *a1, void *a2)
{
    float v1, v2, v3, v4, v5;

    *(uint32_u *)a2 = 0x3f800000;
    v1 = as_f32((uint32_t)sub_144fcd9e0(0, a1));
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        *(float_u *)a2 = v1;
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32((uint32_t)sub_144fcd9e0(1, a1));
    if (__builtin_expect(!!(v1 > v2), 0)) {
        *(float_u *)a2 = v2;
        v1 = v2;
    }
    v3 = as_f32((uint32_t)sub_144fcd9e0(2, a1));
    if (__builtin_expect(!!(v1 > v3), 0)) {
        *(float_u *)a2 = v3;
        v1 = v3;
    }
    v4 = as_f32((uint32_t)sub_144fcd9e0(3, a1));
    if (__builtin_expect(!!(v1 > v4), 0)) {
        *(float_u *)a2 = v4;
        v1 = v4;
    }
    v5 = as_f32((uint32_t)sub_144fcd9e0(4, a1));
    if (__builtin_expect(!!(v1 > v5), 0)) {
        *(float_u *)a2 = v5;
    }
    return;
}

float sub_144fcd9e0(int32_t a1, void *a2)
{
    void *v1;
    float v2, v3;
    uint128_t v4;
    int32_t v5;

    v1 = a2 + (uint64_t)(uint32_t)a1 * 12;
    v2 = *(float_u *)v1;
    v3 = *(float_u *)(v1 + 4);
    if (!(v3 > v2)) {
        return 1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_144fcda80)((uint32_t)a1,   &v4);
    if (__builtin_expect(!!(as_f32((uint32_t)v4) >= v3), 1)) {
        v5 = *(uint32_u *)(v1 + 8);
    } else if (as_f32((uint32_t)v4) > v2) {
        v5 = as_u32((*(float_u *)(v1 + 8) + -1.0f) * (as_f32((uint32_t)v4) - v2) / (v3 - v2) + 1.0f);
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

void sub_144fcda80(uint64_t a1)
{
    return;
}

uint64_t sub_144fcdaa0(struct s_144fcdaa0_0 *a1)
{
    struct s_144fcdaa0_32 *v1, *v8;
    struct s_144fcdaa0_33 *v2;
    uint32_t v3, v11, v18, v19, v22, v23, v35, v38, v39;
    struct s_144fcdaa0_34 *v4;
    struct s_144fcdaa0_42 *v5;
    uint8_t v6, v9, v13, v17, v26, v27, v30, v40;
    uint64_t v7, v16, v20, v24, v31, v33, v36, v42;
    struct s_140113c30_1 *v10, *v14, *v15;
    struct s_144fcdaa0_35 *v12;
    struct s_144fcdaa0_41 *v21;
    bool v25;
    void *v28, *v29;
    struct s_14011c7b0_0 *v32;
    struct s_144fcdaa0_44 *v34;
    struct s_144fcdaa0_36 *v37;
    struct s_144fcdaa0_37 *v41;
    struct s_144fcdaa0_38 *v43;
    struct s_144fcdaa0_39 *v44;
    struct s_144fcdaa0_40 *v45;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_144fcdaa0_32 *)a1->f0x30_64;
    v2 = (struct s_144fcdaa0_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x16c_32;
        if (v3 != 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return 6;
    }
    v4 = (struct s_144fcdaa0_34 *)sub_144ef6110(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_144fcdaa0_42 *)sub_144f81f90(v4->f0x128_32);
        v6 = (*(uint8_t *)(sub_144ef6100(v4) + 14) & 0x40) >> 6;
        if (v5 == NULL) {
            v7 = 0;
        } else {
            v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0x199b8_8;
        }
    } else {
        v6 = 0;
        v7 = 0;
    }
    v8 = (struct s_144fcdaa0_32 *)a1->f0x30_64;
    v9 = (uint8_t)v7 | v6;
    v10 = (struct s_140113c30_1 *)((v7 & 0xffffffffffffff00) | v9);
    v11 = v8->f0x9c_32;
    v12 = (struct s_144fcdaa0_35 *)sub_144fdf3e0(v11);
    local_4c = (uint32_t)(uint64_t)v10;
    if (v12 == NULL) {
        local_48 = 0;
        local_58 = 0;
        local_60 = 0;
        v13 = 0;
        v14 = NULL;
        v15 = NULL;
        v16 = 0;
    } else {
        v17 = v12->f0x2c_8;
        v16 = (__clobbered_r11 & 0xffffffffffffff00) | v17;
        if ((v17 & 0xe) != 0) {
            v18 = v9;
            return (v18 & 1) | 4;
        }
        v19 = v12->f0x18_32;
        local_48 = v16;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v21 == NULL) {
                v14 = NULL;
                v15 = NULL;
                v13 = 0;
            } else {
                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                    v23 = v21->f0x30_32;
                    if ((v22 & v23) == v23) {
                        v10 = (struct s_140113c30_1 *)v21->f0x0_64;
                        if (v10 == NULL) {
                            v14 = NULL;
                            v15 = NULL;
                            v13 = 0;
                            goto L_b11;
                        }
                        v14 = (void *)v10 + (uint32_t)v20 * v21->f0x8_32;
                        if (__builtin_expect(!!(*(uint8_t *)((void *)v14 + 48) == 3), 1)) {
                            v13 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(*(uint32_u *)((void *)v14 + 156), 0);
                            v15 = v14;
                            v10 = v14;
                            goto L_b11;
                        }
                        v10 = v14;
                        v15 = NULL;
                        v13 = 0;
                        goto L_b11;
                    }
                }
                v14 = NULL;
                v15 = NULL;
                v13 = 0;
            }
        } else {
            v14 = NULL;
            v15 = NULL;
            v13 = 0;
        }
    L_b11:
        local_60 = (uint64_t)v14;
        local_58 = (uint64_t)v15;
    }
    v24 = sub_144da10f0(v11);
    v25 = v24 == 0;
    if (v25) {
        v26 = 0;
        v27 = 0;
    } else {
        v28 = (void *)(v24 + 288);
        v27 = (uint32_t)sub_144e92640(v28, 361) != -1;
        v26 = (uint32_t)sub_144e92640(v28, 442) != -1;
    }
    v29 = (void *)sub_144fcdf30(v8);
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        if ((v27 | (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 17))(v29)   ^ 1)) != 0) {
            return 5;
        }
        if ((uint8_t)sub_14181cf70(*(uint32_u *)(a1->f0x30_64 + 156)) != 0) {
            return 5;
        }
        if (v14 != NULL) {
            if ((((uint8_t)v16 | ~(uint8_t)sub_140113c30(a1->f0x30_64, v14)) & 1) == 0) {
                return 5;
            }
        }
        if (v25) {
            v30 = 0;
        } else {
            v31 = sub_144e92640(v24 + 288, 76);
            v30 = (uint32_t)v31 != -1;
        }
        return (uint32_t)((v26 ^ 1) | v30) ^ 5;
    }
    if ((v26 | v27) == 1) {
        v18 = v9;
        return (v18 & 1) | 4;
    }
    if (v13 != 0) {
        v32 = (struct s_14011c7b0_0 *)sub_144f99170(v11);
        if (v32 == NULL) {
            v33 = __clobbered_rcx;
        } else {
            v34 = (struct s_144fcdaa0_44 *)sub_14011c7b0(v32);
            if (v34 == NULL) {
                v33 = __clobbered_rcx;
            } else if ((uint8_t)sub_145311e80(v34) == 0) {
                v33 = __clobbered_rcx;
            } else {
                v35 = v34->f0x28_32;
                v36 = (uint64_t)v35 & 0x1ffff;
                if (v36 == 0x1ffff) {
                    v33 = 0;
                } else {
                    v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                    if (v37 == NULL) {
                        v33 = 0;
                    } else {
                        v38 = v37->f0x30_32;
                        v39 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                        v33 = (((v35 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64 : 0;
                    }
                }
                if (v33 == (uint64_t)v15) goto L_b18;
            }
        }
    } else {
        v33 = __clobbered_rcx;
    }
    v33 = (v33 & 0xffffffffffffff00) | a1->f0x270_8;
    if ((uint8_t)sub_144fcdf20(v33, a1->f0x288_8) != 0) {
        return 1;
    }
L_b18:
    v40 = (uint8_t)sub_144da4370((v33 & 0xffffffffffffff00) | a1->f0x2a0_8);
    if (((v6 | v40) & 1) != 0) {
        return (uint64_t)(v40 ^ 1) * 3 + 2;
    }
    v41 = (struct s_144fcdaa0_37 *)sub_144e23bb0(v11);
    if (v41 == NULL) {
        return 3;
    }
    if ((v41->f0x10_8 & 3) == 0) {
        return 3;
    }
    v42 = sub_144feb630(v41, 0);
    v43 = *(ptr_u *)&g_14ab83d78;
    v44 = (struct s_144fcdaa0_39 *)sub_144f1ba00(v43->f0xc_32, v43->f0x10_64, (uint16_t)v42);
    if (v44 == NULL || (v44->f0x3a_8 & 0x10) == 0) {
        v45 = (struct s_144fcdaa0_40 *)sub_145130f70(v41, 1);
        if (v45 == NULL || (v45->f0x5e_8 & 8) == 0) {
            return 3;
        }
    }
    return 4;
}
