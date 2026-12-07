#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213e230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14213e230(void *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8;
    uint16_t v9, v13, v17;
    v256_t v10, v11, v12, v14, v15, v16;
    uint8_t local_1a8[12];
    uint8_t local_198[174];
    uint8_t local_e8[174];

    sub_144de5390(a1, local_1a8);
    v1 = *(uint32_u *)&local_1a8[8];
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 * 176;
    v3 = a1 + 912;
    v4 = *(uint64_u *)local_1a8 + 140;
    v5 = 0;
    for (;;) {
        v6 = (void *)(v4 + v5);
        v7 = v6 - 140;
        v8 = v6 - 2;
        v9 = *(uint16_u *)v8;
        if ((v9 >> 13) & 1) {
            v10 = *(v256_u *)v7;
            v11 = *(v256_u *)(v6 - 108);
            v12 = *(v256_u *)(v6 - 76);
            *(v256_u *)&local_e8[96] = *(v256_u *)(v6 - 44);
            *(v256_u *)&local_e8[64] = v12;
            *(v256_u *)&local_e8[32] = v11;
            *(v256_u *)local_e8 = v10;
            *(uint64_u *)&local_e8[128] = *(uint64_u *)(v6 - 12);
            *(uint16_u *)&local_e8[136] = *(uint16_u *)(v6 - 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v13 = v9;
            } else {
                sub_1455db994();
                v13 = *(uint16_u *)v8;
            }
            *(uint16_u *)&local_e8[138] = v13;
            *(v256_u *)&local_e8[140] = *(v256_u *)v6;
            *(uint16_u *)&local_e8[172] = *(uint16_u *)(v6 + 32);
            sub_144fd3880(v3, local_e8);
        } else {
            v14 = *(v256_u *)v7;
            v15 = *(v256_u *)(v6 - 108);
            v16 = *(v256_u *)(v6 - 76);
            *(v256_u *)&local_198[96] = *(v256_u *)(v6 - 44);
            *(v256_u *)&local_198[64] = v16;
            *(v256_u *)&local_198[32] = v15;
            *(v256_u *)local_198 = v14;
            *(uint64_u *)&local_198[128] = *(uint64_u *)(v6 - 12);
            *(uint16_u *)&local_198[136] = *(uint16_u *)(v6 - 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v17 = v9;
            } else {
                sub_1455db994();
                v17 = *(uint16_u *)v8;
            }
            *(uint16_u *)&local_198[138] = v17;
            *(v256_u *)&local_198[140] = *(v256_u *)v6;
            *(uint16_u *)&local_198[172] = *(uint16_u *)(v6 + 32);
            sub_144fd37c0(v3, local_198);
        }
        v5 = v5 + 176;
        if (v2 == v5) break;
    }
    return;
}
