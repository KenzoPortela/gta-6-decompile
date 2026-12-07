#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0590.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/vfx/vfx_145d2d7a0.h"

void sub_141af0590(uint32_t a1, uint32_t a2)
{
    sub_141af05a0(a1, a2); return;
}

void sub_141af05a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v10, v12, v15, v17, v19;
    bool v3, v8, v16, v21, v25;
    void *v4, *v6, *v9;
    uint64_t v11, v13, v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

    if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1e9dac, *(uint64_u *)&g_14a1e9db0, a1) != -1) {
        return;
    }
    v1 = *(uint32_u *)&g_14a210be8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a210be8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14a210be0;
            v5 = *(uint32_u *)&g_14a210bdc;
            if (v5 != 0) {
                v6 = v4 + ((uint64_t)v5 << 3);
                v7 = a1 & 0x3fffff;
                v8 = v7 != 0x3fffff;
                v9 = v4;
                do {
                    v10 = *(uint32_u *)v9 & 0x3fffff;
                    if ((uint8_t)(v10 == 0x3fffff ? (uint32_t)(v7 == 0x3fffff) : (uint32_t)((v7 == v10) & v8)) == 1 && *(uint32_u *)(v9 + 4) == a2) {
                        sub_140465670(&g_14a210be8); return;
                    }
                    v9 = v9 + 8;
                } while (v9 != v6);
            }
            v11 = ((uint64_t)a2 << 32) | a1;
            if (v5 == *(uint32_u *)&g_14a210bd8) {
                v12 = v5 >> 1;
                ((void (*)(FD_ANYARGS))sub_145d2d7a0)((v5 > 1 ? v12 : 1) + v5, (uint8_t)v12);
                v13 = *(uint32_u *)&g_14a210bdc;
                v4 = *(ptr_u *)&g_14a210be0;
            } else {
                v13 = v5;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v13 + 1;
            *(uint64_u *)(v4 + (v13 << 3)) = v11;
            sub_140465670(&g_14a210be8); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14a210be8, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14a210bf8 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_14a210bf8;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_14a210bf8;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b19;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_14a210bf8;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b19;
            }
            v24 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b19:
        v1 = v14;
    }
}
