#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/140006180.h"

void sub_1400e9cb0(void)
{
    uint64_t v1, v6;
    uint32_t v2, v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_30;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2848;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 1;
    if (v2 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14929cf00;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = *(uint32_u *)&g_14929cf00;
            v5 = v3 == v4;
            *(uint32_u *)&g_14929cf00 = v5 ? v3 + 1 : v4;
            if (v3 == v4) break;
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = *(uint32_u *)&g_14929cf00;
            v8 = v3 == v7;
            *(uint32_u *)&g_14929cf00 = v8 ? v3 + 256 : v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_14929cf08 >> 7) & 0xffffff;
            v10 = *(uint64_u *)&g_14929cf08;
            v11 = v9;
            while (v11 != 0) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_14929cf08;
                } else {
                    v12 = *(uint64_u *)&g_14929cf08;
                    v13 = v10 == v12;
                    *(uint64_u *)&g_14929cf08 = v13 ? v10 + -4294967296 : v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b18;
                    v10 = v14;
                }
                v11 = v11 - 1;
            }
            v15 = *(uint64_u *)&g_14929cf08;
            do {
                local_30 = v15;
                for (; v15 <= 4294967295; v15 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14929cf08, 1, &local_30) != 0) goto L_b18;
                }
                v16 = *(uint64_u *)&g_14929cf08;
                v17 = v15 == v16;
                *(uint64_u *)&g_14929cf08 = v17 ? v15 + -4294967296 : v16;
                v15 = v17 ? v15 : v16;
            } while (local_30 != (uint64_t)v15);
        L_b18:
            v3 = v6;
        }
    }
    return;
}
