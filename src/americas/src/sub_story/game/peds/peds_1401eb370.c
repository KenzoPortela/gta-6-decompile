#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb370.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int8_t sub_1401eb370(uint32_t a1, uint32_t a2)
{
    bool v1;
    uint8_t v2;

    v1 = a2 == 0xca21928e;
    v2 = (uint8_t)sub_1401eab30(a1) & v1;
    return v2;
}
