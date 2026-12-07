#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f74840.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_141704fa0.h"

void sub_141f74840(void *a1, struct s_141f74840_1 *a2)
{
    uint8_t local_18[20];

    *(uint32_u *)&local_18[16] = a2->f0x10_32;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_141704fa0(a1 + 752, local_18, 0);
    return;
}
