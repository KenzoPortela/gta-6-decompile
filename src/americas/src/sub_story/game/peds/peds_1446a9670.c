#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446a9670.h"

int8_t sub_1446a9670(uint32_t a1, uint8_t a2)
{
    return ((a1 & 0xfffffffe) == 4) & ~a2;
}
