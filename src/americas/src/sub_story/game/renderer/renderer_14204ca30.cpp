#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ca30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

int8_t class_1465ee720::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204ca30_32 *v1;
    struct s_14204ca30_33 *v2;
    struct s_14204ca30_34 *v3;
    uint32_t v4, v6;
    void *v5;
    struct s_14204ca30_35 *v7;

    v1 = (struct s_14204ca30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204ca30_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14204ca30_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
        if (v3 != NULL) {
            v4 = v3->f0x6a0_32;
            if ((uint8_t)sub_1454167c0(v3->f0xd0_32, v4, 0) == 0) {
                if (this->f0x14_8 != 0) goto L_b3;
                if ((uint8_t)sub_1408fcff0(v4) == 0) goto L_b3;
            }
            if (this->f0x15_8 == 1) {
                v5 = (void *)v3->f0x678_64;
                if (v5 == NULL) {
                    return 0;
                }
                v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 47))(v5, v4, 0);
                if (v6 != 207 && v6 != 402 && v6 != 398) {
                    return 0;
                }
            }
        }
    }
L_b3:
    v7 = (struct s_14204ca30_35 *)sub_144e23bb0(v1->f0x9c_32);
    if (v7 != NULL) {
        return (v7->f0x10_8 & 4) >> 2;
    }
    return 0;
}
