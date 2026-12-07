#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14447c600.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140ca35d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca36d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

int32_t sub_14447c600(struct s_140ca35d0_0 *a1, uint32_t a2)
{
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_140ca35d0(a1, local_1c);
    *(uint32_u *)&local_28[8] = *(uint32_u *)&local_1c[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_1c;
    return sub_14447c640(local_28, a2);
}

int32_t sub_14447c640(struct s_14447c640_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[12];

    *(uint64_u *)local_28 = a1->f0x0_64;
    *(uint32_u *)&local_28[8] = a1->f0x8_32;
    v1 = sub_140ca36d0(local_28, &local_30, 1);
    if ((uint8_t)v1 != 0) {
        sub_14332f990(a1, a2, local_30);
        v1 = (uint32_t)v1;
    }
    return v1;
}
