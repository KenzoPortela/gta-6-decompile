#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140447d00.h"
#include "unsorted/140006180.h"
#include "unsorted/140358c00.h"
#include "unsorted/14241e170.h"
#include "unsorted/142428200.h"

void *sub_140447d00(uint16_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    void *v16;
    uint64_t local_48;

    if (a3 != 0) {
        v1 = *(uint32_u *)&g_1475a1a58;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = *(uint32_u *)&g_1475a1a58;
                v3 = v1 == v2;
                *(uint32_u *)&g_1475a1a58 = v3 ? v1 + 1 : v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = *(uint32_u *)&g_1475a1a58;
                v6 = v1 == v5;
                *(uint32_u *)&g_1475a1a58 = v6 ? v1 + 256 : v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_1475a1a60 >> 7) & 0xffffff;
                v8 = *(uint64_u *)&g_1475a1a60;
                v9 = v7;
                while (v9 != 0) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = *(uint64_u *)&g_1475a1a60;
                    } else {
                        v10 = *(uint64_u *)&g_1475a1a60;
                        v11 = v8 == v10;
                        *(uint64_u *)&g_1475a1a60 = v11 ? v8 + -4294967296 : v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    v9 = v9 - 1;
                }
                v13 = *(uint64_u *)&g_1475a1a60;
                do {
                    local_48 = v13;
                    for (; v13 <= 4294967295; v13 = local_48) {
                        if ((uint8_t)sub_140006180(&g_1475a1a60, 1, &local_48) != 0) goto L_b17;
                    }
                    v14 = *(uint64_u *)&g_1475a1a60;
                    v15 = v13 == v14;
                    *(uint64_u *)&g_1475a1a60 = v15 ? v13 + -4294967296 : v14;
                    v13 = v15 ? v13 : v14;
                } while (local_48 != (uint64_t)v13);
            L_b17:
                v1 = v4;
            }
        }
    }
    v16 = (void *)sub_142428200(a1 | ((uint32_t)a2 << 16));
    sub_14241e170(&g_1475a1a58, a3);
    return v16;
}
