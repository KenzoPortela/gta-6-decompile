#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442d440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14442d3b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_1466009b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442d440_32 *v1;
    uint64_t v2;
    struct s_14442d440_33 *v3;
    struct s_14442d440_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    struct s_144e40a00_0 *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14442d440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_14442d440_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14442d440_34 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
        local_98 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_98, &local_68);
        local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v5 = v_shuffle32x4(v_fsub32x4(local_68, local_78), 0, 0, 1, 6, 3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5);
        v10 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v10, &local_88,   &v10);
            v11 = v_shuffle32x4(0, local_88, 4, 5, 2, 7);
        }
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = this->f0x18_32;
        v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(rsqrtps(v14), v11), *(uint128_t *)(((char *)((void *)v4)) + 80)), v9), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}
