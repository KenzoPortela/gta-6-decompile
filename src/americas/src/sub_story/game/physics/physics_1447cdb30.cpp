#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cdb30.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1447cdae0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667b440::vf16(struct class_14667b360 *a2, struct s_1400f9050_37 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint8_t v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)a4;
    v8 = a2->f0x2c_32;
    v9 = v_fmax_x86_32x4(v4, v6);
    v10 = v_fmin_x86_32x4(v4, v6);
    v11 = (uint128_t)as_u32(this->f0x14_f32 - as_f32((uint32_t)v2));
    v12 = v_shuffle32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5);
    v13 = *(uint128_t *)a3;
    v14 = a2->f0x14_32;
    v15 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v13);
    v16 = (uint32_t)v15;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fmax_x86_32x4(v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v10, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v9, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v9, v10), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v17)), 0);
    v19 = v_shuffle32x4(v15, v18, 0, 5, 2, 3);
    v20 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v12, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3;
    if (v20 != 3) {
        v21 = v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a2)) + 64));
        local_58 = v21;
        this->vt->vf4(this, v21, &local_58);
        local_68 = v17;
        local_78 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        sub_1447cdae0(this, &local_68, &local_78);
        local_88 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
        sub_144ee47b0(this, &local_88);
    }
    return v20 != 3;
}
