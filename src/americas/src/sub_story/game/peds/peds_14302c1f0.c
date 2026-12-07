#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c1f0.h"

int8_t sub_14302c1f0(uint32_t a1, int32_t a2)
{
    if (a2 >= 0) {
        if ((a1 >> ((uint32_t)a2 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}
