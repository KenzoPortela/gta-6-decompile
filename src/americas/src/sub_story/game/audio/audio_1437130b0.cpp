#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437130b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143713020.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1464fb1b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437130b0_32 *v1;
    struct s_1437130b0_33 *v2;
    struct s_1437130b0_34 *v3;
    struct s_1437130b0_35 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1437130b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1437130b0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1437130b0_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437130b0_35 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_38);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_48);
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_58, &local_78);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_88);
    v5 = v_fsub32x4(local_38, local_48);
    if (1e-6f > as_f32((uint32_t)v5 & 0x7fffffff)) {
        return 0;
    }
    v6 = v_fdiv32x4(v_fsub32x4(local_88, local_78), v5);
    if (0.0f > as_f32((uint32_t)v6) || 1e-6f > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3) & 0x7fffffff)) {
        return 0;
    }
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    if (!(0.0f > as_f32((uint32_t)v7))) {
        if (!(as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v6)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f)) {
            return (uint32_t)(this->f0x18_f32 > (as_f32((uint32_t)v7) + as_f32((uint32_t)v6)) * 0.5f);
        }
    }
    return 0;
}
