#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1404e0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_14179bc10(void *a1, struct s_14179bc20_1 *a2)
{
    sub_14179bc20(a1 + 16, a2); return;
}

void sub_14179bc20(struct s_14179bc20_0 *a1, struct s_14179bc20_1 *a2)
{
    struct s_14179bc20_32 *v1;
    struct s_14179bc20_33 *v2;
    void *v3, *v6, *v9, *v12;
    uint64_t v4, v11;
    int32_t v5;
    uint32_t v7;
    int16_t v8;
    uint128_t v10;
    uint32_t local_44;
    uint8_t local_40[4];
    uint32_t local_3c;

    sub_1413d1780(&local_3c, a2);
    v1 = (struct s_14179bc20_32 *)sub_1404e0d20(local_3c);
    if (a2 != NULL) {
        v2 = (struct s_14179bc20_33 *)VCALL(a2, 21)(a2);
        if (v2 != NULL) {
            if (v1->f0xb4_32 != 0) {
                v3 = (void *)a1 + 16;
                v4 = 0;
                do {
                    if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)(v1->f0xb8_64 + (v4 << 2)), &local_44) != 0) {
                        v5 = local_44;
                        if (v5 < (int32_t)v2->f0x1d4_32) {
                            v6 = (void *)v2->f0x0_64;
                            v7 = a1->f0x4_32;
                            v8 = *(uint16_u *)(v6 + (int64_t)(int32_t)v2->f0x1d8_32 * 96 + ((int64_t)v5 << 1) + 48);
                            if (v4 >= v7) {
                                if (v8 == -1) {
                                    v9 = (void *)sub_144da1090(v2, (uint32_t)v5, local_40);
                                } else {
                                    v9 = v6 + (int64_t)v8 * 48;
                                }
                                v10 = *(uint128_t *)(v9 + 16);
                                a1->f0x4_32 = v7 + 1;
                                v11 = v7;
                            } else {
                                if (v8 == -1) {
                                    v12 = (void *)sub_144da1090(v2, (uint32_t)v5, local_40);
                                } else {
                                    v12 = v6 + (int64_t)v8 * 48;
                                }
                                v11 = v4;
                                v10 = *(uint128_t *)(v12 + 16);
                            }
                            *(uint128_t *)(v3 + (v11 << 4)) = v10;
                        }
                    }
                    if (v4 > 2) break;
                    v4 = v4 + 1;
                } while (v4 < v1->f0xb4_32);
            }
        }
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = 1;
        *(uint128_t *)((void *)a1 + 16) = 0;
    }
    return;
}
