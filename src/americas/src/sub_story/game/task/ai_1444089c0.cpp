#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444089c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14320b100.h"
#include "americas/src/sub_story/game/task/ai_144408950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

uint64_t class_146611db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444089c0_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_1444089c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v3))))), &local_28, 1);
    sub_14320b100(v1, local_38, &local_48);
    v4 = v_shuffle32x4(v_fmul32x4(local_28, local_48), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > -1.0f)) {
        v7 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v6))) {
        v7 = 0;
    } else {
        v7 = acosf(v6);
    }
    v2 = (uint32_t)(v_fcmp_olt32x4(v7, 0x3ec90fdb) | v_fcmp_olt32x4(0x4016cbe4, v7));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
