#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442c5d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14442c540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t class_146600dd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442c5d0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    float v4, v5, v6, v8, v9, v10;
    uint128_t v7, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14442c5d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = v1 == NULL;
    if (((v2 == 0) | v3) != 0) {
        return 0;
    }
    v4 = this->f0x18_f32;
    if (!(v4 >= 0.0f)) {
        v5 = -1.0f;
    } else {
        v6 = this->f0x1c_f32;
        if (!(v6 > v4)) {
            v5 = -1.0f;
        } else {
            v7 = sub_1451e9e50(v1->f0xf8_16, v4, v6, 0xe9ceb994);
            v5 = as_f32((uint32_t)v7);
        }
    }
    v8 = this->f0x20_f32;
    if (!(v8 >= 0.0f)) {
        v9 = -1.0f;
    } else {
        v10 = this->f0x24_f32;
        if (!(v10 > v8)) {
            v9 = -1.0f;
        } else {
            v11 = sub_1451e9e50(v1->f0xf8_16, v8, v10, 0xe9ceb994);
            v9 = as_f32((uint32_t)v11);
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_78);
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, local_88);
    if (this->f0x28_8 == 1) {
        v12 = v_shuffle32x4(0, *(uint128_u *)local_88, 0, 1, 6, 7);
        *(uint128_t *)local_78 = v_shuffle32x4(0, *(uint128_u *)local_78, 0, 1, 6, 7);
        *(uint128_t *)local_88 = v12;
    }
    if (this->f0x29_8 == 1) {
        *(uint32_u *)&local_78[8] = 0;
        *(uint32_u *)&local_88[8] = 0;
    }
    v13 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)local_88);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (0.0f > v9 || (v17 = (uint128_t)as_u32(v9 * v9), (v_fcmp_uge32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        if (!(0.0f > v5)) {
            v18 = (uint128_t)as_u32(v5 * v5);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
