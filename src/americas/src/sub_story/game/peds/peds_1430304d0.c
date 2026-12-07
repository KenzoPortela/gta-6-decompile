#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430304d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1430304d0(struct s_144f3ef00_1 *a1)
{
    uint8_t local_98[28];
    uint8_t local_7c[12];
    uint8_t local_70[48];
    uint8_t local_40[48];

    *(uint64_u *)&local_98[20] = 0x300000003;
    *(uint64_u *)local_7c = 0x1e86490ce4b1cf68;
    *(uint32_u *)&local_7c[8] = 0x307fecff;
    sub_144f3ef00(local_70, a1);
    *(ptr_u *)local_98 = local_7c;
    *(uint32_u *)&local_98[8] = 3;
    sub_1437e8080(local_70, local_40, local_98);
    return sub_140c70250(local_40);
}
