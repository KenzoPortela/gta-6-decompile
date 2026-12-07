#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14546cb10.h"

void sub_1407df100(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1 - (uint32_t)sub_14546cb10();
    if (__builtin_expect(!!(v1 <= 19), 0)) {
        v2 = ((uint64_t)v1 << 2) + (uint64_t)g_1487ba7f0;
        v3 = atomic_add32(v2, 0xffffffff);
        if (v3 == 1) {
            ((void (*)(FD_ANYARGS))sub_1407df140)(a1, 232); return;
        }
    }
    return;
}

void sub_1407df140(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v11, v13;
    bool v3, v10, v15, v19;
    uint64_t v5, v6, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1487ba688;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = a1 - (uint32_t)sub_14546cb10();
                v5 = (uint64_t)v4 << 4;
                v6 = *(uint64_u *)&g_1487ba840 + ((uint64_t)(v4 >> 5) << 2);
                *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v4 & 0x1f);
                v7 = *(uint32_u *)&g_148770140;
                *(uint64_u *)(g_1487ba6a8 + v5) = 0;
                *(uint32_u *)(g_1487ba6b0 + v5) = v7;
                *(uint32_u *)(g_1487ba6b4 + v5) = v7;
                sub_140465670(&g_1487ba688); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v8 = v1;
            v9 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 + 0x10000);
            v10 = v1 == v9;
            if (v1 != v9) {
                v1 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)*(uint64_u *)&g_1487ba698 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = *(uint64_u *)&g_1487ba698;
                v13 = v11;
                for (;;) {
                    if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                        pause();
                        v12 = *(uint64_u *)&g_1487ba698;
                    } else {
                        v14 = atomic_cas64((uint64_t)&g_1487ba698, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b17;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = *(uint64_u *)&g_1487ba698;
            do {
                local_38 = v17;
                for (; v17 <= 4294967295; v17 = local_38) {
                    if ((uint8_t)sub_140006180(&g_1487ba698, 1, &local_38) != 0) goto L_b17;
                }
                v18 = atomic_cas64((uint64_t)&g_1487ba698, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_38 != (uint64_t)v17);
        L_b17:
            v1 = v8;
        }
    }
}
