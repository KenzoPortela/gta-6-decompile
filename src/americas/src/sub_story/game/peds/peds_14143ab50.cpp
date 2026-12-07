#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143ab50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_14143acd0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"

int8_t class_14667bc70::vf16(struct class_14667b360 *a2, struct s_140026270_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27;
    uint8_t v26;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x80_32;
    v2 = this->f0x2c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = this->f0x74_32;
    v5 = this->f0x7c_32;
    v6 = this->f0x70_32;
    v7 = a2->f0x70_32;
    v8 = a3->f0x0_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = this->f0x78_32;
    v11 = a3->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint128_t *)a4;
    v14 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0, 4, 1, 5);
    v15 = *(uint128_t *)a3;
    v16 = v_fmax_x86_32x4(v9, v12);
    v17 = v_fmin_x86_32x4(v9, v12);
    v18 = a2->f0x7c_32;
    v19 = a2->f0x2c_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a2->f0x80_32;
    v22 = a2->f0x74_32;
    v23 = (uint64_t)v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v17, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v16, v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v16, v17), v15, 0, 5, 2, 3);
    v24 = a2->f0x78_32;
    v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle64x2(v23, v23, 0, 0));
    v26 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v25) & v_fcmp_ole32x4(v25, v_fadd32x4(v14, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7;
    if (v26 != 7) {
        v27 = v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)a2)) + 64));
        local_58 = v27;
        this->vt->vf4(this, v27, &local_58);
        ((struct class_14667af70 *)(this))->sub_14143acd0(v25, v_shuffle64x2(v25, v25, 1, 2), v_shuffle32x4(v25, v25, 1, 1, 3, 3));
        local_68 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
        sub_144ee47b0(this, &local_68);
    }
    return v26 != 7;
}
