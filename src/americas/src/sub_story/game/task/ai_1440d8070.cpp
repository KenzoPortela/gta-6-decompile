#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440d8070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t class_1465a4880::vf153()
{
    struct s_1440d8070_32 *v1;
    uint32_t v2, v8, v14, v15, v20;
    struct s_1440d8070_34 *v3;
    uint8_t v4, v19;
    struct s_1440d8070_35 *v5;
    struct s_1440d8070_36 *v6;
    struct s_1440d8070_33 *v7;
    uint128_t v9, v10, v11, v12, v13;
    struct s_1440d8070_38 *v16;
    struct s_1440d8070_39 *v17;
    struct s_140689410_0 *v18;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_1440d8070_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = (struct s_1440d8070_34 *)sub_144e63d10(v2);
        v4 = 1;
        if ((v3->f0xb79_8 & 8) != 0) {
            v5 = (struct s_1440d8070_35 *)sub_1450021b0(v3->f0x688_64);
            if (v5 != NULL && v5->f0x30_8 == 2) {
                v6 = (struct s_1440d8070_36 *)sub_144ff6d00(v5->f0x9c_32);
                if (v6 != NULL) {
                    v4 = v6->f0x18_32 == -1;
                }
            }
        }
    } else {
        v7 = (struct s_1440d8070_33 *)sub_1450718b0(v1, 1);
        if (v7 == NULL) {
            v4 = 0;
        } else {
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_50, v7->f0x2b58_16, v7->f0x2b5a_8);
            v8 = *(uint32_u *)&g_14a9b3f50;
            v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v8) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_58, v7->f0x2b54_16, v7->f0x2b56_8);
            v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v8);
            v11 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 1, 5), v10, 0, 1, -1, 4);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f;
        }
    }
    v14 = v1->f0x9c_32;
    v15 = *(uint32_u *)(((char *)(sub_144d9f7c0(v14))) + 20);
    if ((uint8_t)sub_144f14c70(v15, 1) != 0) {
        return v4 != 0 ? (uint32_t)1 : 0;
    }
    if ((uint8_t)sub_144f14c70(v15, 2) != 0) {
        return v4 != 0 ? (uint32_t)1 : 0;
    }
    v16 = (struct s_1440d8070_38 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v14, 2);
    if (v16 == NULL) {
        if (!(1.0f >= this->f0x4e0_f32)) {
            return v4 != 0 ? (uint32_t)2 : 0;
        }
        return v4 != 0 ? (uint32_t)1 : 0;
    }
    v17 = (struct s_1440d8070_39 *)v16->f0x10b8_64;
    if (v17 != NULL) {
        v18 = (struct s_140689410_0 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v14, 2);
        v19 = v17->f0xe0e_8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406893f0)(v18, 2)   != 0 || v19 > 4) {
            return v4 != 0 ? (uint32_t)2 : 0;
        }
        return v4 != 0 ? 2 - (uint32_t)!(this->f0x4e0_f32 >= 1.501f) : 0;
    }
    if (!(1.0f >= this->f0x4e0_f32)) {
        v20 = 2;
    } else {
        v20 = 1;
    }
    return v4 != 0 ? v20 : 0;
}
