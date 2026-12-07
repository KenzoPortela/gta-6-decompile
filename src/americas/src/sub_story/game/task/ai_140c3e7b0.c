#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3e7b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"

uint64_t sub_140c3e7b0(struct s_14019bbb0_0 *a1, struct s_140c3e7b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140aa4f70)(a1, local_10, (uint8_t)v1);
}
