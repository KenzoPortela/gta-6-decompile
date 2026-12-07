#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_144beb470(struct s_144beb470_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144f3aef0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_14068e110(v1 + 1232, a2);
            return (uint32_t)v2 != 0;
        }
    }
    return 0;
}
