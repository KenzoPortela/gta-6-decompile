#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429505b0.h"

void sub_14447e450(uint8_t a1, uint32_t a2, struct s_14447e450_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_14447e450_32 *v5;
    void *v10, *v11;
    uint64_t v12, v13, v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_50;
    uint32_t local_44;

    if (a2 == -1) {
        return;
    }
    v1 = *(uint32_u *)&g_149df73c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_1429505b0(&local_44, a2);
            v4 = local_44;
            if (v4 == 0x1ffff) {
                sub_140323580(&g_149df73c0); return;
            }
            v5 = *(ptr_u *)&g_149df7ab0;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff) {
                sub_140323580(&g_149df73c0); return;
            }
            v8 = v5->f0x30_32;
            v9 = v7 & v8;
            if (v9 != v8) {
                sub_140323580(&g_149df73c0); return;
            }
            v10 = (void *)v5->f0x0_64;
            if (v10 == NULL) {
                sub_140323580(&g_149df73c0); return;
            }
            v11 = v10 + v6 * v5->f0x8_32;
            if ((a1 & 1) == 0 || *(int32_u *)(v11 + 100) >= 2) {
                v12 = a3->f0x0_64;
                v13 = a3->f0x8_64;
                if (v12 == 0) {
                    ((fn_t)v13)(v11, v11, v9);
                } else {
                    ((fn_t)v13)(v12, v11, v9);
                }
            }
            sub_140323580(&g_149df73c0); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149df73c8 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149df73c8;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_149df73c8;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149df73c8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149df73c8;
        do {
            local_50 = v23;
            for (; v23 <= 4294967295; v23 = local_50) {
                if ((uint8_t)sub_140006180(&g_149df73c8, 1, &local_50) != 0) goto L_b18;
            }
            v24 = atomic_cas64((uint64_t)&g_149df73c8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_50 != (uint64_t)v23);
    L_b18:
        v1 = v14;
    }
}
