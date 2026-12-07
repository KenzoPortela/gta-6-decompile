#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205e780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

void sub_14205e780(struct s_14205e780_0 *a1)
{
    uint32_t v1, v3;
    struct s_14205e780_32 *v2;
    struct s_14384e700_1 *v4;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205e780_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b2f3d0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_145430e70(v1, 135) != 0) {
        return;
    }
    if ((uint8_t)sub_145430e70(v1, 147) != 0) {
        v3 = v2->f0x4e4_32;
        if (v3 != 0x8451f94f && (v2->f0x555_8 & 2) != 0) {
            if (v3 != 0x61f507c5) {
                v2->f0x5ec_32 = 0x3f99999a;
                return;
            }
            v2->f0x5ec_32 = 0x3fb33333;
            return;
        }
    }
    v4 = (struct s_14384e700_1 *)sub_1450718b0(a1, 1);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1414b7c00(a1->f0x9c_32, 0x2710);
    if ((uint32_t)sub_1412549e0(a1->f0x9c_32) > 1) {
        if ((uint8_t)v5 == 0) {
            return;
        }
    } else if (((uint8_t)v5 | ((uint32_t)sub_14384e700(a1, v4, 0) == 2)) == 0) {
        return;
    }
    v2->f0x5ec_32 = 0x3f933333;
    return;
}
