#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140688ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140688ac0(struct s_140688ac0_0 *a1)
{
    return sub_140688ad0(a1->f0x9c_32);
}

int8_t sub_140688ad0(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1714) & 0x20) >> 4) + 1;
    return v1;
}
