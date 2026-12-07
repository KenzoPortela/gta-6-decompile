#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_140447e40(uint16_t a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    uint64_t v5, v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    if (a1 == 0) {
        return;
    }
    if (sub_140447d00(a1, a2, 1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1475a1a70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a1a70, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149dbe1c4;
            if (v4 != 0) {
                v5 = 0;
                do {
                    v6 = v5 << 2;
                    if (*(uint16_u *)(g_149dbe1c8 + v6) == a1 && *(uint8_t *)(g_149dbe1ca + v6) == a2) {
                        sub_140465670(&g_1475a1a70); return;
                    }
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
            if (v4 == *(uint32_u *)&g_149dbe1c0) {
                sub_140465670(&g_1475a1a70); return;
            }
            *(uint32_u *)&g_149dbe1c4 = v4 + 1;
            *(uint32_u *)(g_149dbe1c8 + ((uint64_t)v4 << 2)) = a1 | ((uint32_t)a2 << 16);
            sub_140465670(&g_1475a1a70); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_1475a1a70, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_1475a1a80 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_1475a1a80;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_1475a1a80;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_1475a1a80, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b19;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_1475a1a80;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_1475a1a80, 1, &local_40) != 0) goto L_b19;
            }
            v17 = atomic_cas64((uint64_t)&g_1475a1a80, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b19:
        v1 = v7;
    }
}
