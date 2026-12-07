#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196f680.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"

uint64_t sub_14196f680(struct s_14019bbb0_0 *a1, struct s_14196f680_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140ca3740)(a1, local_10, (uint8_t)v1);
}
