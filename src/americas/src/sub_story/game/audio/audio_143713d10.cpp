#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143713d10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/audio/audio_143713ca0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t class_1464fadf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143713d10_32 *v1;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    float v4;
    v256_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_144ec2da0_0 *v14;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_143713d10_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   ^ 1;
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (((v3 == NULL) | v2) != 0) {
        return 0;
    }
    sub_144e40a00(v3, local_b8);
    if (this->f0x14_8 == 0) {
        v4 = *(float_u *)&local_b8[8];
    } else {
        v5 = *(v256_t *)&g_146172f60;
        *(uint32_u *)&local_78[32] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        *(v256_u *)local_78 = v5;
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_98);
        sub_144e8f840(&local_88, local_98, 7, ((struct s_142371a90_2 *)(local_78)));
        v6 = local_88;
        v7 = *(uint128_t *)local_b8;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v13 = ~v_shuffle32x4(v12, v12, 0, 0, 0, 0) & v_fsub32x4(v7, v6);
        *(uint128_t *)local_b8 = v13;
        v4 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 3, 4, 5));
    }
    if (f32_min_x86(this->f0x18_f32, -1e-6f) > v4) {
        if (this->f0x15_8 != 1) {
            return 1;
        }
        v14 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v14 != NULL) {
            v15 = sub_144ec2d60(v14);
            return -1e-6f > as_f32((uint32_t)v15);
        }
    }
    return 0;
}
