#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425aca80.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"

int32_t sub_1425aca80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12;
    uint64_t v5, v6, v9, v10, v13;
    uint8_t local_88[32];
    uint8_t local_68[48];
    uint8_t local_38[33];

    *(uint128_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[20] = 0;
    *(uint32_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[32] = 0;
    sub_1451a7560(local_68, local_38);
    v1 = *(uint32_u *)&local_68[44];
    v2 = popcnt32(*(uint32_u *)&local_68[36]) + popcnt32(*(uint32_u *)&local_68[32]) + (popcnt32(*(uint32_u *)&local_68[28]) + popcnt32(*(uint32_u *)&local_68[24]));
    v3 = v1 - v2;
    if (v1 == v2) {
        v4 = 0;
    } else if (v2 == 0) {
        if (v3 == 1) {
            v4 = 1;
        } else {
            v5 = *(uint64_u *)&g_14ab7ef38;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v6;
            v7 = ((uint32_t)v6 & 0x7fffffff) % v3;
            v8 = v7 + 1;
            if (v8 != a3) {
                v4 = v8;
            } else {
                v4 = v3 != a3 ? v7 + 2 : 1;
            }
        }
    } else {
        v9 = *(uint64_u *)&g_14ab7ef38;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v10;
        v4 = ((uint32_t)v10 & 0x7fffffff) % v1;
        v11 = v1 + (v1 == 0);
        for (;;) {
            v12 = v4 + 1;
            if (v12 != a3) {
                if (!((*(uint32_u *)(local_88 + ((uint64_t)(v12 >> 5) << 2) + 56) >> (v12 & 0x1f)) & 1)) {
                    v4 = v12;
                    break;
                }
            }
            v4 = v12 == v1 ? 0 : v12;
            if (v11 == 1) break;
            v11 = v11 - 1;
        }
    }
    if (*(uint16_u *)&local_68[18] != 0) {
        v13 = *(uint64_u *)&local_68[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return v4;
}
