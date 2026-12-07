#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97a80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140178270.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/audio/audio_145095160.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"

void sub_145d97a80(uint8_t a1, struct s_140178270_0 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v2, v5, v6, v9, v14, v15;
    uint64_t v3, v4, v10, v13;
    struct s_145d97a80_32 *v7;
    uint16_t v8, v12;
    struct s_145d97a80_33 *v11;
    uint8_t local_66;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if ((a1 & 2) != 0) {
        v5 = a10;
        if (a3 == 0) {
            sub_145030740(a2, v1, v2, v5, 0);
        } else if (a4 != 0) {
            *(uint64_u *)local_50 = v4;
            *(uint64_u *)&local_50[8] = v3;
            sub_140178270(a2, local_50, v1, v2, v5, 0);
        }
    } else if (a9 != 0) {
        local_66 = a4;
        local_65 = a3;
        v6 = *(uint32_u *)((void *)a2 + ((uint64_t)v2 << 2) + 128) & v1;
        if ((((uint8_t)v6 == 0) | (v6 < 256)) != 0) {
            return;
        }
        v7 = *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 80);
        local_58 = (uint64_t)v7;
        v8 = v7->f0x8_16;
        local_60 = v8;
        if (v8 == 0) {
            return;
        }
        local_64 = v1 >> 8;
        v9 = v1;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_u *)local_58 + (v10 << 3));
            if (v11 == NULL || (local_64 & v11->f0x34_8) == 0) goto continue_b21;
            v12 = v11->f0x36_16;
            if (v12 == 0) goto continue_b21;
            v13 = (uint32_t)v12 + 1;
            do {
                v14 = v13 - 2;
                sub_144f8d920((uint32_t)v10);
                sub_1455cc220(v14);
                if (local_65 == 0) {
                    sub_144f36b00(a2, v4, v3, v9, v2);
                } else if (local_66 != 0) {
                    sub_145095160(a2, v4, v3, v9, v2, 1);
                }
                sub_144f8d920(0xffffffff);
                sub_1455cc220(0xffffffff);
                v15 = (uint32_t)v13 - 1;
                v13 = v15;
            } while (v15 > 1);
        continue_b21:
            v10 = v10 + 1;
            v9 = v9;
        } while (v10 != local_60);
    } else if (a3 == 0) {
        sub_144f36b00(a2, v4, v3, v1, v2);
    } else if (a4 != 0) {
        sub_145095160(a2, v4, v3, v1, v2, 1);
    }
    return;
}
