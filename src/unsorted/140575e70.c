#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140575e70.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140073030.h"
#include "unsorted/140324ec0.h"
#include "unsorted/140c52380.h"
#include "unsorted/141fce1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/145307670.h"
#include "unsorted/145359e60.h"

void sub_140575e70(struct s_140575e70_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    struct s_140575e70_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v16, v19, v20, v21, v22, v29, v37;
    bool v3, v13, v17;
    uint64_t v8, v10, v18, v26, v31, v34, v36, v38, v40, v41, v43, v44, v45, v48;
    void *v11, *v23, *v28, *v35, *v47;
    uint8_t v15;
    struct s_140575e70_33 *v24;
    uint16_t v25, v42, v46;
    struct s_140c52940_0 *v27, *v32;
    struct s_140c52940_1 *v30, *v33;
    struct s_140575e70_34 *v39;
    uint8_t local_5b;
    uint16_t local_5a;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140575e70_32 *)sub_14535a650(a2);
    if (v1 == NULL) {
        return;
    }
    local_5b = a4;
    local_5a = a3;
    v2 = a2 & 0x3fffff;
    local_58 = (uint64_t)&a1->f0x20_32;
    v3 = v2 != 0x3fffff;
    v4 = v3 ? v2 : 0xffffffff;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    for (;;) {
        v7 = a1->f0x20_32;
        if (v7 == 0) goto continue_b9;
        v8 = a1->f0x28_64;
        v9 = v7 - 1;
        v10 = ((v6 >> 16) ^ v6) & v9;
        v11 = (void *)(v8 + v10 * 24);
        v12 = *(uint32_u *)v11 & 0x3fffff;
        v13 = v12 == 0x3fffff;
        v14 = v2 == 0x3fffff;
        if ((uint8_t)(v13 ? v14 : (uint32_t)((v2 == v12) & v3)) == 0) {
            v15 = v13;
            while ((v15 & 1) == 0) {
                v10 = ((uint32_t)(((uint64_t)v11 - v8 + 24) >> 3) * 0xaaaaaaab) & v9;
                v11 = (void *)(v8 + v10 * 24);
                v16 = *(uint32_u *)v11 & 0x3fffff;
                v17 = v16 == 0x3fffff;
                if ((uint8_t)(v17 ? v14 : (uint32_t)((v2 == v16) & v3)) != 0) goto L_b41;
                v15 = v17;
            }
            if (a1->f0x24_32 == v7 * 75 / 100) goto continue_b9;
            *(uint32_u *)v11 = a2;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v18 = a1->f0x28_64;
            v19 = a1->f0x20_32;
            v20 = (uint32_t)(((uint64_t)v11 - v18) >> 3) * 0xaaaaaaab;
            if (v19 == v20) {
                v21 = v20;
            } else {
                v21 = v20;
                for (;;) {
                    if ((~*(uint32_u *)(v18 + (uint64_t)v21 * 24) & 0x3fffff) != 0) break;
                    v22 = v21 + 1;
                    if (v19 == v22) {
                        v21 = v19;
                        break;
                    }
                    v21 = v22;
                }
            }
            v23 = (void *)(v18 + (uint64_t)v21 * 24);
            v24 = v23 + 8;
            *(uint128_u *)v24 = 0;
            v25 = v1->f0x18_16;
            if (v25 != 0) {
                v26 = (uint32_t)v25 << 4;
                v27 = (struct s_140c52940_0 *)sub_144d9c140(8, v26);
                v28 = v23 + 12;
                v29 = *(uint32_u *)v28;
                if (v29 != 0) {
                    v30 = *(ptr_u *)(v23 + 16);
                    local_48 = (uint64_t)v27;
                    v31 = (uint64_t)v29 << 4;
                    local_50 = (uint64_t)v30;
                    v32 = v27;
                    v33 = v30;
                    v34 = v31;
                    do {
                        if (v32 != NULL) {
                            local_58 = (uint64_t)v33;
                            sub_140c52940(v32, v33);
                        }
                        v32 = (void *)v32 + 16;
                        v33 = (void *)v33 + 16;
                        v34 = v34 - 16;
                    } while (v34 != 0);
                    do {
                        sub_14501e9e0(v30);
                        v30 = (void *)v30 + 16;
                        v31 = v31 - 16;
                    } while (v31 != 0);
                }
                v35 = v23 + 16;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(ptr_u *)v35 = v27;
                *(uint32_u *)v24 = v25;
                v37 = *(uint32_u *)v28;
                if (v37 != v25) {
                    v38 = (uint64_t)v37 << 4;
                    v39 = (void *)v27 + v38;
                    v40 = v26 - v38;
                    do {
                        if (v39 != NULL) {
                            v39->f0x0_64 = 0;
                            v39->f0x8_16 = 1;
                        }
                        v39 = (void *)v39 + 16;
                        v40 = v40 - 16;
                    } while (v40 != 0);
                }
            }
            *(uint32_u *)(v23 + 12) = v25;
            break;
        }
        for (;;) {
        L_b41:
            if (v7 == (uint32_t)v10) {
                v41 = v7;
                break;
            }
            v41 = (uint32_t)v10;
            if ((~*(uint32_u *)(v8 + v41 * 24) & 0x3fffff) != 0) break;
            v10 = (uint32_t)v10 + 1;
        }
        v24 = (struct s_140575e70_33 *)(v8 + (uint64_t)(uint32_t)v41 * 24 + 8);
        break;
    continue_b9:
        sub_141fce1f0((void *)a1 + 32, v7 << 1);
    }
    if ((uint8_t)sub_145307670(a1, a2) != 0) {
        return;
    }
    v42 = v1->f0x18_16;
    if (v42 == 0) {
        return;
    }
    v43 = 0;
    v44 = 32;
    v45 = 0;
    v46 = v42;
    do {
        v47 = (void *)(v24->f0x8_64 + v43);
        if (*(uint64_u *)v47 != 0) goto continue_b29;
        v48 = *(uint64_u *)(v1->f0x10_64 + v44);
        if (v48 != 0) {
            sub_140c528f0(v47, v48, a3, a4);
            v46 = v1->f0x18_16;
        }
    continue_b29:
        v45 = v45 + 1;
        v43 = v43 + 16;
        v44 = v44 + 144;
    } while (v45 < v46);
    return;
}
