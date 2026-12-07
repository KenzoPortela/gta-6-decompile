#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774940.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143774940(struct s_143774940_0 *a1, void *a2)
{
    struct s_143774940_32 *v1;
    uint64_t v2, v9, v13, v14;
    uint32_t v3, v4, v8, v11, v12, v15, v17, v19;
    bool v5, v16, v21, v25;
    uint16_t v6;
    struct s_143774940_33 *v7;
    void *v10;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_50[16];

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0x0_64;
    *(uint64_u *)&local_50[8] = v1->f0x8_32;
    v3 = *(uint32_u *)&g_148fe08b0;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_148fe08b0, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = ((uint64_t)a2 - v2) / *(uint64_u *)&local_50[8];
            v7 = (struct s_143774940_33 *)a1->f0xf8_64;
            v8 = v7->f0x8c4_32;
            if (v8 != v7->f0x8c0_32) {
                v9 = v8;
                v10 = (void *)v7->f0x8c8_64;
            } else {
                v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v10 = (void *)sub_144d9c140(2, (uint64_t)v11 << 1);
                v12 = v7->f0x8c4_32;
                if (v12 != 0) {
                    memcpy(v10, v7->f0x8c8_64, (uint64_t)v12 << 1);
                }
                v13 = v7->f0x8c8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v7->f0x8c8_64 = (uint64_t)v10;
                v7->f0x8c0_32 = v11;
                v9 = v7->f0x8c4_32;
            }
            v7->f0x8c4_32 = v9 + 1;
            *(uint16_u *)(v10 + ((uint64_t)(uint32_t)v9 << 1)) = v6;
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148fe08b0, __noarg); return;
        }
        v14 = v3;
        v15 = atomic_cas32((uint64_t)&g_148fe08b0, v3, v3 + 0x10000);
        v16 = v3 == v15;
        if (v3 != v15) {
            v3 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_148fe08c0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_148fe08c0;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_148fe08c0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_148fe08c0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_148fe08c0;
        do {
            *(uint64_u *)local_50 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_148fe08c0, 1, local_50) != 0) goto L_b18;
            }
            v24 = atomic_cas64((uint64_t)&g_148fe08c0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_50 != (uint64_t)v23);
    L_b18:
        v3 = v14;
    }
}
