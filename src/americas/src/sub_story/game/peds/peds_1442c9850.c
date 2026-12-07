#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140233920.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_1442c9850(void *a1)
{
    struct s_140233930_0 *v1;
    uint64_t v2;
    uint8_t local_98[136];

    v1 = *(ptr_u *)a1;
    v2 = sub_140233920(v1);
    if ((uint8_t)v2 == 0) {
        *(uint8_t *)&local_98[106] = 1;
        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
        *(uint64_u *)local_98 = 0;
        *(uint128_t *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_98[64] = 0;
        *(uint64_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[88] = 0x3f80000000000000;
        *(uint64_u *)&local_98[128] = 0xbf800000;
        *(uint64_u *)&local_98[112] = 0xbf80000000000000;
        *(uint64_u *)&local_98[120] = 0x3e80000000000000;
        *(uint64_u *)&local_98[96] = 8;
        *(uint16_u *)&local_98[104] = 1;
        v2 = sub_140adf130(v1, local_98);
    }
    return v2;
}
