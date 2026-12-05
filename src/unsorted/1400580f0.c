#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400580f0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/14404d770.h"

void *sub_1400580f0(struct s_1400580f0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v21, v23, v25;
    bool v3, v8, v10, v15, v19, v22, v27, v31;
    uint8_t v4;
    uint64_t v6, v20;
    int64_t v12, v14, v16, v17, v18, v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14999e9b0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14999e9b0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14999e9b0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4a_8;
            sub_140323580(&g_14999e9b0);
            if (v4 != 0) {
                return (void *)a1 + 32;
            }
            v5 = *(uint32_u *)&g_14999e9b0;
            for (;;) {
                v6 = v5;
                if ((v5 & 0x10000ff) == 0) {
                    v7 = *(uint32_u *)&g_14999e9b0;
                    v8 = v5 == v7;
                    *(uint32_u *)&g_14999e9b0 = v8 ? v5 | 0x1000000 : v7;
                    if (v5 != v7) {
                        v5 = v8 ? v6 : (uint64_t)v7;
                        continue;
                    }
                    if (a1->f0x4a_8 == 0) {
                        sub_14404d770(a1);
                        a1->f0x4a_8 = 1;
                    }
                    sub_140465670(&g_14999e9b0);
                    return (void *)a1 + 32;
                }
                v9 = *(uint32_u *)&g_14999e9b0;
                v10 = v5 == v9;
                *(uint32_u *)&g_14999e9b0 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_14999e9c0 >> 7) & 0xffffff;
                v12 = *(uint64_u *)&g_14999e9c0;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_14999e9c0;
                    } else {
                        v14 = *(uint64_u *)&g_14999e9c0;
                        v15 = v12 == v14;
                        *(uint64_u *)&g_14999e9c0 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b33;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_14999e9c0;
                do {
                    local_38 = v17;
                    for (; v17 <= 4294967295; v17 = local_38) {
                        if ((uint8_t)sub_140006180(&g_14999e9c0, 1, &local_38) != 0) goto L_b33;
                    }
                    v18 = *(uint64_u *)&g_14999e9c0;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_14999e9c0 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_38 != (uint64_t)v17);
            L_b33:
                v5 = v6;
            }
        } else {
            v20 = v1;
            v21 = *(uint32_u *)&g_14999e9b0;
            v22 = v1 == v21;
            *(uint32_u *)&g_14999e9b0 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)*(uint64_u *)&g_14999e9b8 >> 7) & 0xffffff;
            v24 = *(uint64_u *)&g_14999e9b8;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_14999e9b8;
                } else {
                    v26 = *(uint64_u *)&g_14999e9b8;
                    v27 = v24 == v26;
                    *(uint64_u *)&g_14999e9b8 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b16;
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = *(uint64_u *)&g_14999e9b8;
            do {
                local_38 = v29;
                for (; v29 <= 4294967295; v29 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14999e9b8, 1, &local_38) != 0) goto L_b16;
                }
                v30 = *(uint64_u *)&g_14999e9b8;
                v31 = v29 == v30;
                *(uint64_u *)&g_14999e9b8 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_38 != (uint64_t)v29);
        L_b16:
            v1 = v20;
        }
    }
}
