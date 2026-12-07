#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecaa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int8_t sub_144ecaa10(struct s_144ecaa10_0 *a1)
{
    return sub_144ecaa20(a1->f0x9c_32);
}

int8_t sub_144ecaa20(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e71070(a1) + 1;
    return v1;
}
