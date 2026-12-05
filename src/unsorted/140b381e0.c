#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b381e0.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140049600.h"
#include "unsorted/1403303f0.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/1404a4970.h"
#include "unsorted/143100960.h"
#include "unsorted/143101fb0.h"
#include "unsorted/143102170.h"
#include "unsorted/14506cdc0.h"
#include "unsorted/145155d60.h"
#include "unsorted/14522eca0.h"

void sub_140b381e0(struct s_140b381e0_0 *a1, struct s_140b381e0_1 *a2, struct s_143100960_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v12, v13, v15, v19, v26, v27, v28, v31;
    struct s_140b381e0_32 *v2;
    int32_t v3, v6, v11, v21;
    struct s_14506cdc0_0 *v5;
    struct s_140b381e0_34 *v7;
    bool v8;
    uint8_t v9;
    struct s_143102170_0 *v10;
    struct s_140b381e0_35 *v14;
    void *v16, *v17, *v22, *v23, *v30, *v32;
    uint64_t v18, v24, v25, v33;
    struct s_140b381e0_36 *v20;
    struct s_140b381e0_37 *v29;
    uint8_t local_70[16];
    uint8_t local_58[8];
    uint32_t local_4c;
    uint128_t local_48;

    if (a4 != 0) {
        sub_145155d60(a2);
    }
    v1 = a1->f0x4_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_140b381e0_32 *)a1->f0x48_64;
    if (v2 == NULL) {
        v3 = a1->f0x10_32;
        if (v3 < 0) {
            *(uint32_u *)local_58 = v3;
            v4 = a1->f0xc_32;
            v2 = NULL;
            goto L_b20;
        }
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((int64_t)v3 << 3));
        if (v5 == NULL) {
            *(uint32_u *)local_58 = v3;
            v4 = a1->f0xc_32;
        } else {
            v6 = a1->f0x14_32;
            if (v6 < 0) {
                *(uint32_u *)local_58 = v3;
                v4 = a1->f0xc_32;
            } else {
                *(uint64_u *)local_58 = 0;
                if ((uint8_t)sub_14506cdc0(v5, v1, (uint32_t)v6, local_58) == 0) {
                    return;
                }
                v2 = *(ptr_u *)local_58;
                *(uint32_u *)local_58 = a1->f0x10_32;
                v4 = a1->f0xc_32;
                if (v2 != NULL) goto L_b5;
            }
        }
        v2 = NULL;
        goto L_b20;
    }
    *(uint32_u *)local_58 = a1->f0x10_32;
    v4 = a1->f0xc_32;
L_b5:
    if (v2->f0x70_8 == 0 && (v2->f0x24_32 != 0 || v2->f0x38_16 != 0 || v2->f0x54_32 != 0 || v2->f0x44_32 != 0 || v2->f0x64_32 != 0)) {
        sub_143101380(a1, a2, v2, a1->f0x38_64);
        goto L_b31;
    }
L_b20:
    if (v4 == 0x4000) {
        v4 = (uint32_t)sub_143101fb0(a1, local_58);
    }
    local_48 = *(uint128_t *)((void *)a1 + 32);
    v7 = (struct s_140b381e0_34 *)sub_14522f1a0(a1->f0x60_32, a1->f0x6c_8, &local_48);
    v8 = v7 == NULL;
    if (v8) {
        v9 = 1;
    } else {
        v9 = v7->f0x8_8 ^ 1;
    }
    v10 = (struct s_143102170_0 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v4);
    if (v10 != NULL && v9 != 0) {
        v11 = *(uint32_u *)local_58;
        if (v11 >= 0) {
            sub_143102170(v10, a1, (uint32_t)v11, a3, v2, v7, a2);
            goto L_b31;
        }
    }
    if (!v8) {
        *(uint128_u *)local_70 = 0;
        sub_143100960(a1, 0, a3 != NULL ? (uint64_t)a3 : (uint64_t)v7 + 16, v2, a2, *(uint64_u *)local_70, *(uint64_u *)&local_70[8]);
    }
L_b31:
    v12 = a2->f0x0_32;
    if (a2->f0x8_32 != 0) {
        v13 = v12;
    } else {
        if (v12 != 0) {
            v14 = *(ptr_u *)&g_14a922f28;
            if (v14 != NULL) {
                if (v14->f0x20_8 != 1 || v14->f0x21_8 == 1) {
                    v15 = v14->f0x14_32;
                    if (v15 == 0) goto L_140b38495;
                    v16 = (void *)v14->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    for (;;) {
                        v19 = *(uint32_u *)(v16 + v18);
                        v20 = v17 + v19;
                        if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v12) break;
                        v18 = v18 + 4;
                        if ((uint64_t)v15 << 2 == v18) goto L_140b38495;
                    }
                } else {
                    v21 = v14->f0x14_32 - 1;
                    if (v21 < 0) goto L_140b38495;
                    v22 = (void *)v14->f0x18_64;
                    v23 = *(ptr_u *)&g_14ab83ec0;
                    v24 = 0;
                    v25 = (uint32_t)v21;
                    for (;;) {
                        v26 = (uint32_t)(v24 + v25) >> 1;
                        v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2));
                        v20 = v23 + v27;
                        v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                        if (v28 == v12) break;
                        if (v28 > v12) {
                            v25 = v26 - 1;
                        } else {
                            v24 = v26 + 1;
                        }
                        if ((int32_t)v24 > (int32_t)v25) goto L_140b38495;
                    }
                }
                if (v20 != NULL && v20->f0x19_8 == 1) {
                    v29 = (struct s_140b381e0_37 *)sub_14036b6c0(v20->f0x10_64);
                    v30 = (void *)v29->f0x8_64;
                    v31 = v29->f0x4_32;
                    if (v31 == 0) {
                        v32 = v30;
                    } else {
                        v32 = v30;
                        v33 = (uint64_t)v31 << 2;
                        while (*(uint32_u *)v32 != 0x7d52cb7a) {
                            if (v33 == 4) goto L_140b38495;
                            v32 = v32 + 4;
                            v33 = v33 - 4;
                        }
                    }
                    if ((uint64_t)v32 != (uint64_t)v30 + ((uint64_t)v31 << 2)) {
                        return;
                    }
                }
            }
        }
    L_140b38495:
        sub_143101090(&local_4c, a1);
        a2->f0x8_32 = local_4c;
        v13 = a2->f0x0_32;
    }
    if (a1->f0x31_8 == 1 && a2->f0x48_32 == 0 && v13 == 0) {
        sub_143100f20(a1->f0x4_32, a1->f0x18_32, a2);
    }
    return;
}
