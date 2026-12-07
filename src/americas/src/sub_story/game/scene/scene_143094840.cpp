#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143094840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/scene/scene_14185d9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf940.h"

__regs_t class_1463c8fb0::vf5(struct s_1400016d0_33 *a2, void *a3, void *a4)
{
    struct s_143094840_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23;
    float v19, v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    if ((uint8_t)sub_1459cf940(a2, a3) == 0) {
        v1 = (struct s_143094840_32 *)sub_1452503a0(a2->f0x9c_32);
        if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 281) {
            return __regs(  (uint64_t)v1,   0x7f7fffff);
        }
        v2 = local_68;
        v3 = v_fsub32x4(v2, *(uint128_u *)(((char *)((void *)v1)) + 1968));
        v4 = v_fmul32x4(v3, v3);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0025000002f) {
            return __regs(  (uint64_t)v1,   0x7f7fffff);
        }
    } else {
        v2 = local_68;
    }
    v5 = *(uint128_t *)a4;
    v6 = this->f0x10_32;
    v7 = *(uint128_t *)(((char *)(a4)) + 16);
    v8 = this->f0x14_32;
    v9 = *(uint128_t *)(((char *)(a4)) + 32);
    v10 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v11 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v9), 0, v_fneg32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 48))))));
    v12 = v_shuffle32x4(v5, v9, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v12, v10, 2, 6, 3, 7);
    v14 = (uint32_t)v11;
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v12, v10, 0, 4, 1, 5));
    v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v15));
    v17 = VCALL(a3, 10)(a3, v11, v15, v13);
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a2,   &v1,   &v18);
    v19 = as_f32((uint32_t)v18) + as_f32((uint32_t)v17);
    v20 = this->f0x18_f32;
    if (this->f0x20_8 != 0) {
        v20 = v20 * v19;
    }
    if (f32_max_x86(as_f32((uint32_t)v16 ^ 0x80000000), as_f32((uint32_t)v16)) > v20 * 0.5f) {
        return __regs(  (uint64_t)v1,   0x7f7fffff);
    }
    v21 = this->f0x1c_f32;
    if (this->f0x21_8 != 0) {
        v21 = v21 * v19;
    }
    v22 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    if ((double)f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) > (double)v21 * 0.5) {
        return __regs(  (uint64_t)v1,   0x7f7fffff);
    }
    v23 = v_fmul32x4(v16, v16);
    return __regs(  (uint64_t)v1,   v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
}
