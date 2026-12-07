#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"

void sub_143998080(struct s_143998080_0 *a1, void *a2)
{
    if ((uint8_t)sub_140006170(a1->f0x154_32) == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_14278a7c0(*(uint64_u *)*(uint64_u *)(sub_1405c79a0(a1) + 8) + 120, a2); return;
}
