#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

int32_t class_1465cb010::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14108e700_32 *v1;
    struct s_14108e700_33 *v2;
    uint32_t v3, v6, v8;
    struct s_144e40a00_0 *v4;
    float v5;
    struct s_14108e700_34 *v7;
    uint8_t local_28[12];

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = (struct s_14108e700_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (this->f0x10_8 == 1) {
        if (sub_1454f3a40(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (this->f0x18_8 == 1) {
        v2 = (struct s_14108e700_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144f14c70(v2->f0x14_32, 3) != 0) {
                return 0;
            }
        }
    }
    if (this->f0x19_8 == 1) {
        if ((uint8_t)sub_144edc5f0(v1->f0x9c_32) != 0) {
            if ((uint8_t)sub_140329f40(v1, 0x721a0637) == 0) {
                if ((uint8_t)sub_1450ea720(v1) == 0) {
                    return 0;
                }
            }
        }
    }
    if (this->f0x1a_8 == 1) {
        if ((uint8_t)sub_140ea2410(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (this->f0x1b_8 == 1) {
        if ((uint8_t)sub_140ea2410(v1->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (this->f0x11_8 == 1) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_144e40a00_0 *)sub_144e63d10(v3);
        if (v4 == NULL) {
            v5 = -0.0f;
            v6 = v3;
        } else {
            sub_144e40a00(v4, local_28);
            v5 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_28[8] ^ u128(0x8000000080000000, 0x8000000080000000)));
            v6 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_14108e8e0(v6, f32_max_x86(1.0f, v5 * this->f0x14_f32)) == 0) {
            v7 = (struct s_14108e700_34 *)sub_1454f3a40(v6);
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14108e920(v7->f0x40_32, v7->f0x90_64) == 0) {
                return 0;
            }
        }
    }
    v8 = v1->f0x9c_32;
    if ((uint8_t)sub_144e2dfb0(v8) != 0) {
        if ((uint8_t)sub_1453b2fd0(v8, 0, 0) == 0) {
            return 0;
        }
        v1 = NULL;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
