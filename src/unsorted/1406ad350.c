#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ad350.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14036a2a0.h"
#include "unsorted/14036a300.h"
#include "unsorted/1406ac220.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140f3c900.h"
#include "unsorted/1417f70e0.h"
#include "unsorted/144ec8b40.h"

void sub_1406ad350(struct s_1406ad350_0 *a1, struct s_1406ad350_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v25, v38, v39, v40, v42, v46;
    void *v6, *v10, *v17, *v19, *v21, *v23, *v27, *v28, *v29, *v32, *v33, *v34;
    uint128_t v7, v11;
    uint64_t v16, v30, v35;
    uint8_t v18, v20, v22, v24, v41, v43, v44, v45;
    bool v26;
    struct s_1406ad350_32 *v31;
    struct s_1406ad350_33 *v36;
    struct s_140c1bb10_0 *v37;
    uint8_t local_4a;
    uint8_t local_49;
    uint32_t local_48;

    v1 = (uint32_t)sub_140f3cdc0(a1->f0x0_32, a1->f0x8_64, a2);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x18_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 208;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 12) != v1) goto continue_1406ad3f8;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v6 + (uint64_t)(v15 >> 4) * 208 + (uint64_t)(v14 & 0xf) * 12;
                if (v15 == -1) {
                    return;
                }
                v17 = (void *)(v16 + 21);
                v18 = *(uint8_t *)v17;
                v19 = (void *)(v16 + 23);
                v20 = *(uint8_t *)v19;
                v21 = (void *)(v16 + 22);
                v22 = *(uint8_t *)v21;
                v23 = (void *)(v16 + 24);
                v24 = *(uint8_t *)v23;
                *(uint32_u *)v17 = 0;
                local_49 = v18;
                v25 = a2->f0x4_32;
                local_4a = v22;
                v26 = v25 == 0;
                if (v26) {
                    v27 = v21;
                    *(uint8_t *)v27 = 1;
                } else if ((a1->f0x99_8 & 1) == 0) {
                    v28 = v21;
                    *(uint8_t *)v28 = 1;
                } else {
                    v29 = (void *)a2->f0x8_64;
                    v30 = 0;
                    do {
                        v31 = *(ptr_u *)(v29 + (v30 << 3));
                        if (v31 == NULL || (v31->f0xc7_8 & 2) != 0) goto continue_1406ad49f;
                        if (*(uint8_t *)((v15 != -1 ? v16 + 16 : 0) + 4) != 0) goto L_1406ad4bb;
                        v32 = v19;
                        *(uint8_t *)v32 = 1;
                        goto L_1406ad4bb;
                    continue_1406ad49f:
                        v30 = v30 + 1;
                    } while (v25 != v30);
                    v33 = v21;
                    *(uint8_t *)v33 = 1;
                }
            L_1406ad4bb:
                if (!v26) {
                    v34 = (void *)a2->f0x8_64;
                    v35 = 0;
                    do {
                        v36 = *(ptr_u *)(v34 + (v35 << 3));
                        if (v36 != NULL && (v36->f0xc9_8 & 8) != 0) {
                            *(uint8_t *)v23 = 1;
                            break;
                        }
                        v35 = v35 + 1;
                    } while (v25 != v35);
                }
                sub_144ec8b40();
                v37 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), v1);
                if (v37 == NULL) {
                    return;
                }
                v38 = *(uint32_u *)&g_14999ab1c;
                v39 = *(uint32_u *)&g_14999ab24;
                local_48 = v38;
                v40 = *(uint32_u *)&g_14999ab28;
                v41 = *(uint8_t *)v19;
                if (v41 != v20) {
                    v42 = *(uint32_u *)&g_14999ab20;
                    if (v41 == 0) {
                        sub_1417f70e0(v37, v42);
                    } else {
                        sub_140c1bb10(v37, v42);
                    }
                }
                v43 = *(uint8_t *)v21;
                if (v43 != v22 && a1->f0x99_8 == 1) {
                    if (v43 == 0) {
                        sub_1417f70e0(v37, v39);
                    } else {
                        sub_140c1bb10(v37, v39);
                    }
                }
                v44 = *(uint8_t *)v17;
                if (v44 != v18) {
                    if (v44 == 0) {
                        sub_1417f70e0(v37, v38);
                    } else {
                        sub_140c1bb10(v37, v38);
                    }
                }
                v45 = *(uint8_t *)v23;
                if (v45 == v24) {
                    return;
                }
                if (v45 == 0) {
                    sub_1417f70e0(v37, v40); return;
                }
                sub_140c1bb10(v37, v40); return;
            continue_1406ad3f8:
                v46 = (v13 - 1) & v13;
                v13 = v46;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
