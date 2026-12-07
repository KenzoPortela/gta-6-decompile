#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14440f300.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"

int32_t class_14660e6f0::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v7, *v10;
    struct s_14440f370_32 *v2, *v9;
    uint32_t v3, v8, v12;
    struct s_14440f370_34 *v4;
    struct s_14440f370_35 *v5;
    struct s_14440f370_33 *v6;
    struct s_14440f370_36 *v11;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        v4 = (struct s_14440f370_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14440f370_35 *)sub_144dd7540(v4->f0x9c_32);
        if (v5 == NULL || (v5->f0x10_8 & 0x20) == 0) {
            return 0;
        }
        v6 = (struct s_14440f370_33 *)v5->f0x898_64;
    } else {
        v7 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
        if (v7 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 50))(v7, __noarg, v3)   == 0) {
            return 0;
        }
        v6 = (struct s_14440f370_33 *)VCALL(v7, 11)(v7);
    }
    if (v6 == NULL) {
        return 0;
    }
    v8 = this->f0x14_32;
    if (v8 == 0) {
        return sub_14515d9e0(v6->f0x30_8, v6->f0x9c_32);
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v10 = (void *)sub_140504440(((void *)(v9->f0x0_64)), v9->f0x8_32, v8);
    if (v10 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 50))(v10, __noarg, v8)   != 0) {
            v11 = (struct s_14440f370_36 *)VCALL(v10, 7)(v10);
            if (v11 != NULL) {
                v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)(sub_144e72cf0(v11->f0x9c_32))) == (uint64_t)v6);
                return v12;
            }
        }
    }
    return 0;
}
