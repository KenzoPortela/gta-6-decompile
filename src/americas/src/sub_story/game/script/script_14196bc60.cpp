#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196bc60.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/script/script_1457e60a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8eea0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

void class_146376aa0::vf19(struct s_14196bc60_1 *a2, uint64_t a3)
{
    struct class_146376aa0 *self = this;
    struct s_14196bc60_32 *v1;
    struct s_14196bc60_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t v6;
    int32_t v7, v9;
    bool v8;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[64];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_a8[104];

    v1 = (struct s_14196bc60_32 *)a2->f0x10_64;
    local_150 = a3;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_148 = 0x3f800000;
    *(uint32_u *)&local_148[20] = 0x3f800000;
    *(uint32_u *)&local_148[40] = 0x3f800000;
    sub_141044f30(((struct s_140082520_32 *)(local_a8)));
    if (v1->f0x30_16 == 0) {
        return;
    }
    local_158 = (uint64_t)self;
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v3 << 6;
        v5 = v2->f0x8_64 + v4;
        if ((uint8_t)self->sub_14196be30(*(uint32_u *)(v5 + 44), ((struct s_1400044d0_16 *)(local_f8)), ((struct s_1400044d0_16 *)(local_108))) == 0) {
            self = (struct class_146376aa0 *)local_158;
            *(uint128_t *)&local_148[48] = *(uint128_t *)(v5 + 16);
            v6 = (uint32_t)sub_1457e60a0(self->f0x40_32, *(uint32_u *)(v5 + 36));
            local_e8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            sub_141044ef0(((struct s_140082520_32 *)(local_a8)), local_148, &local_e8, 0);
        } else {
            sub_140660460(&local_e8, local_f8, local_108);
            sub_14196bdf0(((struct s_140082520_32 *)(local_a8)), &local_e8);
            self = (struct class_146376aa0 *)local_158;
        }
        ((struct class_1463720d0 *)(self))->sub_1406602a0(((struct s_140660330_0 *)(local_a8)), *(uint32_u *)(v2->f0x8_64 + v4), ((struct s_1406604a0_0 *)(local_150)));
        v7 = v3 + 1;
        v8 = v7 >= v2->f0x10_16;
        v2 = v8 ? NULL : v2;
        v9 = v8 ? 0 : v7;
        if (v9 != 0) {
            v3 = v9;
            continue;
        }
        if (v2 == NULL) break;
        v3 = v9;
    }
    return;
}

void sub_14196bdf0(struct s_141044ef0_0 *a1, void *a2)
{
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_1411a5ca0(a2, local_58, local_68);
    sub_141044ef0(a1, local_58, local_68, 1);
    return;
}

int8_t class_146376aa0::sub_14196be30(uint32_t a2, struct s_1400044d0_16 *a3, struct s_1400044d0_16 *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v22, v23;
    float v6, v12, v13, v14, v15, v21;

    v1 = ((uint64_t)(sub_140a0f4b0(a2)));
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_14196bfd0(((void *)(v1 + 240)), a3, a4);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)(v1 + 16);
    v4 = this->f0x40_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    a3->f0x8_f32 = a3->f0x8_f32 + -0.25f;
    v6 = a4->f0x8_f32 + 2.5f;
    a4->f0x8_f32 = v6;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)a4;
    v9 = v_fmul32x4(v_fsub32x4(v3, v7), v5);
    v10 = v_fmul32x4(v_fsub32x4(v8, v7), v5);
    v11 = v_fmul32x4(v_fsub32x4(v8, v3), v5);
    v12 = *(float_u *)&g_147c32248;
    v13 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    v14 = v13 * (as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)));
    if (v14 > v12) {
        v15 = v12 / v14;
        v16 = sub_145b8ef60(v15);
        v17 = (uint32_t)v16;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_fmul32x4(v11, v18);
        v20 = v_fadd32x4(v19, v3);
        if (as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) >= v6) {
            v9 = v_fmul32x4(v9, v18);
            v11 = v19;
            v2 = __clobbered_rax;
        } else {
            v21 = v6 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
            v22 = (uint128_t)as_u32(f32_sqrt(v13 * v15 / f32_fma(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)), v21)));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v9 = v_fmul32x4(v9, v_shuffle32x4(v23, v16, 0, 1, 4, 3));
            v11 = v_fmul32x4(v11, v_shuffle32x4(v23, (uint128_t)as_u32(v21 / as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))), 0, 1, 4, 3));
            v2 = __clobbered_rax;
        }
    }
    *(uint128_t *)a3 = v_fsub32x4(v3, v9);
    *(uint128_t *)a4 = v_fadd32x4(v11, v3);
    return 1;
}

int8_t sub_14196bfd0(void *a1, void *a2, void *a3)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = ((char *)(a1)) + 48;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a2 = *(uint128_t *)v1;
            *(uint128_t *)a3 = *(uint128_t *)v2;
            return 1;
        }
    }
    return 0;
}
