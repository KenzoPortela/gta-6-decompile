#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442c0400.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_1442c0400(struct s_1442c0400_0 *a1)
{
    uint64_t v1;
    uint8_t local_98[136];

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        *(uint8_t *)&local_98[106] = 1;
        *(uint64_u *)local_98 = 0;
        *(uint128_t *)&local_98[32] = 0;
        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
        *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_98[64] = 0;
        *(uint64_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[88] = 0x3f80000000000000;
        *(uint64_u *)&local_98[128] = 0xbf800000;
        *(uint64_u *)&local_98[112] = 0xbf80000000000000;
        *(uint64_u *)&local_98[120] = 0x3e80000000000000;
        *(uint16_u *)&local_98[104] = 1;
        *(uint64_u *)&local_98[96] = 24;
    } else {
        *(uint8_t *)&local_98[106] = 0;
        *(uint64_u *)local_98 = v1;
        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
        *(uint128_t *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
        *(uint128_t *)&local_98[64] = 0;
        *(uint64_u *)&local_98[80] = 0;
        *(uint64_u *)&local_98[88] = 0x3f80000000000000;
        *(uint32_u *)&local_98[20] = 0xffffffff;
        *(uint64_u *)&local_98[128] = 0xbf800000;
        *(uint64_u *)&local_98[112] = 0xbf80000000000000;
        *(uint64_u *)&local_98[120] = 0x3e80000000000000;
        *(uint16_u *)&local_98[104] = 1;
        *(uint64_u *)&local_98[96] = 24;
        *(uint32_u *)&local_98[16] = (int16_t)a1->f0x10_16;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a1->f0x0_64, local_98, 0);
}
