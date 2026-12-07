#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a8960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"

void sub_1404a8960(struct s_1404a8960_0 *a1, struct s_140326b40_0 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v5, v6;
    uint32_t v4, v7, v8, v9, v12;
    uint64_t v10;
    uint128_t v11;
    uint32_t local_24;
    uint8_t local_20[10];

    v1 = a5;
    if (a4 == 0) {
        if (a3 != 0) {
            return;
        }
        v2 = *(uint8_t *)(a1->f0x13f8_64 + 12);
        if (((v1 ^ 1) | (v2 != 2)) != 0) {
            if ((v1 & a6 & (v2 == 5)) == 1) {
                a1->f0x1408_32 = a1->f0x1408_32 + 1;
                v3 = a1->f0x1419_8;
                v4 = (uint32_t)a1->f0x1416_16 & 0x200;
                local_24 = 0;
                *(uint64_u *)local_20 = 0;
                *(uint16_u *)&local_20[8] = 0x4e20;
                sub_140952420(a1, a2, 0.0, (v3 == 0 ? 0 : ((uint32_t)(v3 == 1) << 6) | 0x20) | v4, &local_24, local_20);
            }
        } else {
            a1->f0x1408_32 = a1->f0x1408_32 + 1;
        }
        a1->f0x1419_8 = 0;
    } else {
        v5 = a7;
        v6 = *(uint8_t *)(a1->f0x13f8_64 + 12);
        if (v6 != 5) {
            if (v6 != 4) {
                v7 = (uint32_t)a1->f0x1416_16 & 0x200;
                v8 = v5 != 0 ? ((uint32_t)(v5 == 1) << 6) | 0x22 : 2;
                v9 = v7 + v8;
                v10 = v6 != 1 ? v9 : (uint32_t)(v7 + (uint64_t)v8 + 4);
                if (v6 == 2) {
                    v11 = 0xbf800000;
                } else if (v6 != 3) {
                    a1->f0x1408_32 = a1->f0x1408_32 + 1;
                    v11 = 0;
                } else {
                    v10 = v9 & 0x260;
                    a1->f0x1408_32 = a1->f0x1408_32 + 1;
                    v11 = 0;
                }
            } else {
                if (v1 != 0) goto L_1404a8b36;
                v10 = (v5 != 0 ? ((uint32_t)(v5 == 1) << 6) | 0x22 : 2) | ((uint32_t)a1->f0x1416_16 & 0x200);
                a1->f0x1408_32 = a1->f0x1408_32 + 1;
                v11 = 0;
            }
            a1->f0x1419_8 = v5;
            *(uint64_u *)local_20 = 0;
            local_24 = 0;
            *(uint16_u *)&local_20[8] = 0x4e20;
            sub_140952420(a1, a2, v11, v10, &local_24, local_20);
        }
    L_1404a8b36:
        v12 = *(uint32_u *)&g_14abbef40;
        if (v5 != 2) {
            a1->f0x13e4_32 = v12;
        } else {
            a1->f0x13e8_32 = v12;
        }
        *(v256_u *)((void *)a1 + 4992) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 4960) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 4928) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 4896) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 5024) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    }
    return;
}
