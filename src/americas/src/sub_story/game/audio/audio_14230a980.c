#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14230a980.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"

void sub_14230a980(struct s_14230a980_0 *a1, struct s_14230a980_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v7, v8, v10, v15;
    uint32_t v4, v11;
    int32_t v5, v6, v12, v13;
    void *v9, *v14;
    uint8_t local_2e8[40];
    uint8_t local_2c0[16];
    uint8_t local_2b0[216];
    uint8_t local_1d8[196];
    uint8_t local_110[16];
    uint8_t local_100[196];

    VCALL(&a1->f0x40_64, 3)((void *)a1 + 64, local_2c0);
    v2 = *(uint64_u *)&local_2c0[8];
    v1 = a2->f0x8_64;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_1422e80a0((void *)a2 + 16, local_2b0, (uint32_t)v1) == 0) {
        return;
    }
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[192] = 0;
    *(ptr_u *)&local_2b0[200] = local_1d8;
    *(uint64_u *)&local_2b0[208] = 0;
    if (v2 > v1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(local_2e8 + ((uint64_t)(uint32_t)v1 << 2) + 56);
            if (v4 != 0) {
                *(uint32_u *)&local_1d8[192] = v3 + 1;
                *(uint32_u *)(local_2e8 + ((int64_t)(int32_t)v3 << 2) + 272) = v4;
                v3 = *(int32_u *)&local_1d8[192];
                *(ptr_u *)&local_2b0[200] = local_1d8;
                *(uint64_u *)&local_2b0[208] = v3;
            }
            v1 = v1 + 1;
        } while (v2 != v1);
    }
    VCALL(a3, 3)(a3, local_110);
    v5 = *(uint32_u *)&local_100[192];
    *(uint32_u *)&local_2b0[192] = v5;
    if (v5 == 0) {
        v6 = 0;
    } else {
        memcpy(local_2b0, local_100, (int64_t)v5 << 2);
        v6 = *(uint32_u *)&local_2b0[192];
    }
    v7 = *(uint64_u *)&local_2b0[208];
    v8 = v6;
    *(ptr_u *)local_2c0 = local_2b0;
    *(uint64_u *)&local_2c0[8] = v8;
    if (v7 != 0) {
        v9 = *(ptr_u *)&local_2b0[200];
        v10 = 0;
        do {
            v11 = *(uint32_u *)(v9 + (v10 << 2));
            if (v11 != 0) {
                v12 = *(uint32_u *)&local_2b0[192];
                *(uint32_u *)&local_2b0[192] = v12 + 1;
                *(uint32_u *)(local_2e8 + ((int64_t)v12 << 2) + 56) = v11;
            }
            v10 = v10 + 1;
        } while (v7 != v10);
        v13 = *(uint32_u *)&local_2b0[192];
        v6 = v13;
        v8 = v13;
    }
    if ((void *)&a1->f0x50_64 == local_2c0) {
        return;
    }
    v14 = (void *)a1 + 96;
    a1->f0x120_32 = v6;
    if (v6 == 0) {
        v15 = 0;
    } else {
        memcpy(v14, local_2b0, v8 << 2);
        v15 = (int32_t)a1->f0x120_32;
    }
    a1->f0x50_64 = (uint64_t)v14;
    a1->f0x58_64 = v15;
    return;
}
