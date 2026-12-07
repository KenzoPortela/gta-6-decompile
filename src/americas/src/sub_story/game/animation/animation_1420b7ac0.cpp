#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7ac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/task/ai_140ed5560.h"

void *class_1465b88b0::vf3()
{
    void *v1, *v2, *v3, *v4, *v17;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 16;
    v2 = ((char *)((void *)this)) + 128;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v3 = *(uint128_t *)(this->f0x20_64 + 64);
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)v2))->vf10(0);
    v4 = ((char *)((void *)this)) + 288;
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)v4))->vf10(0);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v6 = v_fadd32x4(v5, *(uint128_u *)(((char *)((void *)this)) + 112));
    local_78 = v5;
    v7 = v_shuffle32x4(v6, local_78, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v7));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    *(uint128_t *)v3 = *(uint128_t *)(this->f0x20_64 + 256);
    sub_14037fea0(((struct class_1465bbed0 *)(v2)));
    sub_14037fea0(((struct class_1465bbed0 *)(v4)));
    v12 = local_58;
    v13 = v_fadd32x4(v12, local_68);
    local_88 = v12;
    v14 = v_shuffle32x4(v13, local_88, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v9));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v17 = (void *)this->f0x20_64;
    *(uint128_t *)v3 = *(uint128_t *)(((char *)(v17)) + 64);
    return v17;
}
