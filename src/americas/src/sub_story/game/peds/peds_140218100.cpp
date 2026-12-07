#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408b7740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/stats/stats_145272fb0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456abf10.h"

int32_t sub_140218100(struct s_140218100_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140218130(((struct s_140007210_32 *)(a1->f0x1e0_64)), a1->f0x21c_32);
}

int8_t class_146698710::sub_140218120()
{
    return this->f0x238_64 != 0;
}

int8_t sub_140218130(struct s_140218130_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140218f00_0 *v2;
    bool v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40);
    v2 = (struct s_140218f00_0 *)sub_14536b330(((void *)(v1)), a2);
    v3 = v2 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v1 = (uint32_t)sub_140218f00(v2, a1->f0x8_64);
    }
    return v3 & (uint8_t)v1;
}

uint64_t sub_140218180(struct s_140218180_0 *a1, uint32_t a2, uint64_t a3, float a4)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_38[12];

    if (a2 == 1) {
        v1 = VCALL(a1, 9)(a1, a3);
        a1->f0x74_8 = v1;
    } else {
        v1 = (rax & 0xffffffffffffff00) | a1->f0x74_8;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (a2 > 3) {
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            v1 = VCALL(a1, 3)(a1);
            if ((uint8_t)v1 != 0) goto L_b17;
            a1->f0x76_8 = a1->f0x76_8 & 0xfc;
            a1->f0x70_f32 = a4 + a1->f0x70_f32;
            return v1;
        case 1:
            break;
        case 2:
            *(uint64_u *)local_38 = a3;
            *(float_u *)&local_38[8] = a4;
            v1 = VCALL(a1, 12)(a1, local_38);
            a1->f0x76_8 = a1->f0x76_8 | 3;
            return v1;
        case 3:
            v1 = VCALL(a1, 3)(a1);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            goto L_b17;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(a2 != 3), 0)) {
            if (a2 != 0) {
                return v1;
            }
            a1->f0x70_f32 = a4 + a1->f0x70_f32;
            *(uint64_u *)local_38 = a3;
            *(float_u *)&local_38[8] = a4;
            VCALL(a1, 12)(a1, local_38);
            a1->f0x76_8 = a1->f0x76_8 | 3;
            v1 = VCALL(a1, 3)(a1);
            if ((uint8_t)v1 != 0) goto L_b17;
            a1->f0x76_8 = a1->f0x76_8 & 0xfc;
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   != 0) goto L_b17;
    }
    *(uint64_u *)local_38 = a3;
    *(float_u *)&local_38[8] = a4;
    v1 = VCALL(a1, 11)(a1, local_38);
    return v1;
L_b17:
    *(uint64_u *)local_38 = a3;
    *(float_u *)&local_38[8] = a4;
    v1 = VCALL(a1, 13)(a1, local_38);
    return v1;
}

int32_t sub_1402182b0(struct s_1402182b0_0 *a1)
{
    struct s_1402182b0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = (struct s_1402182b0_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x90_16;
        if (((uint8_t)v3 & 1) == 0) {
            v2 = 0;
        } else {
            v2 = 2 - (uint32_t)((v3 & 2) == 0);
        }
    }
    return v2;
}

int8_t sub_1402182e0(struct s_1402182e0_0 *a1)
{
    return a1->f0xb8_32 == 0;
}

int8_t class_1466984a0::vf5()
{
    uint64_t v1;

    if (this->f0x60_8 != 0) {
        return 0;
    }
    if ((this->f0x1c6_8 & 8) != 0) {
        return 0;
    }
    if (this->f0x98_16 < 2) {
        return 0;
    }
    if ((this->f0x62_8 & 1) == 0) {
        v1 = sub_140218460(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        return (uint8_t)v1 ^ 1;
    }
    return 0;
}

void sub_140218340(struct s_140218340_0 *a1)
{
    struct s_140218340_32 *v1;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_140218340_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        local_18 = (uint64_t)&g_1465e8b10;
        local_10 = (uint64_t)a1 + 1440;
        local_8 = (uint64_t)v1;
        sub_145272fb0(((struct s_14138c500_32 *)(v1->f0x28_64)));
    }
    return;
}

int32_t class_1465e38c0::vf9()
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0xb8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x78_64 + 48) == 2), 0)) {
        return 0;
    }
    v2 = (uint64_t)v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 128) + 48) == 2) break;
        v3 = v4;
    }
    return v4 >= v1;
}

int32_t class_1465e38c0::vf8()
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4;

    v1 = this->f0xb8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 120) + 48);
            v2 = (int32_t)v2 > v4 ? v2 : (uint32_t)v4;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v2;
}

void *class_1465e38c0::vf12(void *a2)
{
    void *v1;
    v256_t v2, v3;

    v1 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)a2 + 40))));
    v2 = *(v256_u *)(((char *)((void *)this)) + 192);
    v3 = *(v256_u *)(((char *)((void *)this)) + 240);
    *(v256_u *)(((char *)(v1)) + 80) = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)(((char *)(v1)) + 48) = v2;
    *(v256_u *)(((char *)(v1)) + 96) = v3;
    return v1;
}

int8_t sub_140218460(void *a1)
{
    return (*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 144) & 2) >> 1;
}

float class_1465e3740::vf8()
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = this->f0xb8_32;
    if (v1 == 0) {
        v2 = 0x7f7fffff;
    } else {
        v3 = 0;
        v2 = 0x7f7fffff;
        do {
            v4 = v3 + 1;
            v2 = as_u32(f32_min_x86(as_f32(v2), *(float_u *)(*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 120) + 56)));
            v3 = v4;
        } while (v1 != v3);
    }
    return as_f32(v2);
}

uint64_t class_1465e38c0::vf11(void *a2)
{
    struct s_1402184b0_32 *v1;
    struct s_1402184b0_33 *v2;
    uint32_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v5;
    struct class_1463ce850 *v15;
    uint8_t local_3c28[12];
    uint8_t local_3c18[48];
    uint8_t local_3bd8[64];
    uint64_t local_3b98;
    uint8_t local_3b88[15168];

    __chkstk();
    v1 = ((struct s_1400c7c00_0 *)(*(ptr_u *)a2));
    ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v1)) + 32)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    sub_14540f110(((struct class_146696f80 *)(&local_3b98)), ((struct s_14001cf40_32 *)(local_3c28)), 0);
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c28));
    v3 = *(uint32_u *)&local_3c28[8];
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v4 = 0;
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v5, local_3c18);
        v4 = *(uint128_t *)&local_3c18[16];
    }
    VCALL(v2, 17)(v2, local_3c18);
    v6 = *(uint128_t *)&local_3c18[16];
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_3c18[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    VCALL(v2, 17)(v2, local_3bd8);
    v8 = *(uint128_t *)&local_3bd8[48];
    v9 = (uint32_t)v7;
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_3bd8[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_3bd8[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_3bd8, v8)));
    v12 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v12));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)(((char *)((void *)this)) + 272) = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    this->f0x134_32 = 0;
    v15 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v15->vt->vf45(v15, v1->f0x8_64, ((char *)((void *)this)) + 304, 0, 0);
    local_3b98 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b88);
}

void sub_140218690(struct s_140218690_0 *a1, void *a2)
{
    struct s_140218690_32 *v1;
    struct s_140218690_33 *v2;
    struct s_140218690_34 *v3;
    uint128_t v4, v19, v24;
    struct class_1463ce850 *v5;
    uint32_t v6, v10, v11, v12, v13, v46;
    uint64_t v7, v8, v9, v15, v16, v20, v21, v22, v28, v29, v31, v33, v34, v40, v42, v43;
    struct s_140218690_37 *v14;
    bool v17;
    uint8_t v18, v39, v41, v44, v45;
    v256_t v23, v25, v26, v27, v30, v32, v35, v36;
    void *v37;
    struct s_140218690_35 *v38;
    uint8_t local_a8[16];
    uint64_t local_90;

    v1 = (struct s_140218690_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140218690_33 *)(*(ptr_u *)a2));
    VCALL(a1, 15)(a1, v1);
    a1->f0x6f0_64 = 0xffffffff00000000;
    v3 = (struct s_140218690_34 *)sub_144f62380(((struct class_146696f80 *)(v2->f0x28_64)));
    if (v3 != NULL) {
        a1->f0x6f0_64 = v3->f0x70_64;
    }
    a1->f0x6f9_8 = (v1->f0x90_8 >> 3) & 1;
    a1->f0x6fa_8 = (v1->f0x90_8 >> 2) & 1;
    v4 = *(uint128_u *)(((char *)((void *)v1)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = v_shuffle32x4(v4, v4, 2, 3, 0, 1);
    a1->f0x50c_8 = 14;
    a1->f0x500_64 = v1->f0x60_64;
    sub_140218c30(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    v5 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5->vt->vf45(v5, v2->f0x8_64, ((char *)((void *)a1)) + 160, 0, 0);
    v6 = v1->f0x34_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v1->f0x38_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        v10 = a1->f0xa4_32;
        for (;;) {
            v11 = *(uint32_u *)(v7 + v9);
            v12 = v10 + 1;
            v9 = v9 + 4;
            a1->f0xa4_32 = v12;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 168) = v11;
            if (v8 == v9) break;
            v10 = v12;
        }
    } else {
        v9 = __clobbered_rdx;
    }
    v13 = v1->f0x44_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (struct s_140218690_37 *)sub_144f97130(40);
        if (v14 != NULL) {
            v14->f0x26_16 = 0;
            v14->f0x18_64 = 0;
            v14->f0x1d_64 = 0;
        }
        v15 = (uint16_t)v13;
        v16 = sub_144f97130(v15 << 3);
        v17 = (uint16_t)v13 == 0;
        v18 = v17 | (v16 == 0);
        if (v18 != 0) {
            v9 = (__clobbered_rdx & 0xffffffffffffff00) | v18;
        } else {
            v19 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v20 = v15 + 0x1fffffffffffffff;
            v21 = v20 & 0x1fffffffffffffff;
            v22 = v21 - ((uint32_t)v20 & 7) + 8;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = trunc128_256(v23) | u128(0x8000000000000000, 0x8000000000000000);
            v25 = or256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = 0;
            do {
                v26 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
                v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v19);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3)) = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 8) = 0;
                }
                v30 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v19);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 16) = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 24) = 0;
                }
                v32 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
                v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v19);
                if (((uint8_t)(v34 >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 32) = 0;
                }
                if (((uint8_t)(v34 >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 40) = 0;
                }
                v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
                v36 = concat256_128(v_truncsats32to16x8(v35), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v19) >> 32) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19) >> 48) & 1) != 0) {
                    *(uint32_u *)(v16 + (v9 << 3) + 56) = 0;
                }
                v9 = v9 + 8;
            } while (v22 != v9);
        }
        v14->f0x20_16 = 0;
        v14->f0x8_64 = v16;
        v14->f0x12_16 = v13;
        v14->f0x14_8 = 0;
        v37 = (void *)v1->f0x48_64;
        v14->f0x10_16 = v13;
        if (!v17) {
            v9 = 0;
            do {
                *(uint64_u *)(v16 + (v9 << 3)) = *(uint32_u *)(((char *)(v37)) + (v9 << 2));
                v9 = v9 + 1;
            } while (v15 != v9);
        }
        v14->f0x0_32 = v16 != 0;
        a1->f0x90_64 = (uint64_t)v14;
        a1->f0x88_32 = 0;
    }
    a1->f0x508_32 = v1->f0x88_32;
    if ((v1->f0x90_8 & 8) != 0) {
        v38 = (struct s_140218690_35 *)VCALL(v2, 14)(v2);
        if (v38 == NULL) {
            v9 = __clobbered_rdx;
        } else {
            sub_144e43930(((struct s_14002cd70_0 *)(v38)), ((struct s_14016a100_0 *)(&local_90)));
            VCALL(v38, 118)(v38, local_a8, local_90);
            a1->f0x508_f32 = f32_max_x86(a1->f0x508_f32, as_f32((uint32_t)*(uint128_u *)local_a8 ^ 0x80000000));
            v9 = __clobbered_rdx;
        }
    }
    v39 = v1->f0x90_16;
    if (__builtin_expect(!!((int8_t)v39 < 0 || a1->f0x6f9_8 != 0 || a1->f0x6fa_8 == 1), 1)) {
        a1->f0x6f8_8 = v39 >> 7;
        *(uint128_u *)(((char *)((void *)a1)) + 1424) = *(uint128_u *)(((char *)((void *)v1)) + 104);
        *(uint64_u *)&local_a8[8] = 0;
        sub_140218c40(a1, &local_a8[8]);
        *(ptr_u *)local_a8 = a1;
        sub_1451ae490(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)), local_a8);
        v9 = (uint64_t)local_a8;
    } else {
        a1->f0x6f8_8 = 0;
        sub_140218c50(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    if (__builtin_expect(!!((v1->f0x91_8 & 1) != 0), 0)) {
        v9 = (uint64_t)v1 + 120;
        sub_1451ae500(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)), ((void *)(v9)));
    } else {
        sub_140218c20(((struct s_140095710_0 *)(((char *)((void *)a1)) + 128)));
    }
    v40 = a1->f0x80_64 + 31;
    *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xfb) | ((v1->f0x90_8 >> 2) & 4);
    v41 = v1->f0x90_16;
    if ((v41 & 0x20) != 0) {
        v42 = a1->f0x80_64 + 31;
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xfc) | 2;
    } else {
        v43 = a1->f0x80_64 + 31;
        v44 = *(uint8_t *)v43 & 0xfc;
        if ((v41 & 0x40) != 0) {
            v45 = v44 | 1;
        } else {
            v45 = v44;
        }
        *(uint8_t *)v43 = v45;
    }
    v46 = v1->f0x8c_32;
    sub_144f65500(((struct class_146208640 *)(a1->f0x80_64)), ((char *)((void *)a1)) + 1456, v46 < 5 ? v46 : 5, 0);
    return;
}

void sub_140218c20(struct s_140218c20_0 *a1)
{
    a1->f0x48f_8 = 0;
    return;
}

void sub_140218c30(struct s_140218c30_0 *a1)
{
    a1->f0x20_64 = 256;
    return;
}

void *sub_140218c40(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1408b7740;
    return a1;
}

void sub_140218c50(struct s_140218c50_0 *a1)
{
    a1->f0x48e_8 = 0;
    return;
}

void class_1463ce850__vf45(uint64_t a1, void *a2, struct s_1450a7200_0 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    sub_144f998c0(a3, ((struct s_1400016d0_33 *)(sub_140bc6fa0(a2))), v1 == 0 ? (uint32_t)a4 << 3 : (uint32_t)(((uint64_t)a4 << 3) + 16)); return;
}

void *sub_140218cb0(struct s_144fac560_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint64_t local_10;

    local_10 = a3;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(a1, &local_10, (a3 & 0xffffffffffff0000) | 0xffff,   &v1);
    v2 = (uint32_t)v1;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    return a2;
}

void *sub_140218cf0(uint64_t a1, struct s_140218cf0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = (void *)sub_144febb80(((void *)(a1 + 128)));
    v2 = a2->f0xc0_32;
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 176);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3);
    *(uint128_t *)&local_28[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4);
    sub_1453159b0(v1, local_28, &local_38);
    return v1;
}

uint64_t class_1465e3740::vf12(void *a2)
{
    struct s_140218d80_33 *v1;
    struct s_140218d80_34 *v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7, v9, v10;
    void *v8, *v11, *v12, *v14;
    v256_t v13;

    v1 = (struct s_140218d80_33 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)a2 + 40))));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140218d80_34 *)v1->f0x30_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v2->f0x144_32 = 0;
    v3 = this->f0xe4_32;
    v4 = v3 < 16 ? v3 : 16;
    if (__builtin_expect(!!(v2->f0x140_32 < v4), 0)) {
        v1 = (struct s_140218d80_33 *)sub_1456abf10(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 320)), v4);
        v5 = this->f0xe4_32;
    } else {
        v5 = v3;
    }
    if (v5 == 0) {
        return (uint64_t)v1;
    }
    v6 = v2->f0x144_32;
    if (v6 > 16) {
        return v6;
    }
    v7 = v5;
    v8 = ((char *)((void *)this)) + 240;
    v9 = (v7 << 4) + (v7 << 5) - 48;
    v1 = (struct s_140218d80_33 *)(uint64_t)v6;
    v10 = 0;
    for (;;) {
        if ((uint32_t)(uint64_t)v1 <= 16) {
            if ((uint32_t)(uint64_t)v1 == v2->f0x140_32) {
                sub_1456abf10(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 320)), ((uint32_t)(uint64_t)v1 > 1 ? (uint32_t)(uint64_t)v1 >> 1 : 1) + (uint32_t)(uint64_t)v1);
                v1 = (struct s_140218d80_33 *)(uint64_t)v2->f0x144_32;
            }
            v11 = (void *)v2->f0x148_64;
            v12 = ((char *)(v8)) + v10;
            v2->f0x144_32 = (uint64_t)v1 + 1;
            v13 = *(v256_u *)v12;
            v1 = (struct s_140218d80_33 *)((uint64_t)(uint32_t)(uint64_t)v1 * 48);
            v14 = ((char *)(v11)) + (uint64_t)v1;
            *(v256_u *)(((char *)(v14)) + 16) = *(v256_u *)(((char *)(v12)) + 16);
            *(v256_u *)v14 = v13;
        }
        if (v9 == v10) break;
        v1 = (struct s_140218d80_33 *)(uint64_t)v2->f0x144_32;
        v10 = v10 + 48;
    }
    return (uint64_t)v1;
}

void sub_140218ea0(struct s_140218ea0_0 *a1)
{
    struct s_140218ea0_32 *v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (struct s_140218ea0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1401ec990(v1)));
        v3 = *(v256_u *)(v2 + 32);
        v4 = *(v256_u *)(v2 + 64);
        *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)v2;
        *(v256_u *)(((char *)((void *)a1)) + 160) = v3;
        *(v256_u *)(((char *)((void *)a1)) + 192) = v4;
        a1->f0xe0_8 = (uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x90_8);
    }
    return;
}

int32_t sub_140218f00(struct s_140218f00_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_140218f00_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140218f00_32 *)sub_14069fdd0(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (a2 & 0xffffffffffffff00) | (v2->f0x8_8 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}
