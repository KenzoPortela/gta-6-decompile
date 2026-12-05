#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c38320.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/140a55830.h"
#include "unsorted/140a55a80.h"

void sub_140c38320(void)
{
    uint64_t rdx;
    void *v1, *v7;
    uint32_t v2, v4, v5, v8, v11, v13, v15;
    uint64_t v3, v9, v10;
    bool v6, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_148966060;
    v2 = *(uint32_u *)&g_14896605c;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140a55a80(*(uint64_u *)(v1 + v3), rdx);
            v3 = v3 + 8;
            rdx = __clobbered_rdx;
        } while ((uint64_t)v2 << 3 != v3);
    }
    *(uint32_u *)&g_14896605c = 0;
    v4 = *(uint32_u *)&g_148966040;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = *(uint32_u *)&g_148966040;
            v6 = v4 == v5;
            *(uint32_u *)&g_148966040 = v6 ? v4 | 0x1000000 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = *(ptr_u *)&g_1489640f8;
            v8 = *(uint32_u *)&g_1489640f4;
            if (v8 != 0) {
                v9 = 0;
                do {
                    sub_140a55830(*(uint64_u *)(v7 + v9));
                    v9 = v9 + 8;
                } while ((uint64_t)v8 << 3 != v9);
            }
            *(uint32_u *)&g_1489640f4 = 0;
            sub_140465670(&g_148966040); return;
        }
        v10 = v4;
        v11 = *(uint32_u *)&g_148966040;
        v12 = v4 == v11;
        *(uint32_u *)&g_148966040 = v12 ? v4 + 0x10000 : v11;
        if (v4 != v11) {
            v4 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_148966050 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_148966050;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = *(uint64_u *)&g_148966050;
                } else {
                    v16 = *(uint64_u *)&g_148966050;
                    v17 = v14 == v16;
                    *(uint64_u *)&g_148966050 = v17 ? v14 + -4294967296 : v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b20;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_148966050;
        do {
            local_30 = v19;
            for (; v19 <= 4294967295; v19 = local_30) {
                if ((uint8_t)sub_140006180(&g_148966050, 1, &local_30) != 0) goto L_b20;
            }
            v20 = *(uint64_u *)&g_148966050;
            v21 = v19 == v20;
            *(uint64_u *)&g_148966050 = v21 ? v19 + -4294967296 : v20;
            v19 = v21 ? v19 : v20;
        } while (local_30 != (uint64_t)v19);
    L_b20:
        v4 = v10;
    }
}
