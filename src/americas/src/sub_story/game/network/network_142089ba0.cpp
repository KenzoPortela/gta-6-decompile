#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142089ba0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5f80.h"
#include "americas/src/sub_story/game/network/network_141237900.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void *class_14653e240::vf20(void *a2, struct s_14002cd70_0 *a3, void *a4, uint32_t a5)
{
    struct s_142089ba0_32 *v1;
    bool v2;
    struct s_142089ba0_33 *v3;
    uint32_t v4, v12, v13;
    uint128_t v5, v6, v7, v8, v9, v10;
    struct s_142089ba0_34 *v11;
    struct s_140c96c20_0 *v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142089ba0_32 *)sub_1410f5f80(*(uint64_u *)a4);
    v2 = v1 == NULL;
    if (v2) {
        if (this->f0x860_64 == (uint64_t)a3) {
            *(uint64_u *)a2 = 0x3f800000;
            return a2;
        }
    } else {
        if (v1->f0x30_8 == 4) {
            v3 = (struct s_142089ba0_33 *)sub_144e98ba0(v1->f0x9c_32);
            if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0) {
                v4 = a5;
                sub_1409b4560(&local_58, ((struct s_14002cd70_0 *)(*(uint64_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56))), v4);
                sub_141237900(&local_48, ((struct s_14002cd70_0 *)(*(uint64_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56))), v4);
                v5 = local_48;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 4.0f) {
                    *(uint64_u *)a2 = 0;
                    return a2;
                }
                v8 = local_58;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 25.0f) {
                    *(uint64_u *)a2 = 0;
                    return a2;
                }
            }
        }
        if (this->f0x860_64 == (uint64_t)a3) {
            v11 = (struct s_142089ba0_34 *)sub_140a6dda0(v1->f0x9c_32);
            if (v11 != NULL && (v11->f0x6f4_8 & 4) != 0) {
                *(uint64_u *)a2 = 0;
                return a2;
            }
            *(uint64_u *)a2 = 0x3f800000;
            return a2;
        }
    }
    v12 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (sub_1450f21c0(v12) == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    if ((uint8_t)sub_144e23920(v12) == 0) {
        if ((uint8_t)sub_144db7b40(v12) == 0) {
            *(uint64_u *)a2 = 0x3f800000;
            return a2;
        }
    }
    v13 = this->f0x238_32;
    if (((this->f0x234_32 & 0x100000) | (v13 & 0x10000)) != 0 || (v13 >> 26) & 1) {
        *(uint64_u *)a2 = 0x3f800000;
        return a2;
    }
    if (v2) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v14 = (struct s_140c96c20_0 *)sub_1450da530(v1->f0x9c_32);
    if (v14 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    if ((uint8_t)sub_140c96c20(v14, a3) != 0) {
        *(uint64_u *)a2 = 0x3f800000;
        return a2;
    }
    *(uint64_u *)a2 = 0;
    return a2;
}
