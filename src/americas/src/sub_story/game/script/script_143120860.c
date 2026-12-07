#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143120860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_143120860(struct s_143120860_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x1cb8_8 = a2;
    a1->f0x1cb9_8 = 1;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x1cb0_32 = v1;
    return v1;
}
