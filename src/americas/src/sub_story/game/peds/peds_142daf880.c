#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daf880.h"

int8_t sub_142daf880(uint32_t a1, uint32_t a2)
{
    return ((a1 & 8) | (a2 & 0x10)) != 0;
}
