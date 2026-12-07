#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"

int32_t sub_1425ac930(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_88[32];
    uint8_t local_68[48];
    uint8_t local_38[33];

    *(uint128_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[20] = 0;
    *(uint32_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[32] = 0;
    sub_1451a7560(local_68, local_38);
    if (*(int32_u *)&local_68[44] >= (int32_t)a3) {
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(local_88 + ((uint64_t)(a3 >> 5) << 2) + 56) >> (a3 & 0x1f)) & 1);
    } else {
        v1 = 0;
    }
    if (*(uint16_u *)&local_68[18] != 0) {
        v2 = *(uint64_u *)&local_68[8];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}
