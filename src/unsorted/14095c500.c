#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095c500.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1407c7330.h"
#include "unsorted/142366140.h"

int32_t sub_14095c500(void *a1)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    void *v4;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14751ad38;
            v3 = v1 == v2;
            *(uint32_u *)&g_14751ad38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = (uint64_t)v4;
            } else {
                v5 = sub_1407c7330(v4 + 8);
            }
            sub_140323580(&g_14751ad38);
            return ((uint64_t)&local_38 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
        }
        v6 = v1;
        v7 = *(uint32_u *)&g_14751ad38;
        v8 = v1 == v7;
        *(uint32_u *)&g_14751ad38 = v8 ? v1 + 256 : v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        v10 = *(uint64_u *)&g_14751ad40;
        v11 = v9;
        while (v11 != 0) {
            if (v10 < 4294967296) {
                pause();
                v10 = *(uint64_u *)&g_14751ad40;
            } else {
                v12 = *(uint64_u *)&g_14751ad40;
                v13 = v10 == v12;
                *(uint64_u *)&g_14751ad40 = v13 ? v10 + -4294967296 : v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = *(uint64_u *)&g_14751ad40;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_38) != 0) goto L_b16;
            }
            v16 = *(uint64_u *)&g_14751ad40;
            v17 = v15 == v16;
            *(uint64_u *)&g_14751ad40 = v17 ? v15 + -4294967296 : v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}
