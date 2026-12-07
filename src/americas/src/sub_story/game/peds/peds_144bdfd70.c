#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfd70.h"

int32_t sub_144bdfd70(int32_t a1)
{
    if (a1 > 291) {
        if (a1 == 292 || a1 == 796) {
            return 0;
        }
    } else {
        if (a1 == 144) {
            return 0;
        }
        if (a1 == 257) {
            return 0;
        }
    }
    return 1;
}
