#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

int8_t sub_14108e920(uint32_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140299090(a2) & (a1 - 1 < 2);
    return v1;
}
