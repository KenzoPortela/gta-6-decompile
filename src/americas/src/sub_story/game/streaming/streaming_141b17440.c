#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17440.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b892c0.h"

uint64_t sub_141b17440(uint64_t a1, struct s_141b17440_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    void *v3, *v8;
    uint64_t local_90;
    uint8_t local_79[89];

    v1 = *(uint32_u *)&g_1476d4e1c;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_1476d4e20;
        v2 = (uint64_t)v1 * 112;
        v4 = 0;
        do {
            if (*(uint64_u *)(v3 + v4) == a1) goto L_b9;
            v4 = v4 + 112;
        } while (v2 != v4);
    }
    local_90 = a1;
    v5 = a2->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_79 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0, v2);
    }
    *(uint64_u *)&local_79[65] = a2->f0x50_64;
    *(uint64_u *)&local_79[73] = v5;
    *(uint64_u *)&local_79[81] = a2->f0x60_64;
    sub_145b892c0(&local_90);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
L_b9:
    v7 = a2->f0x60_64;
    if (v7 != 0) {
        v8 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v7 = ((fn_t)v7)(v8);
    }
    return v7;
}
