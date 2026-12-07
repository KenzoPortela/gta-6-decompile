#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f560.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"

int32_t sub_14450f560(struct s_14450f560_0 *a1)
{
    uint8_t local_28[23];

    sub_143d58f10(local_28);
    *(uint32_u *)&local_28[16] = a1->f0x0_32;
    *(uint8_t *)&local_28[20] = 1;
    *(uint8_t *)&local_28[21] = a1->f0x4_8;
    *(uint8_t *)&local_28[22] = a1->f0x5_8;
    return sub_143d5dcb0(local_28);
}
