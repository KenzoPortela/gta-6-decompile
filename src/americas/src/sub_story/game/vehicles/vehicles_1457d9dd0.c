#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

uint64_t sub_1457d9dd0(void *a1)
{
    if ((uint8_t)sub_140299090(a1) == 0) {
        return 0;
    }
    return sub_1457d9e00(a1);
}

uint64_t sub_1457d9e00(void *a1)
{
    return VCALL(a1, 20)(a1);
}
