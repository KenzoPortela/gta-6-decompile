#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e8e0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int32_t class_1465cb2a0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_141333de0_32 *v1;
    uint64_t v2;
    uint32_t v3, v10, v11, v15;
    uint128_t v4, v12;
    float v5, v8, v13;
    struct class_1462e6510 *v6;
    struct s_141333de0_33 *v7;
    struct s_141333de0_34 *v9;
    struct s_141333de0_35 *v14;
    uint8_t local_58[28];

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = (struct s_141333de0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (this->f0x10_8 == 1) {
        if ((uint8_t)sub_1402d9e50() != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e2c670(0xc4deaee9) == 0) {
        v2 = 0;
    } else if (this->f0x14_f32 > 0.0f) {
        v3 = v1->f0x9c_32;
        ((void (*)(FD_ANYARGS))sub_141334060)(v3,   &v4);
        if (!(100.0f >= as_f32((uint32_t)v4))) {
            v2 = v3;
            v5 = 0.0f;
        } else {
            v6 = (struct class_1462e6510 *)sub_144fc64d0(v3);
            if (v6 == NULL) {
                v2 = v3;
                v5 = 0.0f;
            } else {
                class_1462e6510__vf70(v6, local_58);
                v2 = v1->f0x9c_32;
                v5 = *(float_u *)&local_58[24] - *(float_u *)&local_58[8];
            }
        }
        v7 = (struct s_141333de0_33 *)sub_144d9f7c0((uint32_t)v2);
        if (v7 == NULL) {
            v8 = 0.0f;
        } else {
            v8 = *(float_u *)sub_141334030(((void *)(v7->f0x1d70_64)), v7->f0x1d78_16);
        }
        if (this->f0x14_f32 > f32_max_x86(v5, v8)) {
            return 0;
        }
    } else {
        v2 = 0;
    }
    if (this->f0x18_8 == 1) {
        v9 = (struct s_141333de0_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v9 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v9->f0x14_32, 3) != 0) {
            return 0;
        }
    }
    if (this->f0x19_8 == 1) {
        v10 = v1->f0x9c_32;
        if ((uint8_t)sub_144e2dfb0(v10) != 0) {
            if ((uint8_t)sub_1453b2fd0(v10, 0, 0) == 0) {
                return 0;
            }
            v2 = 0;
        }
    }
    if (this->f0x1a_8 == 1) {
        if ((uint8_t)sub_14147c7b0(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (this->f0x1b_8 == 1) {
        if ((uint8_t)sub_14108e8e0(v1->f0x9c_32, this->f0x1c_32) == 0) {
            return 0;
        }
    }
    if (this->f0x20_8 == 1) {
        v11 = v1->f0x9c_32;
        ((void (*)(FD_ANYARGS))sub_141334060)(v11,   &v12);
        v13 = this->f0x24_f32;
        if (as_f32((uint32_t)v12) > v13 * v13) {
            return 0;
        }
        v14 = (struct s_141333de0_35 *)sub_144fc64d0(v11);
        if (v14 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14510e7b0(v14->f0x9c_32) == 0) {
            return 0;
        }
        v2 = v11;
    }
    if (this->f0x28_8 == 0 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
        v15 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0) {
            return 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

void *sub_141334030(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f46f20(a1, a2, 0)));
    return (void *)(v1 != 0 ? v1 + 352 : (uint64_t)&g_1476142d0);
}

void sub_141334060(uint32_t a1)
{
    uint32_t v1;

    if (sub_144f20050(a1) != 0) {
        v1 = *(uint32_u *)(((char *)(sub_144e371c0(a1))) + 16);
        (void)((uint8_t)sub_144def740(v1, 16) != 0);
    }
    return;
}
