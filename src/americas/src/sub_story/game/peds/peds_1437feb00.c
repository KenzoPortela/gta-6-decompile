#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437feb00.h"

int8_t sub_1437feb00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a2 == 0) {
        return (a3 + a1 < a4) | (a1 == 0);
    }
    return a2 + a3 < a4;
}
