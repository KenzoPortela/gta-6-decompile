#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419045c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#include "americas/src/sub_story/game/stats/stats_1407e4740.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/scene/scene_141581530.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/script/script_1420f5620.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/task/ai_145a69970.h"
#include "americas/src/sub_story/game/scene/scene_145e54ab0.h"

int8_t class_1466263c0::vf23(struct s_1419045c0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1419047c0_1 *v1;
    double v2;
    uint128_t v3;

    v1 = (struct s_1419047c0_1 *)this->f0x4b8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_1419047c0_1 *)sub_1419046d0(((struct class_146627e80 *)(this->f0x10_64)), ((struct s_144525b00_1 *)(a2)));
        this->f0x4b8_64 = (uint64_t)v1;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return 0;
        }
        a4 = __clobbered_r9;
        a3 = __clobbered_r8;
    }
    v2 = a2->f0x68_f64;
    if (!(0.0 > v2)) {
        v3 = (uint128_t)as_u64(v2);
    } else {
        ((void (*)(FD_ANYARGS))sub_1419047c0)(this->f0x10_64, v1, this, a2->f0x58_64, a2->f0x60_64,   &v3);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if ((uint8_t)sub_141904670(((struct s_1407e9180_32 *)(this->f0x8_64)), ((struct class_146627e80 *)(this->f0x10_64)), a3, a4) == 0) {
        return 0;
    }
    sub_141904d50(((struct s_141904d50_0 *)(this->f0x4b8_64)), v3);
    this->f0x468_64 = v3;
    return 1;
}

int32_t sub_141904670(struct s_141904670_0 *a1, struct s_1407e4880_0 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint128_t xmm2;
    uint8_t v1;

    if (0.0 > as_f64((uint64_t)xmm2)) {
        return 0;
    }
    v1 = a1->f0x1_32;
    if (__builtin_expect(!!((v1 & 0x30) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1407e4880(a2, a1, a3, (a4 & 0xffffffffffffff00) | 1) != 0), 0)) {
            return 0;
        }
    } else if ((v1 & 0xc) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407e4880(a2, a1, a3, 0) != 0), 0)) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void *sub_1419046d0(struct class_146627e80 *a1, struct s_144525b00_1 *a2)
{
    struct class_146627bd0 *v1;
    uint32_t v2, v3;
    uint64_t v4, v7;
    void *v5;
    struct s_1419046d0_32 *v6;

    v1 = (struct class_146627bd0 *)sub_144f97130(1592);
    ((struct class_146627bd0 *)(v1))->ctor(a1);
    if ((uint8_t)sub_144525b00(v1, a2) == 0) {
        sub_14181adc0(((struct s_140db62b0_0 *)(v1)));
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1368)));
        v2 = a1->f0x644_32;
        if (__builtin_expect(!!(v2 == a1->f0x640_32), 0)) {
            v3 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 1600, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = a1->f0x644_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a1->f0x648_64;
        a1->f0x644_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
        v6 = (struct s_1419046d0_32 *)((uint64_t (*)(FD_ANYARGS))sub_1451d3c50)(a1->f0x5f4_16, __noarg);
        if (v6->f0x461_8 == 0) {
            v7 = sub_145e54ab0(v1);
            sub_1415816d0(v6, 0.0, v1->f0x5f0_64, (uint32_t)v7);
        }
    }
    return (void *)v1;
}

void sub_1419047c0(struct class_146627e80 *a1, struct s_1419047c0_1 *a2, struct class_1466263c0 *a3, double a4, uint64_t a5)
{
    uint128_t v1, v5;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[24];

    if (*(uint8_t *)(sub_144e385d0(a1->f0x5f4_16) + 1121) == 1) {
        *(uint32_u *)&local_70[24] = 2;
        v1 = sub_141904900(a1);
        *(double_u *)local_70 = f64_max_x86(as_f64(as_u64(f64_min_x86(a4, as_f64((uint64_t)v1))) ^ 0x8000000000000000), a2->f0x5f8_f64);
        *(double_u *)&local_70[8] = (double)((float)(int32_t)a2->f0x624_32 * 0.001f);
        *(uint64_u *)&local_70[16] = a2->f0x5d8_64;
        *(uint32_u *)&local_70[28] = 0;
        v2 = a2->f0x5a4_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + 1448;
            v4 = (uint64_t)v2 << 3;
            if (v2 > 2) {
                *(uint32_u *)&local_70[24] = v2;
            }
            memcpy(local_50, v3, v4);
            *(uint32_u *)&local_70[28] = v2;
        }
        *(ptr_u *)&local_50[16] = a3;
        local_78 = 0;
        if ((uint8_t)sub_141904ec0(a1, &local_78, ((struct s_141904ec0_2 *)(local_70))) != 0) {
            v5 = a5;
            if (((uint8_t)((uint32_t)v_fcmp_olt64x2(v5, 0) | (uint32_t)v_fcmp_olt64x2((uint128_t)local_78, v5)) & 1) != 0) {
                return;
            }
        }
    }
    return;
}

double sub_141904900(struct class_146627e80 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_141904900_32 *v5;

    v1 = a1->f0x564_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = ((struct s_141904900_32 *)(*(ptr_u *)(a1->f0x568_64 + (v2 << 3))));
            if (v5->f0x458_32 == 6) {
                v3 = as_u64(f64_min_x86(as_f64(v3), as_f64((uint64_t)VCALL(v5, 6)(v5))));
                v4 = a1->f0x564_32;
            }
            v2 = v2 + 1;
            if (v2 >= v4) {
                return as_f64(v3);
            }
        }
    }
    return 0.0;
}

uint64_t class_1466264d0::vf6()
{
    uint64_t v1;
    void *v2;

    ((struct class_1466261a0 *)(this))->sub_1419049b0((uint64_t)(&v1));
    v2 = (void *)this->f0x578_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 6)(v2);
    }
    return v1;
}

double class_1466261a0::sub_1419049b0(uint64_t x1)
{
    double v1, v2;

    v1 = f64_min_x86(0.0, as_f64((uint64_t)sub_141904a40(((struct class_1466264d0 *)(this)))));
    v2 = f64_min_x86(v1, as_f64((uint64_t)sub_141904ba0(((struct class_1466264d0 *)(this)))));
    return v2;
}

uint64_t class_1466266f0::vf6()
{
    uint64_t v1;
    void *v2;

    ((struct class_1466261a0 *)(this))->sub_1419049b0((uint64_t)(&v1));
    v2 = (void *)this->f0x4b8_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 6)(v2);
    }
    return v1;
}

uint64_t class_1466261a0::vf6()
{
    return this->sub_1419049b0();
}

uint128_t sub_141904a40(struct s_141904a40_0 *a1)
{
    struct s_141904a40_32 *v1;
    int32_t v2, v4;
    uint128_t v3;
    uint32_t v5, v9;
    struct s_141904a40_33 *v6;
    void *v7;
    uint64_t v8;
    struct s_141904a40_34 *v10;
    uint32_t local_50;
    uint32_t local_4c;

    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 100)) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141904a40_32 *)a1->f0x8_64;
    if (v1->f0x79_8 == 0) {
        v2 = v1->f0x71_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = insert128(__clobbered_xmm1, as_u64((double)v1->f0x75_f32), 0, 64);
        } else {
            v4 = -v2;
            v3 = sub_140d2a5d0(a1, (uint32_t)(v4 < 0 ? v2 : v4));
            if (__builtin_expect(!!(*(int32_u *)(a1->f0x8_64 + 113) <= -1), 0)) {
                v3 = v3 ^ u128(0x8000000000000000, 0x8000000000000000);
            }
        }
    } else {
        sub_144dd3330(((void *)(v1->f0x64_32)), &local_4c);
        v5 = local_4c;
        v6 = (struct s_141904a40_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v5, 3);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v3 = 0;
        } else {
            if (v6->f0x12_8 == 0) {
                return 0;
            }
            v7 = ((char *)((void *)v6)) + 19;
            v3 = 0;
            v8 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)v7)), &local_50);
                v9 = local_50;
                v10 = (struct s_141904a40_34 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v9, 1);
                if (v10 != NULL) {
                    v3 = insert128(v3, as_u64(f64_min_x86(as_f64((uint64_t)v3), (double)(int32_t)-(uint32_t)v10->f0x7_16 * 0.001)), 0, 64);
                }
                v8 = v8 + 1;
                v7 = ((char *)(v7)) + 12;
            } while (v8 < v6->f0x12_8);
        }
    }
    return v3;
}

uint128_t sub_141904ba0(struct s_141904ba0_0 *a1)
{
    struct s_141904ba0_32 *v1;
    uint32_t v2, v4, v10;
    struct s_145a69f90_0 *v3;
    uint128_t v5, v9, v14;
    uint64_t v6, v11;
    struct s_141904ba0_33 *v7;
    double v8, v13;
    struct s_141904ba0_34 *v12;
    int32_t v15, v16;
    uint8_t local_2a8[44];
    uint32_t local_27c;
    uint8_t local_278[560];

    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 39)) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141904ba0_32 *)a1->f0x8_64;
    if (v1->f0x3c_8 != 0) {
        sub_144dd3330(((void *)(v1->f0x27_32)), &local_27c);
        v2 = local_27c;
        v3 = (struct s_145a69f90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 110);
        if (v3 == NULL) {
            return 0;
        }
        *(uint32_u *)&local_278[256] = 0;
        *(uint32_u *)&local_278[520] = 0;
        *(uint64_u *)&local_278[528] = 0;
        *(uint32_u *)&local_278[536] = 0;
        *(uint128_u *)&local_278[544] = 0;
        sub_145a69f90(v3, ((struct s_145a69f90_1 *)(local_278)));
        v4 = *(uint32_u *)&local_278[256];
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            v5 = 0;
            do {
                v7 = ((struct s_141904ba0_33 *)(*(ptr_u *)(local_2a8 + (v6 << 3) + 48)));
                v8 = (double)v7->f0x80_f32;
                v9 = sub_140d2a5d0(a1, v7->f0x84_32);
                v6 = v6 + 1;
                v5 = insert128(v5, as_u64(f64_min_x86(as_f64((uint64_t)v5), as_f64((uint64_t)(insert128(__clobbered_xmm1, as_u64(f64_max_x86(v8, as_f64((uint64_t)v9))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))))), 0, 64);
            } while (v4 != v6);
        }
        v10 = *(uint32_u *)&local_278[520];
        if (v10 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1409591d0_34 *)(*(ptr_u *)(local_2a8 + (v11 << 3) + 312)));
                v13 = (double)v12->f0xc_f32;
                v14 = sub_140d2a5d0(a1, v12->f0x10_32);
                v11 = v11 + 1;
                v5 = insert128(v5, as_u64(f64_min_x86(as_f64((uint64_t)v5), as_f64((uint64_t)(insert128(__clobbered_xmm1, as_u64(f64_max_x86(v13, as_f64((uint64_t)v14))), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))))), 0, 64);
            } while (v10 != v11);
        }
    } else {
        v15 = v1->f0x34_32;
        if (v15 != 0) {
            v16 = -v15;
            v5 = sub_140d2a5d0(a1, (uint32_t)(v16 < 0 ? v15 : v16));
            if (__builtin_expect(!!(*(int32_u *)(a1->f0x8_64 + 52) <= -1), 0)) {
                v5 = v5 ^ u128(0x8000000000000000, 0x8000000000000000);
            }
        } else {
            v5 = insert128(__clobbered_xmm1, as_u64((double)v1->f0x38_f32), 0, 64);
        }
    }
    return v5;
}

void sub_141904d50(struct s_141904d50_0 *a1, double a2)
{
    uint128_t xmm4;
    uint32_t v1;
    void *v2;
    uint128_t v3, v7, v9, v11, v12, v15;
    uint64_t v4, v10;
    v256_t v5, v6, v8, v13, v14, v16;

    a1->f0x5e8_64 = as_u64(a2);
    a1->f0x633_8 = 1;
    v1 = a1->f0x544_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x548_64;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = ((uint64_t)v1 + 3) >> 2 << 5;
    v5 = zext256_64((uint64_t)v1 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = u128(0x1, 0x0);
    v10 = 0;
    v11 = u128(0x3, 0x2);
    do {
        v12 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)~(uint32_t)v12 & 1) != 0) {
            *(double_u *)(*(uint64_u *)(((char *)(v2)) + v10) + 1208) = a2;
        }
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(double_u *)(*(uint64_u *)(((char *)(v2)) + v10 + 8) + 1208) = a2;
        }
        v13 = concat256_128(v11, v9);
        v14 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(double_u *)(*(uint64_u *)(((char *)(v2)) + v10 + 16) + 1208) = a2;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(double_u *)(*(uint64_u *)(((char *)(v2)) + v10 + 24) + 1208) = a2;
        }
        v16 = v_add64x4(v13, v256(0x4, 0x4, 0x4, 0x4));
        v10 = v10 + 32;
        v9 = trunc128_256(v16);
        v11 = extract128_256(v16, 128);
    } while (v4 != v10);
    return;
}
