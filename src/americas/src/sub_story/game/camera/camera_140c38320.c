#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140c38320.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140a55830.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"

void sub_140c38320(void)
{
    uint64_t rdx;
    void *v1, *v8;
    uint32_t v2, v5, v6, v9, v13, v15, v17;
    uint64_t v3, v4, v10, v11, v12;
    bool v7, v14, v19, v23;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_148966060;
    v2 = *(uint32_u *)&g_14896605c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            sub_140a55a80(*(uint64_u *)(v1 + v4), rdx);
            v4 = v4 + 8;
            rdx = __clobbered_rdx;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14896605c = 0;
    v5 = *(uint32_u *)&g_148966040;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&g_148966040, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(ptr_u *)&g_1489640f8;
            v9 = *(uint32_u *)&g_1489640f4;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 3;
                v11 = 0;
                do {
                    sub_140a55830(*(uint64_u *)(v8 + v11));
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            *(uint32_u *)&g_1489640f4 = 0;
            sub_140465670(&g_148966040); return;
        }
        v12 = v5;
        v13 = atomic_cas32((uint64_t)&g_148966040, v5, v5 + 0x10000);
        v14 = v5 == v13;
        if (v5 != v13) {
            v5 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_148966050 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_148966050;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_148966050;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_148966050, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b20;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_148966050;
        do {
            local_30 = v21;
            for (; v21 <= 4294967295; v21 = local_30) {
                if ((uint8_t)sub_140006180(&g_148966050, 1, &local_30) != 0) goto L_b20;
            }
            v22 = atomic_cas64((uint64_t)&g_148966050, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_30 != (uint64_t)v21);
    L_b20:
        v5 = v12;
    }
}
