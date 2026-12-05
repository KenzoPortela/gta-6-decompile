#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141012b10.h"
#include "unsorted/140004380.h"
#include "unsorted/140054120.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140158b10.h"
#include "unsorted/140276430.h"
#include "unsorted/1403a8110.h"
#include "unsorted/140f241d0.h"
#include "unsorted/1418e9dc0.h"
#include "unsorted/141f95390.h"
#include "unsorted/14205dc90.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e76ec0.h"
#include "unsorted/145483220.h"
#include "unsorted/145647140.h"

int8_t sub_141012b10(void)
{
    sub_141012b20();
    return 1;
}

void sub_141012b20(void)
{
    uint64_t v1, v6, v10, v14, v15, v23, v25, v32, v34, v38, v41, v42, v44, v45, v46, v47;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v13, v17, v18, v19, v22, v24, v27, v29, v31, v33, v37, v40;
    struct s_141012b20_32 *v9, *v12;
    void *v16, *v26, *v35, *v36;
    struct s_141012b20_33 *v20, *v21;
    struct s_141012b20_34 *v28, *v30;
    struct s_141012b20_35 *v39;
    uint8_t v43, v48;
    uint8_t local_20e8[32];
    uint8_t local_20c8[32];
    uint8_t local_20a8[24];
    uint8_t local_2090[15];
    uint8_t local_2081[89];
    uint8_t local_2028[8196];

    __chkstk();
    sub_140f241d0();
    sub_141f95390();
    *(uint32_u *)&local_2028[8192] = 0;
    v1 = (uint64_t)local_2081 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = local_2028;
    }
    *(ptr_u *)&local_2081[65] = (void *)sub_142668190;
    *(ptr_u *)&local_2081[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2081[81] = (void *)sub_140004380;
    sub_140276430(&g_1476d51d8, local_2090);
    v2 = *(uint32_u *)&g_1476d513c;
    v3 = *(uint32_u *)&g_1476d5138;
    if (v2 == 0 || v3 * 75 >= 100) {
        v4 = *(uint32_u *)&g_1476d514c;
        v5 = *(uint32_u *)&g_1476d5148;
        if (v4 == 0 || v5 * 75 > 99) {
            *(uint32_u *)&g_1476d5138 = v5;
            *(uint32_u *)&g_1476d5148 = v3;
            *(uint32_u *)&g_1476d513c = v4;
            *(uint32_u *)&g_1476d514c = v2;
            v6 = *(uint64_u *)&g_1476d5140;
            *(uint64_u *)&g_1476d5140 = *(uint64_u *)&g_1476d5150;
            *(uint64_u *)&g_1476d5150 = v6;
            v7 = v2;
            goto L_b33;
        }
    }
    *(uint128_t *)local_20c8 = 0;
    sub_1418ea370(local_20c8, v2);
    v8 = *(uint32_u *)&g_1476d5138;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1476d5140;
        v10 = *(uint64_u *)&local_20c8[8];
        v11 = *(uint32_u *)local_20c8 - 1;
        v12 = v9;
        do {
            v13 = v12->f0x0_32;
            if (v13 == 0) goto continue_141012c41;
            v14 = v11 & v13;
            for (;;) {
                v15 = v14 << 3;
                v16 = (void *)(v10 + v15);
                if (*(uint32_u *)v16 == 0) break;
                v14 = v11 & (uint32_t)((v10 + 8 + v15 - v10) >> 3);
            }
            *(uint32_u *)v16 = v13;
            *(uint8_t *)(v16 + 4) = v12->f0x4_8;
            v12->f0x0_32 = 0;
        continue_141012c41:
            v12 = (void *)v12 + 8;
        } while ((uint64_t)v12 != (uint64_t)v9 + ((uint64_t)v8 << 3));
    }
    v17 = *(uint32_u *)&g_1476d514c;
    v18 = *(uint32_u *)&g_1476d513c;
    *(uint32_u *)&g_1476d513c = 0;
    sub_1418ea370(&g_1476d5138, v17);
    v19 = *(uint32_u *)&g_1476d5148;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1476d5150;
        v21 = v20;
        do {
            v22 = v21->f0x0_32;
            if (v22 == 0) goto continue_b21;
            v23 = *(uint64_u *)&g_1476d5140;
            v24 = *(uint32_u *)&g_1476d5138 - 1;
            v25 = v24 & v22;
            while (*(uint32_u *)(v23 + (v25 << 3)) != 0) {
                v25 = (uint32_t)((v23 + 8 + (v25 << 3) - v23) >> 3) & v24;
            }
            v26 = (void *)(v23 + (v25 << 3));
            *(uint32_u *)v26 = v22;
            *(uint8_t *)(v26 + 4) = v21->f0x4_8;
            v21->f0x0_32 = 0;
        continue_b21:
            v21 = (void *)v21 + 8;
        } while ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 3));
    }
    v27 = *(uint32_u *)&g_1476d514c;
    *(uint32_u *)&g_1476d514c = 0;
    *(uint32_u *)&g_1476d513c = v27;
    sub_1418ea370(&g_1476d5148, v18);
    v28 = *(ptr_u *)&local_20c8[8];
    v29 = *(uint32_u *)local_20c8;
    if (v29 != 0) {
        v30 = v28;
        do {
            v31 = v30->f0x0_32;
            if (v31 == 0) goto continue_b29;
            v32 = *(uint64_u *)&g_1476d5150;
            v33 = *(uint32_u *)&g_1476d5148 - 1;
            v34 = v33 & v31;
            while (*(uint32_u *)(v32 + (v34 << 3)) != 0) {
                v34 = (uint32_t)((v32 + 8 + (v34 << 3) - v32) >> 3) & v33;
            }
            v35 = (void *)(v32 + (v34 << 3));
            *(uint32_u *)v35 = v31;
            *(uint8_t *)(v35 + 4) = v30->f0x4_8;
            v30->f0x0_32 = 0;
        continue_b29:
            v30 = (void *)v30 + 8;
        } while ((uint64_t)v30 != (uint64_t)v28 + ((uint64_t)v29 << 3));
    }
    *(uint32_u *)&g_1476d514c = v18;
    if (v28 == NULL) {
        v7 = v18;
    } else {
        sub_144d9c130(v28);
        v7 = *(uint32_u *)&g_1476d514c;
    }
L_b33:
    v36 = *(ptr_u *)&g_1476d5150;
    while (v7 != 0) {
        if (*(uint32_u *)v36 != 0) {
            v37 = v7 - 1;
            *(uint32_u *)v36 = 0;
            *(uint32_u *)&g_1476d514c = v37;
            v7 = v37;
        }
        v36 = v36 + 8;
    }
    *(uint64_u *)local_20c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_20c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_20c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_20c8[24] = 0xff7fffffff7fffff;
    sub_14205dc90(local_20c8);
    sub_1403a8110(local_20a8);
    if (*(uint32_u *)&g_1476d50c4 == 0) {
        return;
    }
    v38 = 0;
    do {
        v39 = *(ptr_u *)(*(uint64_u *)&g_1476d50c8 + (v38 << 3));
        v40 = v39->f0x8_32;
        if (v40 != 0x67a92bf0) {
            v41 = sub_140054120(v40);
            if (*(uint32_u *)&local_2028[8192] != 0) {
                v42 = 1;
                for (;;) {
                    v43 = (uint8_t)sub_144e76ec0(v39, *(uint64_u *)(local_20e8 + (v42 << 3) + 184));
                    if (((v43 ^ 1) | (uint8_t)v41) != 1) break;
                    if (v42 < *(uint32_u *)&local_2028[8192]) {
                        v42 = v42 + 1;
                    } else {
                        break;
                    }
                }
                if (v43 != 0) {
                    v44 = 7;
                    v45 = 4;
                    v46 = 0;
                    goto continue_b57;
                }
            }
            v44 = 7;
            v45 = 0;
            v46 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint32_u *)&local_2028[8192] != 0) {
                v47 = 1;
                for (;;) {
                    v48 = (uint8_t)sub_1426680a0(v39, *(uint64_u *)(local_20e8 + (v47 << 3) + 184));
                    if (v48 != 0) break;
                    if (v47 < *(uint32_u *)&local_2028[8192]) {
                        v47 = v47 + 1;
                    } else {
                        break;
                    }
                }
                if (v48 != 0) {
                    v44 = 3;
                    v45 = 4;
                    v46 = 0;
                    goto continue_b57;
                }
            }
            v44 = 3;
            v45 = 0;
            v46 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        }
    continue_b57:
        sub_145483220(v39, v44, v45, v46);
        v38 = v38 + 1;
    } while (v38 < *(uint32_u *)&g_1476d50c4);
    return;
}
