#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

uint64_t sub_14526f740(struct s_14526f740_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14526f770(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_145451d80(v1);
        }
    }
    return 0;
}
