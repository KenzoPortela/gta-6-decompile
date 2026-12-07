#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d80e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"

void sub_141d80e00(struct s_141d80e00_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v7, v9;
    uint64_t v4, v5, v8;
    uint8_t v10;

    v1 = *(uint32_u *)&g_14908f724;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = v1 - 1;
    v4 = v2 & v3;
    v5 = v4 * 3;
    v6 = *(uint32_u *)(g_14908f72c + v4 * 12);
    if (v6 != v2) {
        if (v6 != 0) {
            do {
                v4 = v3 & ((uint32_t)((v4 * 12 + 12) >> 2) * 0xaaaaaaab);
                v5 = v4 * 3;
                v7 = *(uint32_u *)(g_14908f72c + v4 * 12);
                if (v7 == v2) goto L_b10;
            } while (v7 != 0);
        }
        v8 = (v5 << 2) + (uint64_t)g_14908f72c;
        v9 = *(uint32_u *)&g_14908f728;
        if (v9 == v1 * 75 / 100) {
            __trap("bp");
        }
        v10 = 1;
        *(uint32_u *)v8 = v2;
        *(uint32_u *)&g_14908f728 = v9 + 1;
        for (;;) {
            if (v1 == (uint32_t)v4) {
                v4 = v1;
                goto L_b14;
            }
            if (*(uint32_u *)(g_14908f72c + (uint64_t)(uint32_t)v4 * 12) != 0) goto L_b14;
            v4 = (uint32_t)v4 + 1;
        }
    }
    for (;;) {
    L_b10:
        if (v1 == (uint32_t)v4) break;
        if (*(uint32_u *)(g_14908f72c + (uint64_t)(uint32_t)v4 * 12) != 0) {
            v10 = 0;
            goto L_b14;
        }
        v4 = (uint32_t)v4 + 1;
    }
    v10 = 0;
    v4 = v1;
L_b14:
    a1->f0x0_64 = (uint64_t)g_14908f72c;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v4;
    a1->f0x10_8 = v10;
    return;
}
