#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"

int8_t sub_140ea5700(struct s_140ea5700_0 *a1, struct s_140ea5700_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v5, v6, v9;
    uint8_t v2;
    uint64_t v4, v10, v11, v12;
    struct s_140ea5700_32 *v7;
    struct s_140ea5700_33 *v8;

    v1 = a5;
    v2 = a6;
    if ((uint8_t)sub_140ea5830(a2->f0x20_64, a2->f0xfa_8) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_1450e1ce0(v3, a1, 1, 1, 0);
    v5 = a1->f0x9c_32;
    v6 = v4;
    v7 = (struct s_140ea5700_32 *)sub_144da10f0(v5);
    if ((uint8_t)sub_140638e80(v5) == 0) {
        if (v7 == NULL) goto L_b4;
        if (sub_144f3ea40(v7->f0x650_64, 161) == 0) goto L_b4;
    }
    v8 = (struct s_140ea5700_33 *)sub_144dd7540(v5);
    if (v8 != NULL) {
        v9 = v8->f0x5f8_32;
        v6 = v9 != -1 ? v9 : (uint32_t)v4;
    }
L_b4:
    v10 = sub_1450e1670(a2, v6, 13);
    if ((uint32_t)v10 == -1) {
        return 0;
    }
    v11 = sub_140ea5850(v3, (uint32_t)v10);
    if ((a4 >> 22) & 1 || v2 != 0) {
        v12 = v11;
    } else {
        v12 = sub_1452fec90(v1);
        if ((((((uint32_t)v11 ^ 2) | (a3 ^ 1)) != 0) | (uint8_t)v12) != 1) {
            return 1;
        }
    }
    if (a3 == 2) {
        if ((uint32_t)v11 == 1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140ea5830(struct s_144e24560_0 *a1, uint8_t a2)
{
    if (a2 != 2) {
        if (a2 != 7) {
            return sub_144e24560(a1, a2);
        }
    }
    return 1;
}
