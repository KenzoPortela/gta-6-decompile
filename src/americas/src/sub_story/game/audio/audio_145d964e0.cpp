#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d964e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/audio/audio_143d6d100.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

int32_t class_146511430::vf124()
{
    uint32_t v1, v14;
    struct s_144ec2da0_0 *v2;
    struct s_145d964e0_32 *v3;
    struct s_145d964e0_33 *v4;
    uint8_t v5, v13;
    uint128_t v6, v7, v8, v9, v10, v11, v12;
    struct s_143d6d100_0 *v15;
    uint8_t local_79[1];
    uint8_t local_78[32];

    v1 = this->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v1) != 0) {
        return 0;
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_145d964e0_32 *)sub_1450572a0(v1);
    v4 = (struct s_145d964e0_33 *)sub_145299740(v1);
    if (v2 == NULL) {
        v5 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v6);
        v7 = sub_1450487e0(v2);
        v8 = sub_145334cd0(v2);
        v9 = sub_145334d00(v2);
        v10 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, 2, 3), v8, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v11 = v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.001f;
    }
    if ((uint8_t)(this->f0xfa_8 - 5) > 1) {
        v13 = 0;
    } else {
        v13 = (v4->f0x10_8 & 4) >> 2;
    }
    if (v3 != NULL) {
        v14 = v3->f0x10_32;
        v4 = (struct s_145d964e0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((v5 | v13) == 1 && (v14 & 4) != 0) {
            return (uint64_t)v4;
        }
        if (((uint8_t)v14 & 4) == 0) {
            *(ptr_u *)local_78 = local_79;
            *(ptr_u *)&local_78[8] = (void *)sub_141f703c0;
            *(ptr_u *)&local_78[16] = (void *)sub_140004380;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            if (as_f32((uint32_t)sub_14506ccf0(v3, ((struct s_140007b80_0 *)(local_78)))) > 0.0f) {
                return (uint64_t)v4;
            }
        }
    }
    v15 = (struct s_143d6d100_0 *)sub_14515d910(this->f0x9c_32);
    v4 = (struct s_145d964e0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    if (v15 == NULL) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_1454ba180(v15) == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_145d964e0_33 *)(uint64_t)(uint32_t)sub_143d6d100(v15);
    return (uint64_t)v4;
}
