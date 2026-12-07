#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14151d310.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_14151d4c0.h"
#include "americas/src/sub_story/game/system/system_14246e7c0.h"
#include "americas/src/sub_story/game/system/system_1432ee9e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/system/system_1454e5f30.h"

void sub_14151d310(struct s_14151d310_0 *a1, struct s_14151d310_1 *a2, struct s_14151d310_2 *a3)
{
    struct s_14151d310_33 *v1;
    uint32_t v2, v5, v10, v13;
    void *v3, *v6, *v8, *v14;
    uint64_t v4, v7, v12, v15, v17;
    struct s_14151d310_32 *v9;
    struct s_1454e5f30_1 *v11;
    struct s_1454e5f30_1 *v16;
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, sub_14151d4c0(a1->f0x120_64));
    if (a3 != NULL) {
        v1 = (struct s_14151d310_33 *)a3->f0x10_64;
        v2 = v1->f0xc4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0xc8_64;
            v4 = (uint64_t)v2 << 3;
            do {
                sub_14246e8f0(a1, v3);
                v3 = v3 + 8;
                v4 = v4 - 8;
            } while (v4 != 0);
            v1 = (struct s_14151d310_33 *)a3->f0x10_64;
        }
        v5 = v1->f0xd4_32;
        if (v5 != 0) {
            v6 = (void *)v1->f0xd8_64;
            v7 = (uint64_t)v5 << 4;
            do {
                v8 = (void *)sub_1432ee9e0(v6, local_130);
                if (v8 != NULL) {
                    sub_14246e8f0(a1, v8);
                }
                v6 = v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
    }
    if (a2 == NULL) {
        return;
    }
    v9 = (struct s_14151d310_32 *)a2->f0x10_64;
    v10 = v9->f0xc4_32;
    if (v10 != 0) {
        v11 = (struct s_1454e5f30_1 *)v9->f0xc8_64;
        v12 = (uint64_t)v10 << 3;
        do {
            sub_1454e5f30(a1, v11);
            v11 = (void *)v11 + 8;
            v12 = v12 - 8;
        } while (v12 != 0);
        v9 = (struct s_14151d310_32 *)a2->f0x10_64;
    }
    v13 = v9->f0xd4_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)v9->f0xd8_64;
    v15 = (uint64_t)v13 << 4;
    for (;;) {
        v16 = (struct s_1454e5f30_1 *)sub_1432ee9e0(v14, local_130);
        if (v16 != NULL) {
            sub_1454e5f30(a1, v16);
        }
        v14 = v14 + 16;
        v17 = v15 - 16;
        if (v15 == 16) break;
        v15 = v17;
    }
    return;
}
