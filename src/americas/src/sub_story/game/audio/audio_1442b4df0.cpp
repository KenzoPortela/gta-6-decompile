#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442b4df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_141d04860.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

int8_t class_1465cf670::vf4(struct s_140096f50_37 *a2)
{
    struct s_1442b4df0_32 *v1;
    float v2, v3;
    void *v4, *v11;
    struct s_1442b4df0_33 *v5, *v7, *v9;
    uint128_t v6, v8, v16;
    uint32_t v10;
    struct s_1442b4df0_34 *v12;
    struct s_1442b4df0_37 *v13;
    struct s_1442b4df0_35 *v14;
    struct s_1442b4df0_36 *v15;

    v1 = (struct s_1442b4df0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x1c_f32;
    v3 = this->f0x24_f32;
    v4 = (void *)a2->f0x98_64;
    if (v4 != NULL) {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(v5->f0x0_64, v5->f0x8_32, this->f0x20_32,   &v6);
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(v7->f0x0_64, v7->f0x8_32, this->f0x28_32,   &v8);
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)v4));
            v10 = this->f0x14_32;
            v11 = (void *)sub_140504440(((void *)(v9->f0x0_64)), v9->f0x8_32, v10);
            if (v11 == NULL) {
                v2 = as_f32((uint32_t)v6);
                v3 = as_f32((uint32_t)v8);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 36))(v11, __noarg, v10)   == 0) {
                v2 = as_f32((uint32_t)v6);
                v3 = as_f32((uint32_t)v8);
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 50))(v11)   == 0) {
                    return 0;
                }
                v12 = (struct s_1442b4df0_34 *)VCALL(v11, 11)(v11);
                if (v12 != NULL) {
                    v2 = as_f32((uint32_t)v6);
                    v3 = as_f32((uint32_t)v8);
                    goto L_b8;
                }
                v2 = as_f32((uint32_t)v6);
                v3 = as_f32((uint32_t)v8);
            }
        }
    }
    v12 = (struct s_1442b4df0_34 *)sub_14047ce60(((struct s_14004dc20_0 *)(a2)), this->f0x18_32);
    if (v12 == NULL) {
        v13 = (struct s_1442b4df0_37 *)sub_144dd7540(v1->f0x9c_32);
        if (v13 == NULL) {
            return 0;
        }
        v12 = (struct s_1442b4df0_34 *)v13->f0x898_64;
        if (((v12 == NULL) | ((v13->f0x10_8 & 0x20) == 0)) != 0) {
            return 0;
        }
    }
L_b8:
    v14 = (struct s_1442b4df0_35 *)sub_145056860(v12->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_1442b4df0_36 *)v14->f0x18_64;
    if (v15 == NULL) {
        v16 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v14)) + 16)));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v14->f0x8c_f32 * v15->f0x9c_f32,   &v16);
    }
    if (as_f32((uint32_t)v16) >= v2) {
        if (v3 >= as_f32((uint32_t)v16)) {
            return 1;
        }
    }
    return 0;
}
