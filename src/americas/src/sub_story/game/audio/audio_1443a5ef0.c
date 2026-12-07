#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a5ef0.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"

uint64_t sub_1443a5ef0(void *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8, v10, v11, v13, v14, v16, v19, v20, v21, v22, v23;
    uint8_t v2, v6, v9, v12, v15, v18;
    void *v17;
    uint8_t local_a8[42];
    uint8_t local_7e[16];
    uint8_t local_6e[26];
    uint8_t local_54[27];
    uint8_t local_39[33];
    uint8_t local_18[16];

    *(uint32_u *)&local_a8[36] = 0x4b493a48;
    *(uint16_u *)&local_a8[40] = 504;
    v1 = 0;
    v2 = 12;
    do {
        v3 = (uint64_t)local_a8 + v1;
        *(uint8_t *)(v3 + 42) = *(uint8_t *)(v3 + 36) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 5);
    if ((uint32_t)strcmp(a1, local_7e) == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)&local_7e[6] = 0x7d74717f8280717f;
        *(uint16_u *)&local_7e[14] = 307;
        v5 = 0;
        v6 = 213;
        do {
            v7 = (uint64_t)local_a8 + v5;
            *(uint8_t *)(v7 + 58) = *(uint8_t *)(v7 + 48) + v6;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v5 != 9);
        if (sub_14003bd50(a1, local_6e) == 0) {
            *(uint64_u *)&local_39[24] = 0xf142381c5a515f5d;
            *(uint64_u *)&local_39[17] = 0x5d623b154b575326;
            *(uint8_t *)&local_39[32] = 1;
            v8 = 0xfffffffffffffff1;
            v9 = 29;
            do {
                v10 = (uint64_t)local_a8 + v8;
                *(uint8_t *)(v10 + 159) = *(uint8_t *)(v10 + 143) + v9;
                v8 = v8 + 1;
                v9 = v9 - 1;
            } while (v8 != 0);
            if ((uint32_t)strcmp(a1, local_18) != 0 || *(uint8_t *)&g_14aa31c56 == 1) {
                *(uint64_u *)&local_54[18] = 0x84d7d1cdd3decccc;
                *(uint64_u *)&local_54[12] = 0xccccc5cfc3bdcdb8;
                *(uint8_t *)&local_54[26] = 1;
                v11 = 0;
                v12 = 137;
                do {
                    v13 = (uint64_t)local_a8 + v11;
                    *(uint8_t *)(v13 + 111) = *(uint8_t *)(v13 + 96) + v12;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v11 != 14);
                if (strstr(a1, local_39) == 0) {
                    *(uint64_u *)&local_6e[14] = 0x2b2937362e363715;
                    *(uint32_u *)&local_6e[21] = 0xcc30362b;
                    *(uint8_t *)&local_6e[25] = 1;
                    v14 = 0;
                    v15 = 62;
                    do {
                        v16 = (uint64_t)local_a8 + v14;
                        *(uint8_t *)(v16 + 84) = *(uint8_t *)(v16 + 72) + v15;
                        v14 = v14 + 1;
                        v15 = v15 - 1;
                    } while (v14 != 11);
                    v17 = (void *)strstr(a1, local_54);
                    v18 = *(uint8_t *)&g_149e2fec9;
                    v19 = 12;
                    do {
                        *(uint8_t *)(local_a8 + v19 + 72) = 0;
                        v19 = v19 + 1;
                    } while (v19 != 23);
                    v4 = ((uint64_t)v17 & 0xffffffffffffff00) | ((v18 ^ 1) | (v17 == NULL));
                } else {
                    v4 = 0;
                }
                v20 = 15;
                do {
                    *(uint8_t *)(local_a8 + v20 + 96) = 0;
                    v20 = v20 + 1;
                } while (v20 != 29);
            } else {
                v4 = 0;
            }
            v21 = 16;
            do {
                *(uint8_t *)(local_a8 + v21 + 128) = 0;
                v21 = v21 + 1;
            } while (v21 != 31);
        } else {
            v4 = 0;
        }
        if (*(uint8_t *)&local_7e[15] == 1) {
            v22 = 0xfffffffffffffff7;
            do {
                *(uint8_t *)(local_a8 + v22 + 67) = 0;
                v22 = v22 + 1;
            } while (v22 != 0);
        }
        if ((*(uint8_t *)&local_a8[41] & 1) == 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v23 = 0xfffffffffffffffb;
    for (;;) {
        *(uint8_t *)(local_a8 + v23 + 47) = 0;
        if (v23 == -1) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v23 = v23 + 1;
    }
}
