#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/scene/scene_1451f7b00.h"
#include "americas/src/sub_story/game/physics/physics_1455beaa0.h"

void sub_140341340(struct s_140341340_0 *a1, struct s_140341340_1 *a2)
{
    struct s_140341340_32 *v1;
    uint32_t v2;
    float v3;
    uint8_t local_24[4];

    if ((uint8_t)sub_1451f7a90(a1->f0x9c_32) != 0) {
        v1 = (struct s_140341340_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1->f0x148d_8 != 0 || v1->f0x1488_8 == 1) {
            sub_140610760(v1);
        }
        v2 = a2->f0x8_32;
        if (v2 != 2) {
            if (v2 == 0) {
                v3 = a2->f0x0_f32;
            } else {
                if (v2 != 1) {
                    return;
                }
                v3 = as_f32((uint32_t)sub_1455beaa0(a2->f0x0_32, a2->f0xc_32, local_24));
            }
        } else {
            v3 = as_f32((uint32_t)sub_1451f7b00(a2, a1, local_24));
        }
        if (1.0f >= v3) {
            return;
        }
        return;
    }
    return;
}
