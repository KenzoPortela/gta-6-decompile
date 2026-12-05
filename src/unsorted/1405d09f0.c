#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d09f0.h"
#include "unsorted/140006180.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140323580.h"

void sub_1405d09f0(int32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    if (a1 < 1) {
        return;
    }
    if (*(uint8_t *)&g_149e580ed == 0) {
        return;
    }
    if (*(uint64_u *)&g_149e580e0 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e576d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e576d0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e576d0 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = *(ptr_u *)&g_149e580e0;
                VCALL(v4, 4)(v4, (uint32_t)a1, a2, a3);
                sub_140323580(&g_149e576d0); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = *(uint32_u *)&g_149e576d0;
            v7 = v1 == v6;
            *(uint32_u *)&g_149e576d0 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149e576d8 >> 7) & 0xffffff;
            v9 = *(uint64_u *)&g_149e576d8;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = *(uint64_u *)&g_149e576d8;
                } else {
                    v11 = *(uint64_u *)&g_149e576d8;
                    v12 = v9 == v11;
                    *(uint64_u *)&g_149e576d8 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b19;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = *(uint64_u *)&g_149e576d8;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(&g_149e576d8, 1, &local_48) != 0) goto L_b19;
                }
                v15 = *(uint64_u *)&g_149e576d8;
                v16 = v14 == v15;
                *(uint64_u *)&g_149e576d8 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b19:
            v1 = v5;
        }
    }
}
