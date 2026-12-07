#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void sub_14049db30(struct s_14049db30_0 *a1, void *a2)
{
    int32_t v1, v5, v10, v12;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    uint8_t v11;

    v1 = *(uint32_u *)&g_149df5950;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = v1 - 1;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v5;
    v7 = v6 * 24 + (uint64_t)g_149df5958;
    v8 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v8 != v2), 1)) {
        if (__builtin_expect(!!(v8 != 0), 0)) {
            for (;;) {
                v6 = v5 & ((uint32_t)((v6 * 24 + 24) >> 3) * 0xaaaaaaab);
                v7 = v6 * 24 + (uint64_t)g_149df5958;
                v9 = *(uint64_u *)v7;
                if (v9 == v2) goto L_b12;
                if (v9 == 0) break;
            }
        }
        v10 = *(uint32_u *)&g_149df5954;
        if (v10 == v1 * 75 / 100) {
            __trap("bp");
        }
        v11 = 1;
        *(uint64_u *)v7 = v2;
        *(uint32_u *)&g_149df5954 = v10 + 1;
        for (;;) {
            if (v1 == (uint32_t)v6) {
                v6 = v1;
                goto L_b8;
            }
            if (*(uint64_u *)(g_149df5958 + (uint64_t)(uint32_t)v6 * 24) != 0) goto L_b8;
            v6 = (uint32_t)v6 + 1;
        }
    }
L_b12:
    if (v1 == (uint32_t)v6) {
        v11 = 0;
        v6 = v1;
    } else {
        do {
            if (*(uint64_u *)(g_149df5958 + (uint64_t)(uint32_t)v6 * 24) != 0) {
                v11 = 0;
                goto L_b8;
            }
            v12 = (uint32_t)v6 + 1;
            v6 = v12;
        } while (v1 != v12);
        v11 = 0;
        v6 = v1;
    }
L_b8:
    a1->f0x0_64 = (uint64_t)g_149df5958;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v11;
    return;
}
