#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144512ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_141742d90.h"
#include "americas/src/sub_story/game/stats/stats_143b6f6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"

void sub_144512ab0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_144512ab0_38 *v10;
    uint64_t v11, v12, v13, v14;
    uint8_t local_b0[120];

    if (a3 != 0) {
        v1 = (void *)sub_1450f80c0(a3);
    } else {
        v1 = NULL;
    }
    v2 = a6;
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = a1 & 0x1fffffff;
        *(uint32_u *)local_b0 = v4;
    } else {
        sub_1455db994();
        v5 = a1 & 0x1fffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5;
            *(uint32_u *)local_b0 = v6;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = v5;
                *(uint32_u *)local_b0 = v7;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = v5;
                    *(uint32_u *)local_b0 = v8;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v9 = v5;
                        *(uint32_u *)local_b0 = v9;
                    } else {
                        sub_1455db994();
                        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        *(uint32_u *)local_b0 = v5;
                        if (v10->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_b0[4] = a2 & 0x1fffffff;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint128_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[32] = 0;
    *(v256_u *)&local_b0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[88] = v256(0, 0, 0, 0);
    sub_145c03c20(local_b0, v1);
    *(uint32_u *)&local_b0[60] = v2;
    sub_141742d90(local_b0, a4, 0, 0);
    sub_141742ba0(local_b0, v3, 0, 0);
    sub_143b6f6e0(local_b0);
    *(uint32_u *)&local_b0[100] = 0;
    v11 = *(uint64_u *)&local_b0[104];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_b0[96] = 0;
    *(uint64_u *)&local_b0[104] = 0;
    *(uint32_u *)&local_b0[76] = 0;
    v12 = *(uint64_u *)&local_b0[80];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    *(uint32_u *)&local_b0[44] = 0;
    v13 = *(uint64_u *)&local_b0[48];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_b0[40] = 0;
    *(uint64_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[20] = 0;
    v14 = *(uint64_u *)&local_b0[24];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}
