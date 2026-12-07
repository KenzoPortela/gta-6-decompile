#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/system/system_144870f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

void sub_144875e30(void *a1, struct s_144875e30_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)a1;
            if (v4 == 0) {
                v4 = sub_144f97130(168);
                if (v4 != 0) {
                    *(uint128_t *)v4 = 0;
                    *(uint32_u *)v4 = 0xffffffff;
                    *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 104) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 136) = v256(0, 0, 0, 0);
                    *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
                }
                *(uint64_u *)a1 = v4;
            }
            *(uint64_u *)&local_58[16] = a2->f0x10_64;
            *(uint128_t *)local_58 = *(uint128_u *)a2;
            sub_145abfd10(v4 + 88, local_58, 0);
            sub_140465670(&g_149e74bd0); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_149e74be0;
            v10 = v8;
            for (;;) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_149e74be0;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_149e74be0;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_60) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}
