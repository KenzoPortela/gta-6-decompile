#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4cc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980370.h"
#include "americas/src/sub_story/game/animation/animation_1424b7470.h"
#include "americas/src/sub_story/game/animation/animation_1444150b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int8_t class_14660c830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4cc50_32 *v1;
    struct s_141980370_0 *v2;
    uint64_t v3, v10, v13, v14;
    uint8_t v4;
    uint32_t v5;
    struct s_145e4cc50_33 *v6;
    struct s_145e4cc50_34 *v7;
    int32_t v8;
    void *v9;
    struct s_145e4cc50_35 *v11;
    uint16_t v12;
    uint64_t local_40;

    v1 = (struct s_145e4cc50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141980370_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_141980370(v2)));
        if (v3 != 0) {
            v4 = 1;
            if (*(float_u *)v3 > 0.0f) {
                return v4;
            }
        }
    }
    if (this->f0x14_8 != 1) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_145e4cc50_33 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 114) == 0) {
        return 0;
    }
    v7 = (struct s_145e4cc50_34 *)sub_144fbf8e0(v5);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x10_8 & 1) == 0) {
        return 0;
    }
    v8 = v7->f0x1c_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (void *)v7->f0x20_64;
    v10 = 0;
    do {
        v11 = ((struct class_146400770 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
        if (v11 == NULL) goto continue_b21;
        v12 = v11->f0xfc_32;
        if (((uint8_t)v12 & 1) == 0) {
            if (!((v12 >> 8) & 1)) goto continue_b21;
            if ((uint8_t)sub_14526dfb0(v11) == 0) goto continue_b21;
        }
        sub_1403693c0(((struct s_1403693c0_0 *)(v11->f0x18_64)), v11->f0xc0_32, &local_40);
        v13 = local_40;
        if (v13 == 0) goto continue_b21;
        v14 = ((uint64_t)(sub_1424b7470(v13)));
        if (v14 == 0) goto continue_b21;
        if (*(float_u *)v14 > 0.0f) {
            return 1;
        }
    continue_b21:
        v10 = v10 + 1;
    } while ((uint64_t)v8 != v10);
    return 0;
}
