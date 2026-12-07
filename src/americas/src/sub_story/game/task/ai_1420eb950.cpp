#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420eb950.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146604d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eb950_32 *v1;
    uint64_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v6, v7, v8;
    float v5, v9;
    uint128_t local_38;

    v1 = (struct s_1420eb950_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, &local_38);
        v4 = local_38;
    }
    v5 = this->f0x14_f32;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(v5 * v5 > as_f32((uint32_t)v8))) {
        v9 = this->f0x18_f32;
        v2 = (uint32_t)(v_fcmp_uge32x4(0, (uint128_t)as_u32(v9)) | v_fcmp_uge32x4((uint128_t)as_u32(v9 * v9), v8));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
