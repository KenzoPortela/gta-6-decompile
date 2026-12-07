#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

void sub_144875b10(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v10, v14, v16, v18;
    bool v3, v15, v20, v24;
    struct s_144875b10_32 *v4;
    void *v6, *v8, *v11;
    uint64_t v9, v13;
    v256_t v12;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL) {
                sub_140465670(&g_149e74bd0); return;
            }
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                sub_140465670(&g_149e74bd0); return;
            }
            v6 = (void *)v4->f0x10_64;
            v7 = *(uint32_u *)a2;
            v8 = v6;
            v9 = 0;
            while (*(uint32_u *)(v8 + 36) != v7) {
                v9 = v9 + 1;
                if (v5 == v9) {
                    sub_140465670(&g_149e74bd0); return;
                }
                v8 = v8 + 48;
            }
            v10 = v5 - 1;
            if (v10 != (uint32_t)v9) {
                v11 = v6 + (uint64_t)v10 * 48;
                v12 = *(v256_u *)v11;
                *(v256_u *)(v8 + 16) = *(v256_u *)(v11 + 16);
                *(v256_u *)v8 = v12;
                v9 = v4->f0xc_32 - 1;
            }
            v4->f0xc_32 = v9;
            sub_140465670(&g_149e74bd0); return;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_149e74be0 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_149e74be0;
            v18 = v16;
            for (;;) {
                if (v17 < 4294967296) {
                    pause();
                    v17 = *(uint64_u *)&g_149e74be0;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_149e74be0;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e74be0, 1, &local_40) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_149e74be0, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}
