#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443feb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/system/system_1443feac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_146616cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443feb50_32 *v1;
    void *v2;
    struct s_1443feb50_33 *v3;
    struct s_142e850b0_0 *v4;
    uint64_t v5;

    v1 = (struct s_1443feb50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (void *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL) {
        v3 = (struct s_1443feb50_33 *)sub_144edb7b0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142e850b0_0 *)v3->f0x1888_64;
            if (v4 != NULL) {
                v5 = sub_142e850b0(v4, v2);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
