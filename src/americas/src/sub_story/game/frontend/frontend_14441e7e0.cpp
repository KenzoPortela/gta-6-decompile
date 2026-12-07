#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e750.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_146607f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441e7e0_32 *v1;
    uint64_t v2, v4;
    struct s_14441e7e0_33 *v3;
    uint128_t v5, v6, v7, v8;
    float v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14441e7e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441e7e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v3)) + 8080))) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((uint64_t)(sub_144f200a0(v3->f0x1fb8_32)));
    if (v4 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_58, &local_38);
    v5 = v_fsub32x4(local_28, local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (this->f0x18_8 != 1) {
        v9 = this->f0x14_f32;
        v2 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(v9 * v9 >= as_f32((uint32_t)v8));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = this->f0x10_f32;
    v11 = v10 * v10;
    if (this->f0x19_8 != 1) {
        v2 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v8) >= v11);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = this->f0x14_f32;
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v11), v8) & v_fcmp_ole32x4(v8, (uint128_t)as_u32(v12 * v12)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
