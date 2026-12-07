#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be3710.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_140be38b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

__regs_t sub_140be3710(struct s_140be3710_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22;
    float v19, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[48];

    sub_140be38b0(local_88);
    ((void (*)(FD_ANYARGS))sub_140be3870)(&local_98,   &v1);
    local_a8 = local_98;
    sub_1452445a0(local_78, &local_a8);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint128_t *)&local_78[32];
    v4 = *(uint128_t *)&local_78[16];
    v5 = a1->f0x0_32;
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v8 = *(uint32_u *)&local_88[4];
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v10 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v12 = *(uint32_u *)local_88;
    v13 = *(uint32_u *)&local_88[8];
    v14 = a1->f0x4_32;
    v15 = a1->f0x8_32;
    v16 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10)))))));
    v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v18 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(v19 > 1.1920929e-7f)) {
        v20 = 0;
    } else {
        atanf(as_f32((uint32_t)v18) / v19);
        v1 = __clobbered_rax;
    }
    v21 = as_f32((uint32_t)v17) + -0.5f;
    if (v21 != 0.0f) {
        v22 = ~insert128(v17, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
    } else {
        v22 = 0;
    }
    return __regs(  v1,   v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32), insert128(v20, as_u32(f32_fma(-as_f32((uint32_t)v22), as_f32((uint32_t)v20), -0.0f)), 0, 32)));
}

void sub_140be3870(void *a1)
{
    void *v1;

    v1 = (void *)sub_140d7faf0();
    if (v1 == NULL) {
        sub_1451fccf0(a1); return;
    }
    *(uint128_t *)a1 = *(uint128_t *)VCALL(v1, 6)(v1);
    return;
}
