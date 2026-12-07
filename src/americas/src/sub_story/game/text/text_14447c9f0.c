#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14447c9f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140ca35d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca36d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

int32_t sub_14447c9f0(struct s_140ca35d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint8_t local_28[12];

    sub_140ca35d0(a1, local_34);
    *(uint32_u *)&local_28[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_34;
    v1 = sub_14447ca40(local_28, a2);
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a2 = (uint8_t)sub_14332faa0(local_34);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_14447ca40(struct s_14447ca40_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a1->f0x8_32;
    *(uint64_u *)local_18 = a1->f0x0_64;
    v1 = sub_140ca36d0(local_18, 0, 0);
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)a2 = 0;
    }
    return v1;
}
