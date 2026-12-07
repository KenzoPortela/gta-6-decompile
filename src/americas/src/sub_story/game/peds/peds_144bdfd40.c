#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfd40.h"

int32_t sub_144bdfd40(int32_t a1)
{
    if (a1 > 176) {
        if (a1 == 177 || (uint32_t)(a1 - 383) < 2) {
            return 0;
        }
    } else {
        if (a1 == 107) {
            return 0;
        }
        if (a1 == 142) {
            return 0;
        }
    }
    return 1;
}
