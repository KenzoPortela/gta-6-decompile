#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14447c850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140ca35d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca36d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_14447c850(struct s_140ca35d0_0 *a1, uint32_t a2)
{
    uint8_t local_2c[12];
    uint8_t local_20[12];

    sub_140ca35d0(a1, local_2c);
    *(uint32_u *)&local_20[8] = *(uint32_u *)&local_2c[8];
    *(uint64_u *)local_20 = *(uint64_u *)local_2c;
    if ((uint8_t)sub_140ca36d0(local_20, 0, 1) != 0) {
        sub_14332fb30(local_2c, a2);
    }
    return;
}
