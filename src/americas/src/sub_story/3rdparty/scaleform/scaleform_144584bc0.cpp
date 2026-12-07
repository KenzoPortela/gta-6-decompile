#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144584bc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

void sub_144584bc0(void *a1, struct s_144584bc0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a3;
    v2 = a2->f0x0_32;
    v3 = a2->f0x10_32;
    v4 = a2->f0x20_32;
    v5 = a2->f0x30_32;
    v6 = *(uint128_t *)(((char *)(a3)) + 16);
    v7 = *(uint128_t *)(((char *)(a3)) + 32);
    v8 = *(uint128_t *)(((char *)(a3)) + 48);
    v9 = a2->f0x4_32;
    v10 = a2->f0x14_32;
    v11 = a2->f0x24_32;
    v12 = a2->f0x34_32;
    v13 = a2->f0x18_32;
    v14 = a2->f0x8_32;
    v15 = a2->f0x28_32;
    v16 = a2->f0x2c_32;
    v17 = a2->f0x38_32;
    v18 = a2->f0xc_32;
    v19 = a2->f0x3c_32;
    v20 = a2->f0x1c_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v4, v4, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v8, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1))));
    return;
}

void sub_144584cc0(void *a1, struct s_144584cc0_1 *a2, struct s_144584cc0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a4;
    v2 = a2->f0x0_32;
    v3 = a3->f0x0_32;
    v4 = *(uint128_t *)(((char *)(a4)) + 16);
    v5 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = a2->f0x4_32;
    v8 = a3->f0x4_32;
    v9 = a2->f0x8_32;
    v10 = a3->f0x8_32;
    v11 = a2->f0xc_32;
    v12 = a3->f0xc_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1))));
    *(uint128_t *)(((char *)(a1)) + 32) = v5;
    *(uint128_t *)(((char *)(a1)) + 48) = v6;
    return;
}

struct s_140185980_3 *class_146631d90::vf4(struct s_14012ea30_0 *a2)
{
    struct class_146631d90 *self = this;
    struct s_14511e990_0 *v1;
    uint8_t local_58[32];
    uint8_t local_38[32];

    self->f0x10_32 = a2->f0x0_32;
    self->f0x14_32 = a2->f0x4_32;
    self->f0x18_32 = a2->f0x8_32;
    self->f0x1c_32 = a2->f0xc_32;
    self->f0x20_32 = a2->f0x10_32;
    self->f0x24_32 = a2->f0x14_32;
    self->f0x28_32 = a2->f0x18_32;
    self->f0x2c_32 = a2->f0x1c_32;
    *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)self)) + 288);
    sub_14511e990(((struct s_140185980_3 *)(local_58)), ((struct s_14455fc50_35 *)(((char *)((void *)self)) + 352)));
    *(v256_u *)local_38 = *(v256_u *)local_58;
    *(v256_u *)local_58 = *(v256_u *)&self->f0x10_32;
    v1 = (struct s_14511e990_0 *)sub_14511e990(((struct s_140185980_3 *)(local_58)), ((struct s_14455fc50_35 *)(local_38)));
    *(v256_u *)(((char *)((void *)self)) + 480) = *(v256_u *)local_58;
    return v1;
}

void class_146631d90::vf11()
{
    float v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19;
    bool v5, v8, v13, v14;
    void *v20, *v22;
    uint128_t v21;
    v256_t v23;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if (this->f0x280_8 != 1) {
        return;
    }
    v2 = this->f0x1d0_f32;
    v1 = this->f0x1c0_f32;
    if (v2 != v1) {
        v3 = this->f0x1c8_f32;
    } else {
        v4 = this->f0x1d8_f32;
        v3 = this->f0x1c8_f32;
        v5 = f32_unordered(v4, v3);
        if (!f32_lessgreater(v4, v3) && !v5) {
            v6 = this->f0x1d4_f32;
            v7 = this->f0x1c4_f32;
            v8 = f32_unordered(v6, v7);
            if (!f32_lessgreater(v6, v7) && !v8) {
                v9 = this->f0x1dc_f32;
                v10 = this->f0x1cc_f32;
                if (v9 == v10) goto L_b14;
            }
        }
    }
    v11 = this->f0x1c4_f32;
    v12 = this->f0x1cc_f32;
    v13 = f32_unordered(v3, v1);
    if (!f32_lessgreater(v3, v1) && !v13) {
        v14 = f32_unordered(v12, v11);
        if (!f32_lessgreater(v12, v11) && !v14) goto L_b14;
    }
    v16 = this->f0x1dc_f32;
    v15 = this->f0x1d8_f32;
    v17 = this->f0x1d4_f32;
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[60] = 0x3f800000;
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    *(uint32_u *)&local_188[60] = 0x3f800000;
    v18 = 1.0f / (v15 - v2);
    *(float_u *)local_148 = (v3 - v1) * v18;
    v19 = 1.0f / (v16 - v17);
    *(float_u *)&local_148[20] = (v12 - v11) * v19;
    *(float_u *)&local_188[12] = v18 * (v1 + v3 - (v2 + v15));
    *(uint32_u *)&local_148[40] = 0x3f800000;
    *(float_u *)&local_188[28] = (v16 - (v12 + v11) + v17) * v19;
    sub_144584bc0(((char *)((void *)this)) + 576, ((struct s_14027aab0_32 *)(local_188)), local_148);
    goto L_b16;
L_b14:
    *(v256_u *)(((char *)((void *)this)) + 608) = *(v256_u *)&g_149e2ffd0;
    *(v256_u *)(((char *)((void *)this)) + 576) = *(v256_u *)&g_149e2ffb0;
L_b16:
    v20 = (void *)sub_1445850c0(this);
    v21 = *(uint128_t *)(((char *)((void *)this)) + 320);
    local_1a8 = *(uint128_t *)(((char *)((void *)this)) + 336);
    local_198 = v21;
    sub_144584cc0(local_148, ((struct s_14007c4d0_32 *)(&local_198)), ((struct s_14007c4d0_32 *)(&local_1a8)), ((char *)((void *)this)) + 576);
    sub_144584bc0(local_188, ((struct s_14027aab0_32 *)(((char *)((void *)this)) + 384)), v20);
    v22 = ((char *)((void *)this)) + 48;
    sub_144584bc0(local_108, ((struct s_14027aab0_32 *)(local_148)), local_188);
    sub_145183cc0(local_c8, ((struct s_14029a420_1 *)(local_108)), v22);
    v23 = *(v256_u *)local_c8;
    *(v256_u *)(((char *)((void *)this)) + 544) = *(v256_u *)&local_c8[32];
    *(v256_u *)(((char *)((void *)this)) + 512) = v23;
    this->f0x280_8 = 0;
    return;
}

void *sub_1445850c0(struct class_146631d90 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    struct s_1445850c0_32 *v3;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x284_32;
    if (v1 == 0) {
        return ((char *)((void *)a1)) + 96;
    }
    v2 = (void *)a1->f0x288_64;
    if (v2 == NULL) {
        return ((char *)((void *)a1)) + 96;
    }
    if (v1 == 2) {
        v3 = ((struct s_140014c60_34 *)(*(ptr_u *)v2));
        v4 = ((char *)((void *)a1)) + 224;
        local_10 = 0x3f800000;
        local_18 = (uint64_t)v4;
        v5 = ((char *)((void *)a1)) + 96;
        v6 = NULL;
    } else {
        if (v1 != 1) {
            return ((char *)((void *)a1)) + 96;
        }
        v3 = ((struct s_140014c60_34 *)(*(ptr_u *)v2));
        v6 = ((char *)((void *)a1)) + 160;
        local_10 = 0x3f800000;
        local_18 = 0;
        v5 = ((char *)((void *)a1)) + 96;
        v4 = v6;
    }
    ((fn_t)v3->f0x18_64)(v2, v5, v3, v6);
    return v4;
}
