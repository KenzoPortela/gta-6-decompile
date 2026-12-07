#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d4030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1455d4030(struct s_1455d4030_0 *a1, struct s_1455d4030_1 *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x4_32;
    v2 = a2->f0x4_32;
    return v1 <= v2 ? (int32_t)-(int32_t)(v1 < v2) : 1;
}
