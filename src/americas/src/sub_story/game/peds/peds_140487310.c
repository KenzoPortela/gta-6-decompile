#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140487310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140487310(struct s_140487310_0 *a1)
{
    return sub_140487320(a1->f0x9c_32);
}

int8_t sub_140487320(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1712) & 2) == 0) + 1;
    return v1;
}
