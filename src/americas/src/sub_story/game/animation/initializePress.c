#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/initializePress.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e43a0.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"

void sub_145cdebd0(struct s_145cdebd0_0 *a1, struct s_1405949f0_0 *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v7, v8, v18;
    uint8_t v3, v4, v9, v11, v13, v17;
    uint64_t v10, v12, v14;
    uint128_t v15, v16;

    if (a3 != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = a1->f0x0_32;
    }
    v2 = a1->f0x14_32;
    v3 = a1->f0x38_8;
    v4 = a1->f0x4_8;
    v5 = a1->f0x28_32;
    v6 = (v3 & 1) == 0 ? v2 : (uint32_t)(uint8_t)(((uint8_t)v2 == 0) + 5);
    if ((uint8_t)v6 != 0) {
        v7 = (uint32_t)(uint8_t)v6 - 1;
        if (v7 >= 8) {
            return;
        }
        v8 = a1->f0x2c_32;
        switch ((uint64_t)v7) {
        case 0: case 1:
            if ((uint8_t)sub_1409e4610(a2, "initializeHold") == 0) {
                return;
            }
            v9 = (v3 & 2) >> 1;
            v10 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v5 != 0) & ((uint8_t)v6 == 2));
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, v9);
            sub_1409e43a0(a2, v8);
            sub_1409e43a0(a2, v5);
            sub_1409e44d0(a2, v10);
            sub_1409e4590(a2, 0); return;
        case 2: case 3:
            if ((uint8_t)sub_1409e4610(a2, "initializeRotate") == 0) {
                return;
            }
            v11 = (v3 & 2) >> 1;
            v12 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 3);
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, v11);
            sub_1409e43a0(a2, 0xffffffff);
            goto L_b6;
        case 4: case 5:
            if ((uint8_t)sub_1409e4610(a2, "initializeMash") == 0) {
                return;
            }
            v13 = (v3 & 2) >> 1;
            v10 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 6);
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, v13);
            sub_1409e43a0(a2, 0xffffffff);
            sub_1409e43a0(a2, v5);
            sub_1409e44d0(a2, v10);
            sub_1409e4590(a2, 0); return;
        case 6:
            v14 = (uint64_t)"initializePressWithGutter";
            break;
        case 7:
            v15 = a1->f0x1c_32;
            v16 = a1->f0x20_32;
            if ((uint8_t)sub_1409e4610(a2, "initializeHold") == 0) {
                return;
            }
            v17 = (v3 & 2) >> 1;
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, v17);
            sub_1409e43a0(a2, v8);
            sub_1409e43a0(a2, v5);
            sub_1409e44d0(a2, 0);
            sub_1409e4590(a2, 0);
            sub_140594970(a2, "targetValue", v15, 1);
            sub_140594970(a2, "targetRange", v16, 1); return;
        default:
            __unreachable();
        }
    } else {
        v14 = (uint64_t)"initializePress";
    }
    if ((uint8_t)sub_1409e4610(a2, v14) == 0) {
        return;
    }
    v18 = (rbx & 0xffffffffffffff00) | ((v3 & 2) >> 1);
    sub_1409e43a0(a2, v1);
    sub_1409e43a0(a2, v4);
    v12 = v18;
L_b6:
    sub_1409e44d0(a2, v12);
    sub_1409e43a0(a2, v5);
    sub_1409e4590(a2, 0); return;
}
