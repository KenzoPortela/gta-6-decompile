#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373cca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_146357d60__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373cca0_32 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint32_t v4;

    v1 = (struct s_14373cca0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (void *)(v2 + 1232);
        v4 = (uint32_t)sub_14068e110(v3, 4);
        if (v4 != -1) {
            v5 = sub_14068e110(v3, 3);
            v6 = sub_14068e110(v3, 1);
            if (v4 == (uint32_t)v5) {
                if ((int32_t)v6 > 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
