#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dda560.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_143dba620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b1c980.h"

int32_t class_14654d3c0::vf1()
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25;
    uint8_t v11;
    bool v23;
    uint8_t local_78[44];
    uint8_t local_4c[22];
    uint8_t local_36[15];
    uint8_t local_27[23];

    v1 = ((char *)((void *)this)) + 80;
    sub_1455dd264();
    sub_145b1c9c0(((char *)((void *)this)) + 8, __noarg, *(uint32_u *)v1);
    v2 = ((char *)((void *)this)) + 46;
    *(uint64_u *)&local_27[15] = 0;
    sub_1455deaf4(32);
    this->f0x4e_8 = 1;
    *(uint32_u *)&local_78[35] = 0x2e61656a;
    *(uint32_u *)&local_78[32] = 0x6a7e6c7a;
    *(uint8_t *)&local_78[39] = 1;
    v3 = 8;
    do {
        v4 = (uint64_t)local_78 + v3;
        *(uint8_t *)(v4 + 32) = (uint8_t)(v3 + 32) ^ *(uint8_t *)(v4 + 24);
        v3 = v3 + 1;
    } while (v3 != 15);
    v5 = strncmp(v2, &local_78[40], 32);
    v6 = 8;
    do {
        *(uint8_t *)(local_78 + v6 + 32) = 0;
        v6 = v6 + 1;
    } while (v6 != 15);
    if ((uint32_t)v5 == 0) {
        v7 = 2;
    } else {
        *(uint32_u *)&local_4c[16] = 0x98998f8a;
        *(uint16_u *)&local_4c[20] = 461;
        v8 = 0;
        do {
            v9 = (uint64_t)local_78 + v8;
            *(uint8_t *)(v9 + 66) = (uint8_t)(v8 - 55) ^ *(uint8_t *)(v9 + 60);
            v8 = v8 + 1;
        } while (v8 != 5);
        v10 = strncmp(v2, local_36, 32);
        if ((uint32_t)v10 == 0) {
            v11 = 1;
        } else {
            *(uint64_u *)&local_36[6] = 0x9ea4a5b5c8cdd3c5;
            *(uint8_t *)&local_36[14] = 1;
            v12 = 0;
            do {
                v13 = (uint64_t)local_78 + v12;
                *(uint8_t *)(v13 + 81) = (uint8_t)(v12 - 105) ^ *(uint8_t *)(v13 + 72);
                v12 = v12 + 1;
            } while (v12 != 8);
            v14 = strncmp(v2, local_27, 32);
            if ((uint32_t)v14 == 0) {
                v11 = 1;
            } else {
                *(uint64_u *)&local_78[32] = 0xece8e885fefbede4;
                *(uint32_u *)&local_78[39] = 0xb1f7faec;
                *(uint8_t *)&local_78[43] = 1;
                v15 = 0;
                do {
                    v16 = (uint64_t)local_78 + v15;
                    *(uint8_t *)(v16 + 44) = (uint8_t)(v15 - 89) ^ *(uint8_t *)(v16 + 32);
                    v15 = v15 + 1;
                } while (v15 != 11);
                v17 = strncmp(v2, local_4c, 32);
                v18 = 12;
                do {
                    *(uint8_t *)(local_78 + v18 + 32) = 0;
                    v18 = v18 + 1;
                } while (v18 != 23);
                v11 = (uint32_t)v17 == 0;
            }
            v19 = 9;
            do {
                *(uint8_t *)(local_78 + v19 + 72) = 0;
                v19 = v19 + 1;
            } while (v19 != 17);
        }
        v20 = 6;
        do {
            *(uint8_t *)(local_78 + v20 + 60) = 0;
            v20 = v20 + 1;
        } while (v20 != 11);
        if (v11 != 0) {
            v7 = 1;
        } else {
            *(uint32_u *)&local_78[32] = 0x15120e16;
            *(uint16_u *)&local_78[36] = 328;
            v21 = 0;
            do {
                v22 = (uint64_t)local_78 + v21;
                *(uint8_t *)(v22 + 38) = (uint8_t)(v21 + 68) ^ *(uint8_t *)(v22 + 32);
                v21 = v21 + 1;
            } while (v21 != 5);
            v23 = (uint32_t)strncmp(v2, &local_78[38], 4) == 0;
            this->f0x4e_8 = v23;
            v24 = 6;
            do {
                *(uint8_t *)(local_78 + v24 + 32) = 0;
                v24 = v24 + 1;
            } while (v24 != 11);
            if (!v23) {
                __trap("bp");
            }
            v7 = 0;
        }
    }
    this->f0x58_32 = v7;
    v25 = sub_143dba620(v7);
    this->f0x54_32 = v25;
    return v25;
}
