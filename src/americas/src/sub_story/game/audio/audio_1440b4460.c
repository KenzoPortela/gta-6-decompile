#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b4460.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1440b4460(struct s_1454e3820_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint8_t v2;
    uint32_t local_34;
    uint8_t local_30[17];

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)a2;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        local_34 = 0xf927a63a;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v3 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v3 & 0xf) << 2) + 16) = 0xf927a63a;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 2) != 0) {
        local_34 = 0x64e12a3f;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v4 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v4 & 0xf) << 2) + 16) = 0x64e12a3f;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 4) != 0) {
        local_34 = 0x444c7b04;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v5 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v5 & 0xf) << 2) + 16) = 0x444c7b04;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 8) != 0) {
        local_34 = 0x6ef24b4;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v6 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v6 & 0xf) << 2) + 16) = 0x6ef24b4;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x10) != 0) {
        local_34 = 0xded056e5;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v7 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v7 & 0xf) << 2) + 16) = 0xded056e5;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x20) != 0) {
        local_34 = 0xe2858ac5;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v8 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v8 & 0xf) << 2) + 16) = 0xe2858ac5;
        }
        v2 = *(uint32_u *)a2;
    }
    if ((v2 & 0x40) != 0) {
        local_34 = 0x77dc3a60;
        sub_1454e3820(a1, local_30, &local_34);
        if (*(uint8_t *)&local_30[16] == 1) {
            v9 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v9 & 0xf) << 2) + 16) = 0x77dc3a60;
        }
    }
    return;
}
