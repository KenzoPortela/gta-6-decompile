#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695a40.h"

int8_t sub_144695a40(uint32_t a1, uint8_t a2)
{
    return ((a1 & 0x1fc0000) == 0x100000) & a2;
}
