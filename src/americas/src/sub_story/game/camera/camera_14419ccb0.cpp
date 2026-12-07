#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_14419cbd0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

uint64_t class_1465b0a20::vf13()
{
    struct s_14419ccb0_32 *v1;
    uint64_t v2, v6, v7;
    struct s_14419ccb0_34 *v3;
    void *v4;
    float v5;
    uint8_t v8;
    struct s_14419ccb0_35 *v9;
    uint32_t v10;
    uint32_t local_24;

    ((void (*)(FD_ANYARGS))sub_145a08e10)(18,   &v1);
    ((void (*)(FD_ANYARGS))sub_145a08e10)(*(uint32_u *)(this->f0x50_64 + 44),   &v2);
    v3 = (struct s_14419ccb0_34 *)sub_14510c5f0();
    if (__builtin_expect(!!(v2 == 0 || v1 == NULL || (int8_t)v3->f0x8c_8 > -1), 1)) {
        return (uint64_t)v3;
    }
    if (*(uint32_u *)(this->f0x50_64 + 76) == 0) {
        return (uint64_t)v3;
    }
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->vf13();
    v4 = (void *)this->f0x18_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4, &local_24);
        if (local_24 == 0x27a450bb) {
            v5 = (float)*(int32_u *)(this->f0x50_64 + 76);
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            this->f0x60_32 = f32_to_i32_trunc(v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff));
            v8 = v1->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            this->f0x58_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            this->f0x5c_32 = v3->f0x50_32;
            v3 = (struct s_14419ccb0_34 *)this->sub_14419ce80((uint64_t)(0));
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_14419ccb0_34 *)this->vt->vf14__purecall(this);
    return (uint64_t)v3;
}

void class_1465b0a20::vf14()
{
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->vf14();
    this->f0x58_32 = 0x1ffff;
    this->f0x60_32 = 0;
    return;
}

void class_1465b0a20::vf15()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14419ce10_32 *v3;

    if (this->f0x18_64 == 0) {
        return;
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            this->sub_14419ce80(); return;
        }
    }
    return;
}

int8_t class_1465b0a20::sub_14419ce80(uint64_t x1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v14, v15, v16;
    struct s_14419ce80_32 *v2;
    struct s_14419ce80_33 *v3;
    uint128_t v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v34;
    struct s_14419ce80_34 *v13;
    uint64_t v17, v31;
    uint8_t v35;
    uint8_t local_b8[60];

    v1 = this->f0x58_32;
    v2 = (struct s_14419ce80_32 *)this->f0x18_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (v6 & v5) ^ v5;
    ((void (*)(FD_ANYARGS))sub_1410675e0)(local_b8, (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | v7) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64, this->f0x5c_32, v7);
    v8 = this->f0x58_32;
    v9 = *(uint32_u *)&local_b8[8];
    v10 = *(uint32_u *)&local_b8[24];
    v11 = *(uint32_u *)&local_b8[40];
    v12 = *(uint32_u *)&local_b8[56];
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    v14 = v8 & 0x1ffff;
    v15 = v13->f0x30_32;
    v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    v17 = (((v8 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14 * v13->f0x8_32 + v13->f0x0_64;
    v18 = *(uint128_t *)(v17 + 96);
    v19 = *(uint128_t *)(v17 + 112);
    v20 = *(uint128_t *)(v17 + 64);
    v21 = *(uint128_t *)(v17 + 80);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = *(uint32_u *)local_b8;
    v24 = *(uint32_u *)&local_b8[4];
    v25 = *(uint32_u *)&local_b8[16];
    v26 = *(uint32_u *)&local_b8[20];
    v27 = *(uint32_u *)&local_b8[32];
    v28 = *(uint32_u *)&local_b8[36];
    v29 = *(uint32_u *)&local_b8[48];
    v30 = *(uint32_u *)&local_b8[52];
    v31 = *(uint64_u *)(this->f0x50_64 + 80) + ((uint64_t)this->f0x60_32 << 4);
    v32 = *(uint32_u *)v31;
    v33 = *(uint32_u *)(v31 + 8);
    v34 = *(uint32_u *)(v31 + 4);
    *(uint128_t *)(((char *)((void *)v2)) + 992) = v_fmuladd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20))), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v20))), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20))), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v19)))))));
    v35 = (v2->f0x458_8 & 0x7d) | 0x80;
    v2->f0x458_8 = v35;
    return v35;
}
