#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bee50.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"

int8_t sub_1455bee50(uint32_t a1)
{
    if (__builtin_expect(!!(((uint8_t)a1 & 1) != 0), 0)) {
        if (((((a1 & 0x7c0000) != 0) | ~*(uint8_t *)&g_148d4229a) & 1) == 0) {
            return (a1 & 0xf800000) == 0;
        }
    }
    return 0;
}
