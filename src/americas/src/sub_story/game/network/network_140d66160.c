#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/network/network_140d66770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int32_t sub_140d66160(struct s_140d66160_0 *a1, struct s_140d66160_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5;
    struct s_140d66160_32 *v2;

    v1 = a3;
    v2 = (struct s_140d66160_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v2 = NULL;
    }
    if ((a1->f0x13_8 & 0x20) != 0) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            if (v2 != NULL) {
                v1 = 0;
                goto L_b5;
            }
            v3 = sub_140d66510(a1, a2, a1->f0xf4c_32);
            if (((a4 ^ 1) | (uint8_t)v3) == 0) goto L_b10;
            return v3;
        }
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_144dc4340(v2) == 0) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)a3 & (uint8_t)sub_145430cf0(v2, 35));
        }
    L_b5:
        if ((uint8_t)sub_140d662a0(a2, v2, 1) != 0) {
            if ((uint8_t)sub_144dc4340(v2) != 0) {
                return (uint64_t)(uint32_t)v1;
            }
        }
    }
    v4 = sub_140d66510(a1, a2, a1->f0xf4c_32);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v1 == 0) {
        if (a4 == 0) {
            return 0;
        }
    } else {
        v3 = sub_140d66770(a1->f0x8_64, a1->f0xf4c_32, a2, 0);
        if ((uint8_t)v3 != 0 || a4 == 0) {
            return v3;
        }
    }
L_b10:
    v5 = sub_1406035a0(a1, a2, 0, 0);
    if ((uint8_t)v5 == 0) {
        v3 = 0;
    } else {
        v3 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
