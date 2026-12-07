#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143604350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_143604340.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

void *class_1464784b0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143604350_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143604350_33 *v3;

    v1 = (struct s_143604350_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144f47530(v2) != 0) {
            v3 = (struct s_143604350_33 *)sub_144eda700(v2);
            if (v3 != NULL) {
                v4 = v3->f0x10888_32;
                if (v4 != 0) {
                    v5 = v4;
                    *(uint32_u *)a2 = v5;
                    return a2;
                }
            }
        }
    }
    v5 = 0xe4df46d5;
    *(uint32_u *)a2 = v5;
    return a2;
}
