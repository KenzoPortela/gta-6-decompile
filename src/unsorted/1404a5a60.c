#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a5a60.h"
#include "unsorted/14002d460.h"
#include "unsorted/1400f9ca0.h"
#include "unsorted/14032b580.h"
#include "unsorted/1403ade80.h"
#include "unsorted/1403adf40.h"
#include "unsorted/1404a5a50.h"
#include "unsorted/1405521f0.h"
#include "unsorted/140552230.h"
#include "unsorted/140552250.h"
#include "unsorted/140552280.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140a7e890.h"
#include "unsorted/140e106a0.h"
#include "unsorted/140ef6910.h"
#include "unsorted/14435bf80.h"
#include "unsorted/1452fed30.h"
#include "unsorted/1454c55c0.h"
#include "unsorted/1455cb750.h"
#include "unsorted/145647140.h"

uint64_t sub_1404a5a60(struct s_1404a5a60_0 *a1, uint64_t a2, uint128_t a3, struct s_1404a5a60_0 *a4, uint64_t a5)
{
    uint64_t r14;
    uint64_t v1, v10, v11, v12, v15, v17, v20, v30;
    struct s_1404a5a60_0 *v2, *v18;
    uint16_t v3, v22;
    uint8_t v4, v6, v8;
    uint32_t v5, v13, v23, v28, v31;
    int32_t v7, v9, v14, v19, v24;
    struct s_1403adf40_0 *v16;
    bool v21;
    struct s_14032b6a0_0 *v25;
    struct s_14032b580_0 *v26;
    struct s_1404a5a60_32 *v27;
    struct s_14032b6a0_0 *v29;
    uint8_t local_29278[6144];
    uint8_t local_27a78[71680];
    uint8_t local_16278[87168];
    uint8_t local_df8[3488];

    *(uint64_u *)&local_df8[3480] = a2;
    if (a4 == NULL) {
        return 0;
    }
    __chkstk();
    a1->f0xb520_64 = (uint64_t)local_16278;
    __chkstk();
    a1->f0xb528_64 = (uint64_t)local_27a78;
    __chkstk();
    a1->f0xb530_64 = (uint64_t)local_29278;
    sub_140552250(a1, local_29278, 6144);
    *(uint64_u *)((void *)a1 + 0xb538) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 0xb540) = 0;
    a1->f0xb548_16 = 1;
    v1 = 0;
    v2 = a1;
    for (;;) {
        if ((uint32_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1404a5a60_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) != 0));
        }
        v3 = a4->f0x8_16;
        if (((uint8_t)v3 & 8) != 0) {
            v4 = 0;
        } else {
            v5 = (uint32_t)v3 & 0x20;
            v4 = (uint8_t)(v5 >> 5) & (uint8_t)(uint64_t)v2;
        }
        if (((uint8_t)v3 & 0x28) == 0 || v4 != 0) {
            if ((uint8_t)sub_1455cb750(a1, a4) != 0) {
                v2 = a1;
            } else {
                v6 = a4->f0x14_8;
                if (v6 != 17) {
                    v7 = a4->f0x18_32;
                    v2 = (struct s_1404a5a60_0 *)((uint64_t)(uint32_t)v7 & 0x7fffffff);
                    if (v2 == NULL) goto L_b24;
                    if (v7 < 0) {
                        v2 = (void *)v2 + *(uint64_u *)&g_149fe64f0;
                    } else {
                        v2 = (void *)v2 + *(uint64_u *)&g_149fe5f78;
                    }
                } else {
                    v2 = (struct s_1404a5a60_0 *)a4->f0x48_64;
                }
                if (v2 != NULL) {
                    v8 = a4->f0x15_8;
                    if (v8 != 0) {
                        v9 = a4->f0x18_32;
                        v10 = (uint64_t)(uint32_t)v9 & 0x7fffffff;
                        if (v10 != 0) {
                            v11 = *(uint64_u *)&g_149fe5f78;
                            v12 = *(uint64_u *)&g_149fe64f0;
                            v2 = (struct s_1404a5a60_0 *)((v9 < 0 ? v12 : v11) + v10);
                            v13 = v8;
                            for (;;) {
                                v14 = v2->f0x1c_32;
                                v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
                                if (v15 == 0) break;
                                v2 = (struct s_1404a5a60_0 *)((v14 < 0 ? v12 : v11) + v15);
                                if (v13 == 1) goto L_b52;
                                v13 = v13 - 1;
                            }
                        }
                        v2 = NULL;
                    }
                L_b52:
                    if ((uint32_t)v1 > 399) {
                        v16 = NULL;
                        break;
                    }
                    v17 = (uint32_t)v1;
                    *(ptr_u *)(local_df8 + (v17 << 3) - 120) = a4;
                    *(uint8_t *)(local_df8 + v17 + 3080) = v6 == 17;
                    v1 = (uint32_t)v1 + 1;
                    a4 = v2;
                    continue;
                }
            }
        }
    L_b24:
        v18 = a4;
        for (;;) {
            v19 = v18->f0x1c_32;
            v20 = (uint64_t)(uint32_t)v19 & 0x7fffffff;
            if (v20 == 0) {
                a4 = NULL;
            } else if (v19 < 0) {
                a4 = (struct s_1404a5a60_0 *)(v20 + *(uint64_u *)&g_149fe64f0);
            } else {
                a4 = (struct s_1404a5a60_0 *)(v20 + *(uint64_u *)&g_149fe5f78);
            }
            v21 = (uint32_t)v1 == 0;
            if (v21) {
                r14 = 0;
            } else {
                r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) != 0);
            }
            if ((v18->f0x8_8 & 0x20) == 0 || (uint8_t)r14 != 0) {
                if ((uint8_t)sub_14435ed90(a1, v18) != 0) {
                    v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                } else {
                    v22 = v18->f0x8_16;
                    if (((uint8_t)v22 & 0x10) != 0) {
                        v2 = NULL;
                    } else {
                        v23 = (uint32_t)v22 & 0x20;
                        v2 = (struct s_1404a5a60_0 *)(((uint64_t)(v23 >> 5) & 0xffffffffffffff00) | ((uint8_t)(v23 >> 5) & (uint8_t)r14));
                    }
                    if (((uint8_t)v22 & 0x30) == 0 || (uint8_t)(uint64_t)v2 != 0) {
                        if (((uint8_t)v22 & 8) != 0) {
                            sub_1405521f0(a1);
                        } else {
                            sub_1452fed30(a1, *(uint64_u *)&local_df8[3480], v18);
                        }
                        v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                    }
                    if ((((((uint8_t)v22 & 0x20) == 0) | (uint8_t)r14) & 1) != 0) {
                        sub_1454c55c0(a1, v18);
                        v2 = (struct s_1404a5a60_0 *)__clobbered_rcx;
                    }
                }
            }
            if (a4 != NULL && *(uint8_t *)(local_df8 + (int32_t)(v1 - 1) + 3080) == 0) break;
            v24 = (uint32_t)v1 - 1;
            if (!v21) goto continue_1404a5cfb;
            v25 = (struct s_14032b6a0_0 *)sub_140552310(a1);
            v26 = *(ptr_u *)&local_df8[3480];
            sub_140552bc0(v25, v26, 1);
            sub_1405526b0(a1);
            v27 = (struct s_1404a5a60_32 *)sub_140552230(a1);
            v28 = a1->f0xb540_32;
            sub_140552250(v27, v28 + a1->f0xb520_64, 0x15400 - v28);
            sub_14032b580(v26, a5, v25, v27);
            sub_1405526a0(v27);
            a1->f0xb540_32 = a1->f0xb540_32 + v27->f0x108_32;
            sub_1405526b0(a1);
            sub_140552280(a1, v26, 2, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v29 = (struct s_14032b6a0_0 *)sub_140552310(a1);
            sub_140a7e890(v29, v26);
            sub_1405526b0(a1);
            v16 = (struct s_1403adf40_0 *)sub_1407f2880(280);
            if (v16 != NULL) {
                sub_1404a5a50(v16);
            }
            v30 = sub_140e106a0(v29);
            v31 = (uint32_t)v30 + (uint32_t)sub_140e106a0(a1);
            sub_140ef6910(v16, v31);
            sub_1403ade80(v16, v29);
            sub_1403ade80(v16, a1);
            return (uint64_t)v16;
        continue_1404a5cfb:
            v18 = *(ptr_u *)(local_df8 + ((int64_t)v24 << 3) - 120);
            v1 = (uint32_t)v24;
        }
    }
    return (uint64_t)v16;
}
