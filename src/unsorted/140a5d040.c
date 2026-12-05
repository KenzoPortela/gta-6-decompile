#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5d040.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/14053c770.h"
#include "unsorted/140a5cd00.h"
#include "unsorted/140a5d210.h"
#include "unsorted/140a5d810.h"

uint64_t sub_140a5d040(struct s_140a5d040_0 *a1, struct s_140a5d040_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v8, v10, v13, v17, v18, v21, v27, v28;
    struct s_140a5d040_32 *v2;
    void *v3, *v12, *v30;
    uint64_t v7, v14, v15, v19, v20;
    struct s_140a5d040_0 *v9;
    uint8_t v11, v26;
    struct s_140a5d040_35 *v16;
    uint16_t v22, v29;
    int32_t v23, v25;
    bool v24;
    struct s_140a5d040_33 *v31;
    struct s_140a5d040_34 *v32;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (v1 == 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
    } else {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            v6 = v1 & 0xfffe0000;
            if ((v5 & 0x7fe0000) == v6 && v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                v7 = v6;
                goto L_b4;
            }
        }
    }
    v8 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x1c_32 = (*(uint32_u *)(v3 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    if (a1->f0x10_16 == 0) {
        v7 = v8;
    } else {
        v9 = a1;
        v10 = 0;
        v11 = a3;
        do {
            v12 = *(ptr_u *)(v9->f0x8_64 + (uint64_t)v10 * 40 + 16);
            if (v12 == NULL) goto continue_b23;
            v13 = a1->f0x1c_32;
            if (v13 == 0x1ffff) {
                v14 = v13;
                v15 = 0;
                VCALL(v12, 4)(v12, v15, v14);
                v11 = a3;
            } else {
                v16 = *(ptr_u *)&g_14abb6918;
                v17 = v13 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v19 = v13;
                    v20 = 0;
                } else {
                    v21 = v13 & 0xfffe0000;
                    if ((v18 & 0x7fe0000) != v21) {
                        v19 = v21;
                        v20 = 0;
                    } else {
                        v20 = v17 * v16->f0x8_32 + v16->f0x0_64;
                        v19 = v21;
                    }
                }
                VCALL(v12, 4)(v12, v20, v19);
                v11 = a3;
            }
        continue_b23:
            v22 = v9->f0x10_16;
            v23 = v10 + 1;
            v24 = v23 >= v22;
            v25 = v24 ? 0 : v23;
            v9 = v24 ? NULL : v9;
            v26 = v25 != 0;
            v10 = v25;
        } while (((v9 != NULL) | v26) != 0);
        a3 = v11;
        v7 = ((uint64_t)v22 & 0xffffffffffffff00) | v26;
    }
L_b4:
    if ((uint8_t)a3 == 0 || a1->f0x24_32 != 0) {
        return v7;
    }
    sub_14053c770(&local_34, a2->f0x9c_32);
    v27 = local_34;
    v7 = sub_140a5d210(a1, v27);
    v28 = a1->f0x20_32;
    if (v28 == v27) {
        a1->f0x20_32 = v27;
        return v7;
    }
    v29 = a1->f0x10_16;
    v30 = (void *)a1->f0x8_64;
    v31 = (struct s_140a5d040_33 *)sub_140a5d810(v30, v29, v28);
    v7 = sub_140a5d810(v30, v29, v27);
    if (v31 != NULL && (uint64_t)v31 != v7) {
        v32 = (struct s_140a5d040_34 *)v31->f0x8_64;
        if (v32 != NULL) {
            VCALL(v32, 3)(v32, a2);
            v7 = v31->f0x8_64;
            *(uint8_t *)(v7 + 8) = 0;
        }
    }
    a1->f0x20_32 = v27;
    return v7;
}
