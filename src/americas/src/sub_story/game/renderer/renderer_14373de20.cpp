#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142ce9620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146358f60::vf4(struct s_14004dc20_0 *a2)
{
    struct class_146358f60 *self = this;
    struct s_14373de20_32 *v1;
    struct s_14373de20_33 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14373de20_32 *)sub_144e6ea00(a2, self->f0x10_32);
    v2 = (struct s_14373de20_33 *)sub_144e6ea00(a2, self->f0x14_32);
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144dd7510(v1->f0x9c_32);
    }
    if (v2 == NULL) {
        return 0;
    }
    v4 = (void *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    local_b8 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = *(uint128_t *)(((char *)(v4)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v5 = local_88;
    v6 = local_98;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v7);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
        VCALL(v3, 142)(v3, &local_a8, 0, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
        VCALL(v4, 142)(v4, &local_d8, 0);
        v12 = self->f0x18_32;
        v13 = v_shuffle32x4(v_fmul32x4(v11, local_a8), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v15 = *(uint128_u *)&self->f0x18_32;
        v16 = v_shuffle32x4(v_fmul32x4(v11, local_d8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 1, 1, 5, 5)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = v_fsub32x4(v5, v6);
            v19 = v_fmul32x4(v15, v15);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)));
        }
    }
    return 0;
}
