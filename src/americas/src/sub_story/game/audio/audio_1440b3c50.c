#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b3c50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1440b3c50(struct s_1454e3820_0 *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v6, v8, v9;
    uint32_t local_34;
    uint8_t local_30[17];

    *(uint128_u *)a1 = 0;
    v1 = *(uint8_t *)a2;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        local_34 = 0x931119c0;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v3);
        if (*(uint8_t *)&local_30[16] == 1) {
            v4 = *(uint32_u *)&local_30[12];
            v3 = v4 & 0xf;
            *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_30 + (v3 << 2) + 16) = 0x931119c0;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 2) != 0) {
        local_34 = 0x18a68431;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v5);
        if (*(uint8_t *)&local_30[16] == 1) {
            v6 = *(uint32_u *)&local_30[12];
            v5 = v6 & 0xf;
            *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_30 + (v5 << 2) + 16) = 0x18a68431;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 4) != 0) {
        local_34 = 0x349edf8c;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v7);
        if (*(uint8_t *)&local_30[16] == 1) {
            v8 = *(uint32_u *)&local_30[12];
            v7 = v8 & 0xf;
            *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_30 + (v7 << 2) + 16) = 0x349edf8c;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 8) != 0) {
        local_34 = 0x66593d26;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v9 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v9 & 0xf) << 2) + 16) = 0x66593d26;
        }
    }
    return;
}
