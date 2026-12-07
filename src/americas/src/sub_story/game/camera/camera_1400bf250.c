#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bf250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int8_t sub_1400bf250(struct s_1400bf250_0 *a1)
{
    return sub_1400bf260(a1->f0x9c_32);
}

int8_t sub_1400bf260(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e71070(a1) + 1;
    return v1;
}
