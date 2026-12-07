#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_1404a9320(struct s_1404a9320_0 *a1)
{
    return sub_1404a9330(a1->f0x9c_32);
}

int8_t sub_1404a9330(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1712) & 0x20) == 0) + 1;
    return v1;
}
