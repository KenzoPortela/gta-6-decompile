#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/weapons/weapons_144212860.h"
#include "americas/src/sub_story/game/weapons/weapons_144212960.h"

void class_1465c0c80::sub_140a050a0()
{
    uint32_t v1;
    void *v2, *v4;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0xc_32;
    if ((uint8_t)sub_140006170(v1) == 0) {
        *(uint128_t *)this->f0x40_64 = 0;
        this->f0x80_32 = 0;
        *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
        return;
    }
    v2 = ((char *)((void *)this)) + 80;
    v3 = *(uint128_t *)v2;
    local_28 = *(uint128_t *)this->f0x38_64;
    v4 = (void *)this->f0x10_64;
    local_38 = v3;
    sub_140a055f0(v1, v4, ((char *)((void *)this)) + 132, ((char *)((void *)this)) + 136, ((uint64_t)(&local_28)), ((uint64_t)(&local_38)));
    *(uint128_t *)v2 = *(uint128_t *)this->f0x38_64;
    this->sub_140a05140(); return;
}

void class_1465c0c80::sub_140a05140()
{
    struct s_140a05140_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    float v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((struct s_140a05140_32 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3))));
    v2 = *(uint32_u *)((v1->f0x1c_8 != 0 ? (uint64_t)&g_14abbef40 : (uint64_t)&g_14a958358) + 12);
    v3 = *(uint128_t *)this->f0x38_64;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    this->f0x80_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5);
    this->sub_140a05220(&local_24, &local_28, v2);
    *(uint64_u *)this->f0x40_64 = v_fmul32x4(v_fmul32x4(v_fmul32x4((uint128_t)*(uint64_u *)this->f0x38_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v_shuffle32x4((uint128_t)local_24, (uint128_t)local_28, 0, 4, 2, 3)), (uint128_t)v1->f0x10_64);
    return;
}

void class_1465c0c80::sub_140a05220(void *a2, void *a3, uint128_t a4)
{
    void *v1;
    struct s_140a05220_32 *v2;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(ptr_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3));
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 29) != 1), 0)) {
        this->sub_144212860(a4);
        sub_144212960(this->f0x8c_32, *(uint8_t *)(((char *)(v1)) + 30), a2, a3, (uint32_t)a4);
    } else {
        local_4c = this->f0x84_32;
        local_50 = this->f0x88_32;
        this->sub_140a05380(*(uint8_t *)(((char *)(v1)) + 30), a2, a3, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)), (uint32_t)a4);
        this->sub_140a05310(local_4c, local_50);
    }
    v2 = (struct s_140a05220_32 *)this->f0x60_64;
    *(float_u *)a2 = *(float_u *)a2 * v2->f0x0_f32;
    *(float_u *)a3 = *(float_u *)a3 * v2->f0x4_f32;
    return;
}

void class_1465c0c80::sub_140a05310(uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    this->f0x84_32 = a2;
    this->f0x88_32 = a3;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    this->f0x8c_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) * 0.70710677f;
    return;
}

void class_1465c0c80::sub_140a05380(uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if ((a2 & 1) == 0) {
        *(uint32_u *)a3 = 0x3f800000;
        v4 = 0x3f800000;
    } else {
        *(uint32_u *)a3 = (uint32_t)sub_140a05460(*(uint32_u *)this->f0x78_64, *(uint32_u *)this->f0x68_64, *(uint32_u *)this->f0x70_64, 1.0f, v2, v3, 0);
        v4 = sub_140a05460(*(uint32_u *)this->f0x78_64, *(uint32_u *)this->f0x68_64, *(uint32_u *)this->f0x70_64, 1.0f, v1, v3, 0);
    }
    *(uint32_u *)a4 = v4;
    return;
}

float sub_140a05460(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    float v2;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    sub_140a054b0(a1, a2, a3, a4, ((uint64_t)(v1)), v2, a7);
    return v2 * *(float_u *)v1;
}

void sub_140a054b0(uint128_t a1, float a2, float a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v3, v8, v9, v12, v13, v14;
    void *v2;
    uint128_t v4, v5, v6, v7, v10, v11, v15;

    v1 = as_f32(a6);
    v2 = (void *)a5;
    v3 = *(float_u *)v2;
    if (((!f32_lessgreater(as_f32((uint32_t)a1), 0.0f) & !f32_unordered(as_f32((uint32_t)a1), 0.0f)) | (a7 ^ 1)) == 0 && !(v3 * as_f32((uint32_t)a1) >= 0.0f)) {
        v4 = 0;
    } else {
        v4 = (uint128_t)as_u32(v3);
    }
    v5 = v_shuffle32x4(insert128(a4, as_u32(as_f32((uint32_t)a4) * as_f32((uint32_t)a1)), 0, 32), v4, 0, 4, 2, 3);
    v6 = v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) >= as_f32((uint32_t)v7))), 0)) {
        v8 = v1 * a3;
        v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6);
        v10 = insert128(v7, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v10)), v10, insert128(v7, as_u32(f32_min_x86(v9, v8)), 0, 32));
        if (((uint8_t)(v_fcmp_olt32x4(v5, 0) >> 32) & 1) != 0) {
            v12 = -1.0f;
        } else {
            v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f) & 0x3f800000);
        }
        v13 = f32_fma(-as_f32((uint32_t)v11), v12, as_f32((uint32_t)v4));
    } else {
        v14 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000)) * a2, v1, as_f32((uint32_t)v4));
        v15 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v15)), v15, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v14)), 0, 32)));
    }
    *(float_u *)v2 = v13;
    return;
}

void sub_140a055f0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_140a055f0_32 *v3;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v8, v9, v10, v21;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((struct s_140a055f0_16 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 3))));
    if (v3->f0x1d_8 == 1) {
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)v1;
        v6 = v_fsub32x4(v5, v4);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = *(float_u *)&g_14abbef4c * 30.0f * v3->f0x18_f32;
        if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) > as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(2.0f, v10)))), 0)) {
            v11 = v_fmul32x4(v5, v5);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v5);
            v16 = v_fmul32x4(v4, v4);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v4), v15);
            if (-0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                v21 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                *(float_u *)a3 = (1.0f - f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15))) * *(float_u *)a3;
                *(float_u *)a4 = (1.0f - f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) * *(float_u *)a4;
            }
        }
    }
    return;
}
