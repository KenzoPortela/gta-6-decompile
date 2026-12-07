#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443254b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/network/network_144325450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465c53f0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1443254b0_32 *v1;
    struct s_1443254b0_33 *v2;
    struct s_1443254b0_34 *v3;
    bool v4;
    uint128_t v5, v6;
    struct s_1443254b0_35 *v7;
    struct s_1443254b0_36 *v8;
    float v9;
    struct s_1443254b0_37 *v10;
    struct s_1443254b0_38 *v11;
    uint32_t local_5c;

    v1 = (struct s_1443254b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443254b0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443254b0_34 *)sub_1405fe460(v1);
    if (v3 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_142c450d0(v3) != 0) {
        return 1;
    }
    if ((uint8_t)sub_142c4fad0(v3) == 0) {
        return 0;
    }
    v4 = (v2->f0x230_8 & 1) != 0;
    if (v4) {
        if ((uint8_t)sub_142c256b0(((struct s_1400016d0_33 *)(v3->f0x10_64))) != 0) {
            if ((uint8_t)sub_142c4fb60(v3) == 0) {
                return 0;
            }
        }
        if (this->f0x10_8 == 0) {
            return 1;
        }
        if (v4) {
            if ((uint8_t)sub_142c256b0(((struct s_1400016d0_33 *)(v3->f0x10_64))) == 0) {
                v5 = 0x3f800000;
                goto L_b14;
            }
            ((void (*)(FD_ANYARGS))sub_142c42290)(v3, 1,   &v5);
        } else {
            v5 = sub_142dae0b0(v2->f0x31c_32, 0);
        }
    } else {
        if (this->f0x10_8 == 0) {
            return 1;
        }
        v5 = sub_142dae0b0(v2->f0x31c_32, 0);
    }
    if (!(as_f32((uint32_t)v5) >= 0.0f)) {
        return 1;
    }
L_b14:
    v6 = sub_142c25630(v3, 1);
    v7 = (struct s_1443254b0_35 *)sub_142da4c20(v2, 1);
    v8 = (struct s_1443254b0_36 *)sub_140e872e0(v7->f0x30_64, v7->f0x38_64);
    if (v8 == NULL || (v8->f0x84_8 & 0x20) == 0) {
        v9 = as_f32((uint32_t)v6);
        return (uint32_t)(v9 >= f32_min_x86(as_f32((uint32_t)v5), 1.0f));
    }
    v10 = (struct s_1443254b0_37 *)sub_144f96a30(a2->f0x80_64);
    if (v10 == NULL) {
        v9 = as_f32((uint32_t)v6);
    } else {
        v11 = (struct s_1443254b0_38 *)sub_140656e00(((void *)(v10->f0x18_64)));
        if (v11 == NULL) {
            v9 = as_f32((uint32_t)v6);
        } else if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v11->f0x50_64)), 0x3a28ef1d, &local_5c, 0) == 0) {
            v9 = as_f32((uint32_t)v6);
        } else {
            v9 = as_f32(local_5c);
        }
    }
    return (uint32_t)(v9 >= f32_min_x86(as_f32((uint32_t)v5), 1.0f));
}
