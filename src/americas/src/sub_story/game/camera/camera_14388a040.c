#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388a040.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_14388a040(struct s_14388a040_0 *a1)
{
    uint64_t v1;
    uint8_t local_98[136];

    v1 = a1->f0x8_64;
    *(uint32_u *)&local_98[100] = 0;
    *(uint8_t *)&local_98[106] = 0;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = 0xffffffff00000000;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    *(uint16_u *)&local_98[104] = 0;
    *(uint64_u *)&local_98[128] = 0xbf800000;
    *(uint128_t *)&local_98[32] = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)&local_98[48] = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)&local_98[64] = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)&local_98[80] = *(uint128_t *)((void *)a1 + 32);
    *(uint64_u *)&local_98[112] = 0xbf80000000000000;
    *(uint64_u *)&local_98[120] = 0x3e80000000000000;
    *(uint32_u *)&local_98[96] = 2;
    return sub_140adf130(a1->f0x0_64, local_98);
}
