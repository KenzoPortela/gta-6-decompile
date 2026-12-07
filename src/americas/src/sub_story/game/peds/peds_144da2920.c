#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da2920.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"

int8_t sub_144da2920(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144da2930(a1) ^ 1;
    return v1;
}
