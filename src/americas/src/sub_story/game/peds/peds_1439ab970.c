#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1403df0b0.h"

int32_t sub_1439ab970(struct s_1439ab970_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x710_32;
    return v1 == 0 ? v1 : *(uint32_u *)&g_14abbef40 - v1;
}
