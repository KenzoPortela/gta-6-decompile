#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143723930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/animation/animation_143723810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f3b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723930_32 *v1;
    struct s_14055d640_0 *v2;
    struct s_143723930_33 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    uint32_t v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143723930_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14055d640_0 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    local_78 = 0;
    v3 = (struct s_143723930_33 *)sub_142deb4c0(v1, ((char *)((void *)this)) + 20, v2, 0, 0, ((uint64_t)(&local_78)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = VCALL(v3, 71)(v3);
    if (v4 == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_b8 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_b8, &local_98);
    v5 = *(uint128_t *)(v4 + 80);
    v6 = v_fsub32x4(local_98, local_88);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    if (this->f0x1d_8 != 0) {
        v6 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
    }
    v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14);
    v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = this->f0x18_32;
    if (this->f0x1c_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 2, v11, v15)   != 0) {
            v19 = v3->f0xd8_32;
        }
    }
    v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(rsqrtps(v18), v11), 0x3f800000), v_select32x4(v15, v_fmul32x4(rsqrtps(v14), v6), 0x3f800000)), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return (uint32_t)(((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ this->f0x1e_8);
}
