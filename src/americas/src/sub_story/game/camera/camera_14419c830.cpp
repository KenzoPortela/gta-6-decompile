#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419c830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_14419c7c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

uint64_t class_1465b0980::vf13()
{
    struct class_1465b0980 *self = this;
    struct s_14419c830_32 *v1;
    struct s_14419c830_33 *v2;
    uint64_t v3, v12, v21;
    struct s_14419c830_34 *v4;
    struct s_14419c830_36 *v5;
    uint32_t v6, v10, v11, v13, v19, v20;
    struct s_14419c830_37 *v7, *v14;
    uint8_t v8, v30;
    struct s_14419c830_38 *v9;
    struct s_14419c830_39 *v15;
    uint128_t v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29;
    uint32_t local_24;

    v1 = (struct s_14419c830_32 *)self->f0x50_64;
    if (v1->f0x30_32 != 17) {
        v2 = NULL;
    } else {
        ((void (*)(FD_ANYARGS))sub_145a08e10)(17,   &v2);
        v1 = (struct s_14419c830_32 *)self->f0x50_64;
    }
    ((void (*)(FD_ANYARGS))sub_145a08e10)(v1->f0x2c_32,   &v3);
    v4 = (struct s_14419c830_34 *)sub_14510c5f0();
    if (v3 == 0 || v2 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_14419c830_34 *)v4->f0x40_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = ((struct s_14006d0b0_0 *)(*(ptr_u *)(((char *)((void *)v4)) + 72)));
    v6 = *(uint32_u *)(self->f0x50_64 + 72);
    if (v6 >= v5->f0xc4_32) {
        return v6;
    }
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)self))->vf13();
    v7 = (struct s_14419c830_37 *)self->f0x18_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7, &local_24);
        if (local_24 == 0x27a450bb) {
            v8 = v2->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)v8 & 0x1f;
            v11 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v12 = v11 << 2;
            v13 = *(uint32_u *)(v9->f0x28_64 + v12) << 5;
            self->f0x58_32 = (v10 << 17) | (v13 & 0xffc00000) | v11;
            v14 = (struct s_14419c830_37 *)self->f0x18_64;
            *(uint128_t *)&self->f0x60_32 = *(uint128_t *)(((char *)((void *)v5)) + ((uint64_t)*(uint32_u *)(self->f0x50_64 + 72) << 4) + 208);
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v16 = self->f0x60_32;
            v17 = self->f0x64_32;
            v18 = self->f0x68_32;
            v19 = v15->f0x30_32;
            v20 = *(uint32_u *)(v15->f0x28_64 + v12);
            v21 = (((v13 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0 ? 0 : v11 * v15->f0x8_32 + v15->f0x0_64;
            v22 = *(uint128_t *)(v21 + 112);
            v23 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v21 + 96), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(v21 + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v21 + 64), v22)));
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_shuffle32x4(v23, v22, 0, 1, 2, 7);
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v25));
            v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)v14)) + 992) = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            v30 = (v14->f0x458_8 & 0x7d) | 0x80;
            v14->f0x458_8 = v30;
            return (v21 & 0xffffffffffffff00) | v30;
        }
    }
    v4 = (struct s_14419c830_34 *)self->vt->vf14__purecall(self);
    return (uint64_t)v4;
}
