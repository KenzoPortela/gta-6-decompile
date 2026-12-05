#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6d470.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14031c540.h"
#include "unsorted/140323580.h"
#include "unsorted/1404322e0.h"
#include "unsorted/140465670.h"
#include "unsorted/1407625d0.h"
#include "unsorted/140e6d890.h"
#include "unsorted/142789f80.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/1451f20f0.h"

void sub_140e6d470(struct class_1462e6510 *a1)
{
    sub_140e6d4a0(((struct s_140e6d4a0_0 *)(*(uint64_u *)&g_14a9b3db0)), a1);
    ((struct class_1462e6510 *)(a1))->dtor(); return;
}

void sub_140e6d4a0(struct s_140e6d4a0_0 *a1, struct class_1462e6510 *a2)
{
    struct s_140e6d4a0_32 *v1;
    uint64_t v2, v6, v12;
    struct s_140e6d4a0_33 *v3;
    struct s_140e6d4a0_34 *v4;
    uint32_t v5, v7, v8, v10, v13, v15;
    struct s_140e6d4a0_35 *v9;
    struct s_140e6d4a0_36 *v11;
    struct s_140e6d4a0_37 *v14;

    v1 = (struct s_140e6d4a0_32 *)a1->f0xab8_64;
    if (v1->f0x34_32 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v4 = ((struct s_1407625d0_1 *)(*(ptr_u *)(v1->f0x38_64 + (v2 << 3))));
            v5 = ((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32;
            v6 = v4->f0x10_64 + ((uint64_t)((v5 >> 5) & 0x7ff) << 2);
            v7 = v5 & 0x1f;
            if (!(lshr32(*(uint32_u *)v6, v7) & 1)) goto continue_b3;
            v8 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v8 & ~shl32(1, v7);
            if (lshr32(v8, v7) & 1) {
                v4->f0x20_32 = v4->f0x20_32 - 1;
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v4)), v5, 0);
            }
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v1->f0x34_32);
    }
    v9 = (struct s_140e6d4a0_35 *)a1->f0xac8_64;
    v10 = v9->f0x34_32;
    if (v10 == 0) {
        sub_140e6d5a0(((uint64_t)(a2)), 0); return;
    }
    v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v12 = 0;
    v13 = v10;
    do {
        v14 = ((struct s_140432310_33 *)(*(ptr_u *)(v9->f0x38_64 + (v12 << 3))));
        v15 = ((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32;
        if (*(uint16_u *)(v14->f0x10_64 + ((uint64_t)(uint16_t)v15 << 1)) != 0xffff) {
            sub_140e6d890(v14, v15);
            v13 = v9->f0x34_32;
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        }
        v12 = v12 + 1;
    } while (v12 < v13);
    sub_140e6d5a0(((uint64_t)(a2)), 0); return;
}

void sub_140e6d5a0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v21, v23, v25, v32, v34, v36, v38;
    bool v3, v19, v22, v27, v31, v35, v40, v44;
    uint64_t v5, v7, v20, v33;
    void *v6, *v12;
    uint128_t v9, v13;
    int64_t v24, v26, v28, v29, v30, v37, v39, v41, v42, v43;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_147895a30;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147895a30;
            v3 = v1 == v2;
            *(uint32_u *)&g_147895a30 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147895a48;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30))); return;
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_147895a50;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = ((char *)(v6)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 24) != a1) goto continue_140e6d735;
                        sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30)));
                        if ((v16 | (v11 << 4)) == -1) {
                            return;
                        }
                        v17 = *(uint32_u *)&g_147895a30;
                        for (;;) {
                            if ((v17 & 0x10000ff) == 0) {
                                v18 = *(uint32_u *)&g_147895a30;
                                v19 = v17 == v18;
                                *(uint32_u *)&g_147895a30 = v19 ? v17 | 0x1000000 : v18;
                                if (v17 == v18) {
                                    sub_14279a770(a1, a2);
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_147895a30))); return;
                                }
                                v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                            } else {
                                v20 = v17;
                                v21 = *(uint32_u *)&g_147895a30;
                                v22 = v17 == v21;
                                *(uint32_u *)&g_147895a30 = v22 ? v17 + 0x10000 : v21;
                                if (v17 != v21) {
                                    v17 = v22 ? v20 : (uint64_t)v21;
                                    continue;
                                }
                                v23 = ((uint32_t)*(uint64_u *)&g_147895a40 >> 7) & 0xffffff;
                                v24 = *(uint64_u *)&g_147895a40;
                                v25 = v23;
                                while (v25 != 0) {
                                    if (v24 < 4294967296) {
                                        pause();
                                        v24 = *(uint64_u *)&g_147895a40;
                                    } else {
                                        v26 = *(uint64_u *)&g_147895a40;
                                        v27 = v24 == v26;
                                        *(uint64_u *)&g_147895a40 = v27 ? v24 + -4294967296 : v26;
                                        v28 = v27 ? v24 : v26;
                                        if (v24 == v28) goto L_b42;
                                        v24 = v28;
                                    }
                                    v25 = v25 - 1;
                                }
                                v29 = *(uint64_u *)&g_147895a40;
                                do {
                                    local_40 = v29;
                                    for (; v29 <= 4294967295; v29 = local_40) {
                                        if ((uint8_t)sub_140006180(&g_147895a40, 1, &local_40) != 0) goto L_b42;
                                    }
                                    v30 = *(uint64_u *)&g_147895a40;
                                    v31 = v29 == v30;
                                    *(uint64_u *)&g_147895a40 = v31 ? v29 + -4294967296 : v30;
                                    v29 = v31 ? v29 : v30;
                                } while (local_40 != (uint64_t)v29);
                            L_b42:
                                v17 = v20;
                            }
                        }
                    continue_140e6d735:
                        v32 = (v15 - 1) & v15;
                        v15 = v32;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147895a30))); return;
        }
        v33 = v1;
        v34 = *(uint32_u *)&g_147895a30;
        v35 = v1 == v34;
        *(uint32_u *)&g_147895a30 = v35 ? v1 + 256 : v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_147895a38 >> 7) & 0xffffff;
        v37 = *(uint64_u *)&g_147895a38;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = *(uint64_u *)&g_147895a38;
            } else {
                v39 = *(uint64_u *)&g_147895a38;
                v40 = v37 == v39;
                *(uint64_u *)&g_147895a38 = v40 ? v37 + -4294967296 : v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) goto L_b16;
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = *(uint64_u *)&g_147895a38;
        do {
            local_40 = v42;
            for (; v42 <= 4294967295; v42 = local_40) {
                if ((uint8_t)sub_140006180(&g_147895a38, 1, &local_40) != 0) goto L_b16;
            }
            v43 = *(uint64_u *)&g_147895a38;
            v44 = v42 == v43;
            *(uint64_u *)&g_147895a38 = v44 ? v42 + -4294967296 : v43;
            v42 = v44 ? v42 : v43;
        } while (local_40 != (uint64_t)v42);
    L_b16:
        v1 = v33;
    }
}
