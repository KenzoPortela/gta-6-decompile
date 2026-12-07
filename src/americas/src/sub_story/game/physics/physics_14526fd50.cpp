#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14526fd50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/renderer/renderer_1452707a0.h"

void class_146208200::vf6(struct s_140a5db50_1 *a2, struct s_140388ac0_34 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    float v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    this->f0xa8_64 = a2->f0x8_64;
    v2 = a2->f0x60_f32;
    if (!(v2 > 0.0f)) {
        v2 = a3->f0x3c_f32;
    }
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xfffffff0) | ((uint32_t)a2->f0x7e_8 & 0xf);
    this->f0x88_16 = f32_to_i64_trunc(v2);
    this->f0x8c_16 = a2->f0x68_16;
    this->f0x8a_16 = f32_to_i64_trunc(a2->f0x64_f32);
    this->f0x95_8 = (this->f0x95_8 & 0xef) | ((a2->f0x64_f32 > 0.0f) << 4);
    v3 = a2->f0x48_32;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x42) != 0), 0)) {
        if (((uint8_t)v3 & 0x40) != 0) {
            this->f0x94_8 = this->f0x94_8 | 4;
        }
        if (((uint8_t)v3 & 4) != 0) {
            this->f0x37_8 = this->f0x37_8 | 0x10;
        }
        if (((uint8_t)v3 & 2) != 0) {
            this->f0x36_8 = this->f0x36_8 | 0x40;
        }
    } else if (((uint8_t)v3 & 4) != 0) {
        this->f0x37_8 = this->f0x37_8 | 0x10;
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        this->f0x36_8 = this->f0x36_8 | 2;
    }
    this->f0x34_32 = ((v3 & 0x10) << 26) | (this->f0x34_32 & 0xbfffffff);
    this->sub_14526ff10(((struct s_1452707a0_1 *)(a2)), v1);
    v4 = (uint64_t)this->vt->vf7;
    if (__builtin_expect(!!(v4 != (uint64_t)sub_14526fea0), 0)) {
        ((fn_t)v4)(this, a2); return;
    }
    sub_14526fea0(this, ((struct class_14659d760 *)(a2))); return;
}

void sub_14526fea0(void *a1, struct s_14526fea0_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v4;

    v1 = a2->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(uint64_u *)(a2->f0x28_64 + (v2 << 3));
        if (v4 != 0) {
            VCALL(a1, 8)(a1, v4);
            v3 = a2->f0x30_16;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}

void class_146208200::sub_14526ff10(struct s_1452707a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    uint64_t v22, v23;
    uint8_t local_98;
    uint8_t local_88[64];

    sub_1452707a0(((struct s_141a276b0_0 *)(local_88)), a2);
    if (a3 != NULL) {
        v1 = *(uint128_t *)&local_88[48];
        v2 = *(uint128_t *)a3;
        v3 = *(uint32_u *)&local_88[4];
        v4 = *(uint128_t *)(((char *)(a3)) + 16);
        v5 = *(uint32_u *)&local_88[8];
        v6 = *(uint128_t *)(((char *)(a3)) + 32);
        v7 = *(uint32_u *)&local_88[24];
        v8 = *(uint32_u *)&local_88[40];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v1);
        v11 = *(uint32_u *)local_88;
        v12 = *(uint32_u *)&local_88[16];
        v13 = *(uint32_u *)&local_88[20];
        v14 = *(uint32_u *)&local_88[32];
        v15 = *(uint32_u *)&local_88[36];
        v16 = v_shuffle32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))), *(uint128_u *)&local_88[16], 0, 1, 2, 7);
        v17 = (uint32_t)v10;
        v18 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48))));
        v19 = v_shuffle32x4(v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))), *(uint128_u *)&local_88[32], 0, 1, 2, 7);
        *(uint128_t *)local_88 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)&local_88[16] = v16;
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_88[32] = v19;
        v21 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20)));
        v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    }
    v23 = (uint64_t)this->vt->vf46;
    if (__builtin_expect(!!(v23 != (uint64_t)class_14633e180__vf46_off1), 0)) {
        if (__builtin_expect(!!(v23 != (uint64_t)sub_14011d0a0), 0)) {
            ((fn_t)v23)(this, local_88, 0, 1, 0);
        } else {
            local_98 = 0;
            sub_14011d0a0(this, local_88, 0, 0);
        }
    } else {
        class_14633e180__vf46_off1((struct class_1462e6510 *)this, ((struct s_140118050_0 *)(local_88)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    }
    return;
}
