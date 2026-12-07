#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab4ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d2d7a0.h"

void sub_141ab4ea0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_141ab4ed0(a1, a2, a3); return;
}

void sub_141ab4eb0(struct s_141ab4eb0_0 *a1)
{
    a1->f0x40_32 = 0x1ffff;
    a1->f0x1e2_8 = 0;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_141ab4ed0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v10, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    void *v4, *v8, *v11;
    uint8_t v7;
    uint64_t v9, v13, v14;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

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
                v6 = a1 & 0x3fffff;
                v7 = v6 != 0x3fffff;
                v8 = v4;
                v9 = (uint64_t)v5 << 3;
                do {
                    v10 = *(uint32_u *)v8 & 0x3fffff;
                    if ((uint8_t)(v10 == 0x3fffff ? (uint32_t)(v6 == 0x3fffff) : (uint32_t)((v6 == v10) & v7)) != 1) goto continue_141ab503a;
                    v11 = v8 + 4;
                    if (*(uint32_u *)v11 == a2) {
                        *(uint32_u *)v11 = a3;
                        sub_140465670(&g_14a210be8); return;
                    }
                continue_141ab503a:
                    v8 = v8 + 8;
                    v9 = v9 - 8;
                } while (v9 != 0);
            }
            if (v5 == *(uint32_u *)&g_14a210bd8) {
                v12 = v5 >> 1;
                ((void (*)(FD_ANYARGS))sub_145d2d7a0)((v5 > 1 ? v12 : 1) + v5, (uint8_t)v12);
                v13 = *(uint32_u *)&g_14a210bdc;
                v4 = *(ptr_u *)&g_14a210be0;
            } else {
                v13 = v5;
            }
            *(uint32_u *)&g_14a210bdc = (uint32_t)v13 + 1;
            *(uint32_u *)(v4 + (v13 << 3)) = a1;
            *(uint32_u *)(v4 + (v13 << 3) + 4) = a3;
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
                    if (v18 == v22) goto L_b17;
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
                if ((uint8_t)sub_140006180(&g_14a210bf8, 1, &local_48) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_14a210bf8, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
