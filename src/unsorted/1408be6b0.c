#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408be6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/14411d580.h"
#include "unsorted/144edacc0.h"
#include "unsorted/144ef36c0.h"

void *sub_1408be6b0(struct s_1408be6b0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13, v21, v23, v25;
    bool v3, v7, v10, v15, v19, v22, v27, v31;
    void *v4;
    uint64_t v8, v20;
    int64_t v12, v14, v16, v17, v18, v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1499ab810;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1499ab810;
            v3 = v1 == v2;
            *(uint32_u *)&g_1499ab810 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_144edaf70(a1->f0x9c_32);
            sub_140323580(&g_1499ab810);
            if (v4 != NULL) {
                return v4;
            }
            v5 = *(uint32_u *)&g_1499ab810;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = *(uint32_u *)&g_1499ab810;
                    v7 = v5 == v6;
                    *(uint32_u *)&g_1499ab810 = v7 ? v5 | 0x1000000 : v6;
                    if (v5 != v6) {
                        v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        continue;
                    }
                    v4 = (void *)sub_144edaf70(a1->f0x9c_32);
                    if (v4 != NULL) {
                        sub_140465670(&g_1499ab810);
                        return v4;
                    }
                    if ((uint8_t)sub_144ef4040(a1) == 0) {
                        if ((uint8_t)sub_14411d580(a1) != 0) {
                            v4 = (void *)sub_1400738c0(a1);
                            sub_140465670(&g_1499ab810);
                            return v4;
                        }
                    }
                    v4 = NULL;
                    sub_140465670(&g_1499ab810);
                    return v4;
                }
                v8 = v5;
                v9 = *(uint32_u *)&g_1499ab810;
                v10 = v5 == v9;
                *(uint32_u *)&g_1499ab810 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_1499ab820 >> 7) & 0xffffff;
                v12 = *(uint64_u *)&g_1499ab820;
                v13 = v11;
                while (v13 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_1499ab820;
                    } else {
                        v14 = *(uint64_u *)&g_1499ab820;
                        v15 = v12 == v14;
                        *(uint64_u *)&g_1499ab820 = v15 ? v12 + -4294967296 : v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b33;
                        v12 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_1499ab820;
                do {
                    local_38 = v17;
                    for (; v17 <= 4294967295; v17 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1499ab820, 1, &local_38) != 0) goto L_b33;
                    }
                    v18 = *(uint64_u *)&g_1499ab820;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_1499ab820 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_38 != (uint64_t)v17);
            L_b33:
                v5 = v8;
            }
        } else {
            v20 = v1;
            v21 = *(uint32_u *)&g_1499ab810;
            v22 = v1 == v21;
            *(uint32_u *)&g_1499ab810 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)*(uint64_u *)&g_1499ab818 >> 7) & 0xffffff;
            v24 = *(uint64_u *)&g_1499ab818;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_1499ab818;
                } else {
                    v26 = *(uint64_u *)&g_1499ab818;
                    v27 = v24 == v26;
                    *(uint64_u *)&g_1499ab818 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b16;
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = *(uint64_u *)&g_1499ab818;
            do {
                local_38 = v29;
                for (; v29 <= 4294967295; v29 = local_38) {
                    if ((uint8_t)sub_140006180(&g_1499ab818, 1, &local_38) != 0) goto L_b16;
                }
                v30 = *(uint64_u *)&g_1499ab818;
                v31 = v29 == v30;
                *(uint64_u *)&g_1499ab818 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_38 != (uint64_t)v29);
        L_b16:
            v1 = v20;
        }
    }
}
