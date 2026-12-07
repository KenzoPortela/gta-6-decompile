#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

uint64_t class_146500a50::vf2(struct s_14204f370_1 *a2, uint64_t a3, uint128_t a4)
{
    struct class_146500a50 *self = this;
    struct s_14204f370_32 *v1;
    struct s_14204f370_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    float v9, v11, v12, v14, v15, v18, v19;
    struct s_14204f370_34 *v10;
    bool v13, v16, v20;
    uint16_t v17;

    v1 = (struct s_14204f370_32 *)sub_1453c0100(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14204f370_33 *)v1->f0x18_64;
    v3 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0x258_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    if (0.0f >= as_f32((uint32_t)v4)) {
        v5 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v4)) {
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v4))) {
        v5 = 0x3f800000;
    } else {
        v5 = powf(f32_fma(as_f32((uint32_t)v4), 0.94786733f, 0.052132703f), 2.4f);
        a4 = __clobbered_xmm3;
    }
    v6 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    if (0.0f >= as_f32((uint32_t)v6)) {
        v7 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v6)) {
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v6))) {
        v7 = 0x3f800000;
    } else {
        v7 = powf(f32_fma(as_f32((uint32_t)v6), 0.94786733f, 0.052132703f), 2.4f);
        a4 = __clobbered_xmm3;
    }
    if (0.0f >= as_f32((uint32_t)v3)) {
        v8 = 0;
    } else if (0.04045f >= as_f32((uint32_t)v3)) {
        v8 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.07739938f), 0, 32);
    } else if (!(1.0f >= as_f32((uint32_t)v3))) {
        v8 = 0x3f800000;
    } else {
        v8 = powf(f32_fma(as_f32((uint32_t)v3), 0.94786733f, 0.052132703f), 2.4f);
        a4 = __clobbered_xmm3;
    }
    v9 = (float)(int32_t)(uint32_t)a2->f0x90_8 * 0.003921569f;
    if (__builtin_expect(!!((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), v5, 0, 1, 4, 3), insert128(a4, as_u32(v9), 0, 32), 0, 1, 2, 4), *(uint128_u *)&self->f0x20_32) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        self->f0x20_32 = v8;
        self->f0x24_32 = v7;
        self->f0x28_32 = v5;
        self->f0x2c_f32 = v9;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    v10 = (struct s_14204f370_34 *)v2->f0x250_64;
    v11 = self->f0x30_f32;
    v12 = v10->f0x54_f32;
    v13 = f32_unordered(v11, v12);
    if (__builtin_expect(!!(f32_lessgreater(v11, v12) || v13), 0)) {
        self->f0x30_f32 = v12;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
        v10 = (struct s_14204f370_34 *)v2->f0x250_64;
    }
    v14 = v10->f0x60_f32;
    v15 = self->f0x34_f32;
    v16 = f32_unordered(v15, v14);
    if (__builtin_expect(!!(f32_lessgreater(v15, v14) || v16), 0)) {
        self->f0x34_f32 = v14;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    v17 = a2->f0x88_16;
    v18 = self->f0x38_f32;
    v19 = (float)(int32_t)(uint32_t)v17;
    v20 = f32_unordered(v18, v19);
    if (f32_lessgreater(v18, v19) || v20) {
        self->f0x38_f32 = v19;
        return sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    return v17;
}
