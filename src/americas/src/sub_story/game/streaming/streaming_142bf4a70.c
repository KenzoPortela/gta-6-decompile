#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4a70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_142bf4a70(struct s_142bf4a70_0 *a1)
{
    uint64_t v1;
    struct s_142bf4a70_32 *v2;
    int32_t v3;
    uint8_t local_98[136];

    v1 = a1->f0x8_64;
    v2 = (struct s_142bf4a70_32 *)a1->f0x10_64;
    *(uint8_t *)&local_98[106] = 0;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = 0xffffffff00000000;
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
    v3 = v2->f0x14_32;
    if (v3 >= 1) {
        *(uint32_u *)&local_98[16] = v3;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a1->f0x0_64, local_98, 0);
}
