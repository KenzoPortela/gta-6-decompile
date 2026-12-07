#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048ddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_14048ddf0(struct s_14048ddf0_0 *a1)
{
    return sub_14048de00(a1->f0x9c_32);
}

int8_t sub_14048de00(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(sub_144db6340(a1) + 1712) & 0x10) == 0) + 1;
    return v1;
}
