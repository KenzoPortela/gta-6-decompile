#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410453a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_1410453a0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e2abd1 == 1), 0)) {
        *(uint32_u *)&g_149e27768 = 0xbf800000;
        *(uint32_u *)&g_149e28088 = 0x3f800000;
        sub_141045400(&g_149e26e60);
        sub_141045400(&g_149e27780); return;
    }
    sub_14037ef50(&g_149e26e60);
    sub_14037ef50(&g_149e27780); return;
}

void sub_141045400(struct s_141045400_0 *a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    if (a1->f0x38_32 != 255) {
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
            v4 = 0;
            do {
                v5 = (v4 << 3) + (uint64_t)g_149e26a58;
                if (*(uint64_u *)v5 == 0) {
                    *(ptr_u *)v5 = a1;
                    a1->f0x38_32 = v4;
                    break;
                }
                v4 = v4 + 1;
            } while (v4 != 128);
            sub_140465670(&g_149e2cfc0); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_149e2cfc0, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_149e2cfd0 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_149e2cfd0;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = *(uint64_u *)&g_149e2cfd0;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_149e2cfd0;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e2cfd0, 1, &local_38) != 0) goto L_b18;
            }
            v16 = atomic_cas64((uint64_t)&g_149e2cfd0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b18:
        v1 = v6;
    }
}
