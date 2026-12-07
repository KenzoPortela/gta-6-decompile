#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141826fa0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"

int8_t sub_141826fa0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if ((uint8_t)sub_1408a62e0(a2) == 0) {
            return sub_141826fe0(a1, a2);
        }
    }
    return 1;
}

int8_t sub_141826fe0(uint32_t a1, uint32_t a2)
{
    return (a2 == 1) & (a1 != 0);
}
