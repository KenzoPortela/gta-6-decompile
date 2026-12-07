#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b3fb0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1440b3fb0(struct s_1454e3820_0 *a1, void *a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5, v7, v9, v11;
    uint32_t v4, v6, v8, v10, v12, v13;
    uint32_t local_34;
    uint8_t local_30[17];

    *(uint128_u *)a1 = 0;
    v1 = *(uint8_t *)a2;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        local_34 = 0xaddd94c;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v3);
        if (*(uint8_t *)&local_30[16] == 1) {
            v4 = *(uint32_u *)&local_30[12];
            v3 = v4 & 0xf;
            *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_30 + (v3 << 2) + 16) = 0xaddd94c;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 6) != 0) {
        local_34 = 0xf1c9a1ca;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v5);
        if (*(uint8_t *)&local_30[16] == 1) {
            v6 = *(uint32_u *)&local_30[12];
            v5 = v6 & 0xf;
            *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_30 + (v5 << 2) + 16) = 0xf1c9a1ca;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 8) != 0) {
        local_34 = 0xd57fc8f8;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v7);
        if (*(uint8_t *)&local_30[16] == 1) {
            v8 = *(uint32_u *)&local_30[12];
            v7 = v8 & 0xf;
            *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_30 + (v7 << 2) + 16) = 0xd57fc8f8;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 0x10) != 0) {
        local_34 = 0x3eb57cc5;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v9);
        if (*(uint8_t *)&local_30[16] == 1) {
            v10 = *(uint32_u *)&local_30[12];
            v9 = v10 & 0xf;
            *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_30 + (v9 << 2) + 16) = 0x3eb57cc5;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 0x20) != 0) {
        local_34 = 0xcdb4e2e7;
        ((int32_t (*)(FD_ANYARGS))sub_1454e3820)(a1, local_30, &local_34,   &v11);
        if (*(uint8_t *)&local_30[16] == 1) {
            v12 = *(uint32_u *)&local_30[12];
            v11 = v12 & 0xf;
            *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_30 + (v11 << 2) + 16) = 0xcdb4e2e7;
        }
        v2 = *(uint8_t *)a2;
    }
    if ((v2 & 0x40) != 0) {
        local_34 = 0xe7a8cdf1;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v13 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v13 & 0xf) << 2) + 16) = 0xe7a8cdf1;
        }
    }
    return;
}
