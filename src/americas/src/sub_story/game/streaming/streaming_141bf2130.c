#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_143804370.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141bf2130(struct s_141bf2130_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v12, *v13;
    uint32_t v2, v4, v8, v9, v11;
    uint64_t v6, v14;
    uint8_t local_58[52];

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    *(uint32_u *)&local_58[32] = 0;
    sub_14055fef0(&local_58[40]);
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = *(uint32_u *)a2;
    v5 = v3;
    v6 = 0;
    while (*(uint32_u *)v5 != v4) {
        v6 = v6 + 1;
        if (v2 == v6) {
            sub_144d9dab0(v1);
            return;
        }
        v5 = v5 + 20;
    }
    v7 = v5 + 16;
    v8 = v2 - 1;
    *(uint32_u *)&local_58[48] = *(uint32_u *)v7;
    *(uint128_t *)&local_58[32] = *(uint128_u *)v5;
    if (v8 == (uint32_t)v6) {
        v9 = v4;
    } else {
        v10 = v3 + (uint64_t)v8 * 20;
        *(uint32_u *)v7 = *(uint32_u *)(v10 + 16);
        *(uint128_u *)v5 = *(uint128_u *)v10;
        v6 = a1->f0x44_32 - 1;
        v9 = *(uint32_u *)a2;
    }
    a1->f0x44_32 = v6;
    if (a1->f0x50_32 == v9) {
        a1->f0x50_32 = 0;
    }
    sub_143804370(a1, 0, 0);
    v11 = a1->f0x44_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x48_64;
        *(uint32_u *)&local_58[16] = *(uint32_u *)(v12 + 16);
        *(uint128_t *)local_58 = *(uint128_u *)v12;
        if (v11 != 1) {
            v13 = v12 + 24;
            v14 = (uint64_t)v11 - 1;
            do {
                if (*(int32_u *)v13 > *(int32_u *)&local_58[4]) {
                    *(uint32_u *)&local_58[16] = *(uint32_u *)(v13 + 12);
                    *(uint128_t *)local_58 = *(uint128_u *)(v13 - 4);
                }
                v13 = v13 + 20;
                v14 = v14 - 1;
            } while (v14 != 0);
        }
        if ((uint8_t)sub_1438043f0(a1, &local_58[8], *(uint32_u *)&local_58[4], 0) != 0) {
            a1->f0x60_32 = *(uint32_u *)&local_58[16];
            *(uint128_u *)&a1->f0x50_32 = *(uint128_t *)local_58;
            sub_144d9dab0(v1);
            return;
        }
    }
    sub_1438043f0(a1, &local_58[44], *(uint32_u *)&local_58[36], 0);
    sub_144d9dab0(v1);
    return;
}
