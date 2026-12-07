#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1420f9890.h"

void sub_14037ef50(struct s_14037ef50_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    if (a1->f0x38_32 == 255) {
        return;
    }
    v1 = *(uint32_u *)&g_149e2cfc0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e2cfc0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint64_u *)(g_149e26a58 + ((int64_t)(int32_t)a1->f0x38_32 << 3)) = 0;
            if (*(uint64_u *)&g_149e265a0 == (uint64_t)a1) {
                sub_1420f9890(&g_149e26518, 0);
            }
            if (*(uint64_u *)&g_149e26640 == (uint64_t)a1) {
                sub_1420f9890(&g_149e265b8, 0);
            }
            if (*(uint64_u *)&g_149e266e0 == (uint64_t)a1) {
                sub_1420f9890(&g_149e26658, 0);
            }
            if (*(uint64_u *)&g_149e26780 == (uint64_t)a1) {
                sub_1420f9890(&g_149e266f8, 0);
            }
            if (*(uint64_u *)&g_149e26820 == (uint64_t)a1) {
                sub_1420f9890(&g_149e26798, 0);
            }
            if (*(uint64_u *)&g_149e268c0 == (uint64_t)a1) {
                sub_1420f9890(&g_149e26838, 0);
            }
            if (*(uint64_u *)&g_149e26960 == (uint64_t)a1) {
                sub_1420f9890(&g_149e268d8, 0);
            }
            if (*(uint64_u *)&g_149e26a00 == (uint64_t)a1) {
                sub_1420f9890(&g_149e26978, 0);
            }
            a1->f0x38_32 = 255;
            sub_140465670(&g_149e2cfc0); return;
        }
        v4 = v1;
        v5 = atomic_cas32((uint64_t)&g_149e2cfc0, v1, v1 + 0x10000);
        v6 = v1 == v5;
        if (v1 != v5) {
            v1 = v6 ? v4 : (uint64_t)v5;
            continue;
        }
        v7 = ((uint32_t)*(uint64_u *)&g_149e2cfd0 >> 7) & 0xffffff;
        if (v7 != 0) {
            v8 = *(uint64_u *)&g_149e2cfd0;
            v9 = v7;
            for (;;) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149e2cfd0;
                } else {
                    v10 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b19;
                    v8 = v12;
                }
                if (v9 == 1) break;
                v9 = v9 - 1;
            }
        }
        v13 = *(uint64_u *)&g_149e2cfd0;
        do {
            local_38 = v13;
            for (; v13 <= 4294967295; v13 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e2cfd0, 1, &local_38) != 0) goto L_b19;
            }
            v14 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v15 = v13 == v14;
            v13 = v15 ? v13 : v14;
        } while (local_38 != (uint64_t)v13);
    L_b19:
        v1 = v4;
    }
}
