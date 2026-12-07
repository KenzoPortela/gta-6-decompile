#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde4e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"

struct s_140dde690_0 *class_1465b8930::vf3()
{
    void *v1, *v9, *v12, *v18;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24;
    struct s_140dde690_0 *v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 72;
    v2 = *(uint128_t *)(this->f0x28_64 + 16);
    v3 = v_fadd32x4(v2, *(uint128_u *)(this->f0x20_64 + 16));
    local_68 = v2;
    v4 = v_shuffle32x4(v3, local_68, 0, 1, 2, 7);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v7 = v_fround_rtz32x4(v_fmul32x4(v6, v4));
    v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    v9 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    this->f0xc8_32 = (uint32_t)(v4 >> 64);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf10(0);
    v10 = this->f0xcc_32;
    v11 = *(uint128_t *)v9;
    local_78 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)v9 = v_shuffle32x4(v11, local_78, 0, 1, 6, 3);
    v12 = (void *)this->f0x28_64;
    sub_140dde690(((struct s_140dde690_0 *)(this->f0x20_64)), &local_58);
    v13 = *(uint128_t *)(((char *)(v12)) + 96);
    v14 = v_fadd32x4(v13, local_58);
    local_88 = v13;
    v15 = v_shuffle32x4(v14, local_88, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v6));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v18 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    this->f0xc8_32 = (uint32_t)(v15 >> 64);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v1,   &v19);
    v20 = (uint32_t)v19;
    v21 = *(uint128_t *)v18;
    local_98 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)v18 = v_shuffle32x4(v21, local_98, 0, 1, 6, 3);
    v22 = (struct s_140dde690_0 *)this->f0x20_64;
    v23 = *(uint128_t *)(this->f0x28_64 + 16);
    v24 = v_fadd32x4(v23, *(uint128_u *)(((char *)((void *)v22)) + 16));
    local_a8 = v23;
    this->f0xc8_32 = (uint32_t)(v_shuffle32x4(v24, local_a8, 0, 1, 2, 7) >> 64);
    return v22;
}

void sub_140dde690(struct s_140dde690_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v8, v9;
    void *v4;
    float v7;
    uint8_t local_88[16];
    uint8_t local_78[48];

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 64)));
    sub_14535e340(((void *)(a1->f0xe0_64)), local_78);
    v1 = *(uint32_u *)local_88;
    v2 = *(uint32_u *)&local_88[4];
    v3 = *(uint32_u *)&local_88[8];
    *(uint128_t *)local_88 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)local_78)));
    v4 = (void *)a1->f0x30_64;
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(v4)) + 48,   &v5);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(v4)) + 304,   &v6);
    v7 = as_f32((uint32_t)v6) + as_f32((uint32_t)v5);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)(v4)) + 176,   &v8);
    v9 = (uint128_t)as_u32(v7 * as_f32((uint32_t)v8));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_88);
    return;
}
