#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_146609ad0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_145224ba0_1 *v2;
    uint128_t v3, v4, v5;
    float v6, v8;
    bool v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[64];

    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v1);
        sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), v1);
        sub_140fc9280(&local_a8, ((struct s_1401013c0_1 *)(local_78)), 0, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x22_8, this->f0x23_8);
        v3 = local_a8;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v2);
        sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), v2);
        sub_140fc9280(&local_a8, ((struct s_1401013c0_1 *)(local_78)), 0, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x22_8, this->f0x23_8);
        v4 = local_a8;
        if ((v_fcmp_une32x4(v4, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_88);
        v5 = *(uint32_u *)&local_88[8];
        v3 = v_fsub32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    }
    if ((v_fcmp_une32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v6 = this->f0x18_f32;
    if (!(as_f32((uint32_t)v3) > v6)) {
        v7 = f32_unordered(as_f32((uint32_t)v3), v6);
        if (f32_lessgreater(as_f32((uint32_t)v3), v6) || v7 || this->f0x20_8 == 0) {
            return 0;
        }
    }
    v8 = this->f0x1c_f32;
    if (v8 > as_f32((uint32_t)v3)) {
        return 1;
    }
    return !f32_lessgreater(as_f32((uint32_t)v3), v8) & !f32_unordered(as_f32((uint32_t)v3), v8) & this->f0x21_8;
}
