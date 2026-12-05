#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401377e0.h"
#include "unsorted/140301860.h"
#include "unsorted/140305b90.h"
#include "unsorted/1403cb700.h"
#include "unsorted/14041aa80.h"
#include "unsorted/1404ae870.h"
#include "unsorted/140989c90.h"
#include "unsorted/140af8330.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140cb4bf0.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140dfc790.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1414a2d40.h"
#include "unsorted/14172bde0.h"
#include "unsorted/1419612b0.h"
#include "unsorted/141b0f0f0.h"
#include "unsorted/1435fc050.h"
#include "unsorted/1435fff80.h"
#include "unsorted/143c8c300.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145071840.h"
#include "unsorted/14573d270.h"
#include "unsorted/14573d2d0.h"
#include "unsorted/145810bd0.h"

void sub_14112c3a0(struct s_14112c3d0_0 *a1)
{
    sub_14112c540(a1);
    sub_14112c410(a1);
    sub_14112c3d0(a1);
    sub_14112c470(a1); return;
}

void sub_14112c3d0(struct s_14112c3d0_0 *a1)
{
    struct s_14112c9d0_0 *v1;
    struct s_14112c3d0_32 *v2;

    v1 = (struct s_14112c9d0_0 *)sub_141169b70(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14112c3d0_32 *)sub_14112c790(a1);
        if (v2 != NULL) {
            sub_14112c9d0(v1, v2->f0x3c_32); return;
        }
    }
    return;
}

void sub_14112c410(struct s_14112c410_0 *a1)
{
    struct s_1404ae870_0 *v1;
    struct s_14112c410_32 *v2;
    uint32_t v3;

    v1 = (struct s_1404ae870_0 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14112c410_32 *)sub_14112c790(a1);
    if (v2 != NULL) {
        v3 = v2->f0x34_32;
        if (v3 != 0) {
            sub_1404ae870(v1, v3, 12); return;
        }
    }
    sub_140dfce50(((struct s_140dfcea0_0 *)(v1)), 12); return;
}

void sub_14112c470(struct s_14112c470_0 *a1)
{
    struct s_14112c470_32 *v1;
    struct s_14112c470_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[132];

    v1 = (struct s_14112c470_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14112c470_33 *)sub_14112c790(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x40_32;
    if (v3 != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
        local_fc = v3;
        sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_fc, 2, ((struct s_14048a690_39 *)(local_f8)), 0);
        sub_140afa120(a1->f0x9c_32, ((char *)((void *)v1)) + 52, ((struct s_14007cb10_32 *)(local_b8)));
        if (*(uint16_u *)&local_b8[130] != 0) {
            v4 = *(uint64_u *)&local_b8[120];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    } else if (v1->f0x34_32 != -1) {
        sub_140c5ad70(a1->f0x9c_32, ((char *)((void *)v1)) + 52); return;
    }
    return;
}

void sub_14112c540(struct s_14112c880_0 *a1)
{
    struct s_14112c540_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v13, v18, v19, v21;
    struct s_14112c540_33 *v3;
    uint64_t v4, v14, v16, v20;
    struct s_14112c540_34 *v5;
    struct s_14112c540_35 *v10;
    uint16_t v11;
    struct s_14112c540_36 *v12, *v15;
    void *v17;
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_b0[128];

    v1 = (struct s_14112c540_32 *)sub_14112c790(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14112c7f0(v1);
    *(uint64_u *)local_b8 = 32;
    sub_14112c880(a1, ((struct s_140001550_33 *)(local_b8)));
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 == 0) {
        return;
    }
    sub_14112ca00(local_b0, local_d8 + ((uint64_t)v2 << 2) + 40, v2);
    if (*(uint32_u *)&local_b8[4] == 0) {
        return;
    }
    v3 = ((struct s_14112c540_33 *)(*(ptr_u *)&g_14a9e8908));
    v4 = 0;
    do {
        v5 = (struct s_14112c540_34 *)sub_14112c830(((void *)(v3->f0x500_64)), v3->f0x508_16, *(uint32_u *)(local_d8 + (v4 << 2) + 40));
        if (v5 == NULL) goto continue_b19;
        v6 = v5->f0x34_32;
        if (v6 != 0) {
            v1->f0x34_32 = v6;
        }
        sub_14112c770(((struct s_1403cf390_35 *)(v5)), ((char *)((void *)v1)) + 48, ((char *)((void *)v1)) + 44);
        v7 = v5->f0x38_32;
        if (v7 != 0) {
            v1->f0x38_32 = v7;
        }
        v8 = v5->f0x3c_32;
        if (v8 != 0) {
            v1->f0x3c_32 = v8;
        }
        v9 = v5->f0x40_32;
        if (v9 != 0) {
            v1->f0x40_32 = v9;
        }
        if (v5->f0x44_32 != 0 || v5->f0x48_32 != 0 || v5->f0x4c_32 != 0 || v5->f0x50_32 != 0) {
            *(uint128_u *)(((char *)((void *)v1)) + 68) = *(uint128_u *)&v5->f0x44_32;
        }
        if (v5->f0x68_16 != 0) {
            sub_14573d2d0(v1, ((struct s_1400682f0_33 *)(((char *)((void *)v5)) + 88)));
            v3 = ((struct s_14112c540_33 *)(*(ptr_u *)&g_14a9e8908));
        }
        v1->f0x54_32 = v1->f0x54_32 | v5->f0x54_32;
        v10 = ((struct s_14112c540_35 *)(*(ptr_u *)&g_148ef8c38));
        v11 = v10->f0x10_16;
        if (v11 == 0) goto continue_b19;
        v12 = (struct s_14112c540_36 *)v10->f0x8_64;
        v13 = v5->f0x28_32;
        v14 = v11;
        v15 = v12;
        do {
            v16 = v14 >> 1;
            v17 = ((char *)((void *)v15)) + v16 * 40;
            v18 = *(uint32_u *)v17;
            v14 = v18 >= v13 ? v16 : ~v16 + v14;
            v15 = (struct s_14112c540_36 *)(v18 < v13 ? (uint64_t)v17 + 40 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        if ((uint64_t)v15 == (uint64_t)v12 + (uint64_t)v11 * 40 || v15->f0x0_32 != v13) goto continue_b19;
        sub_14573d270(((struct s_140704910_1 *)(((char *)((void *)v15)) + 8)), ((struct s_140196350_32 *)(((char *)((void *)v1)) + 144)));
        v19 = v15->f0x8_32;
        if (v19 != 0) {
            v1->f0x70_32 = v19;
        }
        v20 = v15->f0x10_64;
        if (v20 != 0) {
            v1->f0x78_64 = v20;
        }
        v21 = v15->f0xc_32;
        if (v21 != -1) {
            v1->f0x74_32 = v21;
        }
    continue_b19:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)&local_b8[4]);
    return;
}

void sub_14112c770(struct s_14112c770_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = *(uint32_u *)a2 | a1->f0x30_32;
    *(uint32_u *)a3 = *(uint32_u *)a3 | a1->f0x2c_32;
    *(uint32_u *)a2 = *(uint32_u *)a2 & ~a1->f0x2c_32;
    return;
}

void *sub_14112c790(struct s_14112c790_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 != 0) {
        v3 = ((uint64_t)(sub_14112c960(((struct s_14112c960_0 *)(v2)), 0)));
        if (v3 != 0) {
            return (void *)(v3 + 96);
        }
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    v5 = sub_144fa1860(v4);
    return (void *)(v5 == 0 ? v5 : v5 + 5760);
}

int32_t sub_14112c7f0(struct s_14112c7f0_0 *a1)
{
    a1->f0x90_64 = 0;
    a1->f0x70_64 = 0x100000000;
    a1->f0x68_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    a1->f0x4c_64 = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x54_32 = 0;
    return 0;
}

void *sub_14112c830(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v5;
    int64_t v4;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v2 = v2 >> 1;
        v5 = ((char *)(v3)) + v2 * 120;
        if (*(uint32_u *)v5 < a3) {
            v2 = ~v2 + v4;
            v3 = ((char *)(v5)) + 120;
        }
        v4 = v2;
    } while (v4 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + v1 * 120 && *(uint32_u *)v3 == a3) {
        return ((char *)(v3)) + 8;
    }
    return NULL;
}

void sub_14112c880(struct s_14112c880_0 *a1, struct s_14112c880_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v15, v16, v19;
    struct s_14112c880_32 *v2;
    struct s_14112c880_33 *v4;
    void *v6, *v14;
    uint64_t v9, v10, v17, v18;
    struct s_14112c880_34 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14112c880_32 *)sub_144f3aef0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14112c880_33 *)v2->f0xa50_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = v4->f0x1c_32;
            if (v5 == 0) {
                v3 = v1;
            } else {
                v6 = ((char *)((void *)v4)) + 32;
                v7 = a2->f0x4_32;
                do {
                    v8 = *(uint32_u *)v6;
                    if (v7 == 0) {
                        v9 = 0;
                    } else {
                        v9 = v7;
                        v10 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)a2)) + (v10 << 2) + 8) == v8) goto continue_b11;
                            v10 = v10 + 1;
                            if (v9 == v10) break;
                        }
                    }
                    v11 = v7 + 1;
                    a2->f0x4_32 = v11;
                    *(uint32_u *)(((char *)((void *)a2)) + (v9 << 2) + 8) = v8;
                    v7 = v11;
                continue_b11:
                    v6 = ((char *)(v6)) + 4;
                } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v5 << 2) + 32);
                v3 = a1->f0x9c_32;
            }
        }
    }
    v12 = (struct s_14112c880_34 *)sub_144fa1860(v3);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x163c_32;
    if (v13 == 0) {
        return;
    }
    v14 = ((char *)((void *)v12)) + 5696;
    v15 = a2->f0x4_32;
    do {
        v16 = *(uint32_u *)v14;
        if (v15 == 0) {
            v17 = 0;
        } else {
            v17 = v15;
            v18 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a2)) + (v18 << 2) + 8) == v16) goto continue_b23;
                v18 = v18 + 1;
                if (v17 == v18) break;
            }
        }
        v19 = v15 + 1;
        a2->f0x4_32 = v19;
        *(uint32_u *)(((char *)((void *)a2)) + (v17 << 2) + 8) = v16;
        v15 = v19;
    continue_b23:
        v14 = ((char *)(v14)) + 4;
    } while ((uint64_t)v14 != (uint64_t)v12 + ((uint64_t)v13 << 2) + 5696);
    return;
}

void *sub_14112c960(struct s_14112c960_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        return (void *)a1->f0xa50_64;
    }
    if (a1->f0xa50_64 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        mfence();
        if (a1->f0xa50_64 == 0) {
            sub_14112d0b0(((struct s_14112d0b0_0 *)(*(uint64_u *)&g_14a9e8908)), *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    }
    return (void *)a1->f0xa50_64;
}

void sub_14112c9d0(struct s_14112c9d0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    a1->f0x120_32 = a2;
    v1 = a1->f0x124_32;
    if ((uint32_t)a2 == 0) {
        a2 = a1->f0x11c_32;
    }
    a1->f0x114_32 = v1 != 0 ? v1 : (uint32_t)a2;
    return;
}

void sub_14112ca00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v13, v17, v19, v20, v22, v24, v29, v31, v37, v73, v77, v85, v91, v98;
    void *v2, *v3, *v5, *v11, *v16, *v25, *v33, *v35, *v39, *v43, *v50, *v53, *v56, *v57, *v61, *v64,
        *v68, *v80, *v90, *v94, *v95, *v100, *v102;
    int64_t v6, v74, v75, v78, v79, v81, v84, v86, v87, v88, v89, v92;
    uint32_t v7, v8, v9, v10, v12, v14, v15, v18, v21, v23, v26, v27, v28, v30, v32, v34, v36, v38, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v51, v52, v54, v55, v58, v59, v60, v62, v63, v65, v66,
        v67, v69, v70, v71, v72, v76, v82, v83, v93, v96, v97, v99, v101;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_60 = a3;
                v3 = ((char *)(a2)) - 4;
                local_68 = (uint64_t)v2;
                local_78 = (uint64_t)a2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
                v5 = ((char *)(a1)) + (v4 << 2);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v6 < 41) {
                    v7 = *(uint32_u *)a1;
                    v8 = *(uint32_u *)v5;
                    if ((uint8_t)sub_1435fff80(v8, v7) == 0) {
                        v9 = v8;
                    } else {
                        *(uint32_u *)v5 = v7;
                        *(uint32_u *)a1 = v8;
                        v9 = *(uint32_u *)v5;
                    }
                    v10 = *(uint32_u *)v3;
                    if ((uint8_t)sub_1435fff80(v10, v9) == 0) {
                        v11 = v5;
                        goto L_b39;
                    }
                    *(uint32_u *)v3 = v9;
                    *(uint32_u *)v5 = v10;
                    v12 = *(uint32_u *)a1;
                    v13 = sub_1435fff80(v10, v12);
                    v14 = v12;
                    v15 = v10;
                    v16 = a1;
                } else {
                    v17 = v6 + 1;
                    v18 = *(uint32_u *)a1;
                    local_50 = (uint64_t)v3;
                    v19 = v17 >> 3;
                    v20 = v19 << 2;
                    v16 = ((char *)(a1)) + v20;
                    v21 = *(uint32_u *)v16;
                    v22 = sub_1435fff80(v21, v18);
                    local_70 = (uint64_t)v16;
                    if ((uint8_t)v22 == 0) {
                        v23 = v21;
                    } else {
                        *(uint32_u *)v16 = v18;
                        *(uint32_u *)a1 = v21;
                        v23 = *(uint32_u *)v16;
                    }
                    v24 = v17 & 0xfffffffffffffff8;
                    v25 = ((char *)(a1)) + v24;
                    v26 = *(uint32_u *)v25;
                    if ((uint8_t)sub_1435fff80(v26, v23) != 0) {
                        *(uint32_u *)v25 = v23;
                        *(uint32_u *)v16 = v26;
                        v27 = *(uint32_u *)a1;
                        if ((uint8_t)sub_1435fff80(v26, v27) != 0) {
                            *(uint32_u *)v16 = v27;
                            *(uint32_u *)a1 = v26;
                        }
                    }
                    v28 = *(uint32_u *)v5;
                    v29 = -v19;
                    v30 = *(uint32_u *)(((char *)(v5)) - v20);
                    v31 = sub_1435fff80(v28, v30);
                    local_48 = v29;
                    if ((uint8_t)v31 == 0) {
                        v32 = v28;
                    } else {
                        *(uint32_u *)v5 = v30;
                        *(uint32_u *)(((char *)(v5)) + (v29 << 2)) = v28;
                        v32 = *(uint32_u *)v5;
                    }
                    v33 = ((char *)(v5)) + v20;
                    v34 = *(uint32_u *)v33;
                    local_58 = v4;
                    if ((uint8_t)sub_1435fff80(v34, v32) != 0) {
                        *(uint32_u *)v33 = v32;
                        *(uint32_u *)v5 = v34;
                        v35 = ((char *)(v5)) + (v29 << 2);
                        v36 = *(uint32_u *)v35;
                        if ((uint8_t)sub_1435fff80(v34, v36) != 0) {
                            *(uint32_u *)v5 = v36;
                            *(uint32_u *)v35 = v34;
                        }
                    }
                    v37 = -(v19 << 1);
                    v38 = *(uint32_u *)(((char *)(v3)) - v24);
                    v39 = ((char *)(v3)) + (v29 << 2);
                    v40 = *(uint32_u *)v39;
                    if ((uint8_t)sub_1435fff80(v40, v38) == 0) {
                        v41 = v40;
                    } else {
                        *(uint32_u *)v39 = v38;
                        *(uint32_u *)(((char *)(v3)) + (v37 << 2)) = v40;
                        v41 = *(uint32_u *)v39;
                    }
                    v42 = *(uint32_u *)v3;
                    if ((uint8_t)sub_1435fff80(v42, v41) != 0) {
                        *(uint32_u *)v3 = v41;
                        *(uint32_u *)v39 = v42;
                        v43 = ((char *)(v3)) + (v37 << 2);
                        v44 = *(uint32_u *)v43;
                        if ((uint8_t)sub_1435fff80(v42, v44) != 0) {
                            *(uint32_u *)v39 = v44;
                            *(uint32_u *)v43 = v42;
                        }
                    }
                    v45 = *(uint32_u *)v16;
                    v46 = *(uint32_u *)v5;
                    if ((uint8_t)sub_1435fff80(v46, v45) == 0) {
                        v47 = v46;
                    } else {
                        *(uint32_u *)v5 = v45;
                        *(uint32_u *)v16 = v46;
                        v47 = *(uint32_u *)v5;
                    }
                    v48 = *(uint32_u *)v39;
                    if ((uint8_t)sub_1435fff80(v48, v47) == 0) {
                        v11 = v5;
                        goto L_b39;
                    }
                    *(uint32_u *)v39 = v47;
                    *(uint32_u *)v5 = v48;
                    v49 = *(uint32_u *)v16;
                    v13 = sub_1435fff80(v48, v49);
                    v14 = v49;
                    v15 = v48;
                }
                if ((uint8_t)v13 == 0) {
                    v11 = v5;
                } else {
                    *(uint32_u *)v5 = v14;
                    *(uint32_u *)v16 = v15;
                    v11 = v5;
                }
            L_b39:
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v50 = ((char *)(v11)) - 4;
                    v51 = *(uint32_u *)v50;
                    v52 = *(uint32_u *)v11;
                    if ((uint8_t)sub_1435fff80(v51, v52) != 0) break;
                    if ((uint8_t)sub_1435fff80(v52, v51) != 0) break;
                    v11 = v50;
                }
                v53 = ((char *)(v5)) + 4;
                while ((uint64_t)v53 < (uint64_t)a2) {
                    v54 = *(uint32_u *)v11;
                    v55 = *(uint32_u *)v53;
                    if ((uint8_t)sub_1435fff80(v55, v54) != 0) break;
                    if ((uint8_t)sub_1435fff80(v54, v55) != 0) break;
                    v53 = ((char *)(v53)) + 4;
                }
                v56 = v53;
                v57 = v11;
                for (;;) {
                    if ((uint64_t)v53 < (uint64_t)a2) {
                        v58 = *(uint32_u *)v53;
                        v59 = *(uint32_u *)v11;
                        if ((uint8_t)sub_1435fff80(v59, v58) == 0) {
                            if ((uint8_t)sub_1435fff80(v58, v59) != 0) goto L_14112cd90;
                            if (v53 != v56) {
                                v60 = *(uint32_u *)v56;
                                *(uint32_u *)v56 = v58;
                                *(uint32_u *)v53 = v60;
                            }
                            v56 = ((char *)(v56)) + 4;
                        }
                        v53 = ((char *)(v53)) + 4;
                        continue;
                    }
                L_14112cd90:
                    if ((uint64_t)v57 <= (uint64_t)a1) {
                        v61 = v57;
                    } else {
                        do {
                            v62 = *(uint32_u *)v11;
                            v61 = ((char *)(v57)) - 4;
                            v63 = *(uint32_u *)v61;
                            if ((uint8_t)sub_1435fff80(v63, v62) == 0) {
                                if ((uint8_t)sub_1435fff80(v62, v63) != 0) {
                                    v61 = v57;
                                    goto L_b64;
                                }
                                v64 = ((char *)(v11)) - 4;
                                if (v57 == v11) {
                                    v11 = v64;
                                } else {
                                    v65 = *(uint32_u *)v64;
                                    *(uint32_u *)v64 = v63;
                                    *(uint32_u *)v61 = v65;
                                    v11 = v64;
                                }
                            }
                            v57 = v61;
                        } while ((uint64_t)v57 > (uint64_t)a1);
                    }
                L_b64:
                    if (v53 == a2 && v61 == a1) break;
                    if (v61 == a1) {
                        v66 = *(uint32_u *)v11;
                        if (v56 == v53) {
                            v67 = v66;
                        } else {
                            *(uint32_u *)v11 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v66;
                            v67 = *(uint32_u *)v11;
                        }
                        *(uint32_u *)v11 = *(uint32_u *)v53;
                        *(uint32_u *)v53 = v67;
                        v53 = ((char *)(v53)) + 4;
                        v11 = ((char *)(v11)) + 4;
                        v56 = ((char *)(v56)) + 4;
                        v57 = a1;
                    } else {
                        v57 = ((char *)(v61)) - 4;
                        if (v53 == a2) {
                            v68 = ((char *)(v11)) - 4;
                            v69 = *(uint32_u *)v68;
                            if (v61 == v11) {
                                v70 = v69;
                            } else {
                                v71 = *(uint32_u *)v57;
                                *(uint32_u *)v57 = v69;
                                *(uint32_u *)v68 = v71;
                                v70 = v71;
                            }
                            v56 = ((char *)(v56)) - 4;
                            *(uint32_u *)v68 = *(uint32_u *)v56;
                            *(uint32_u *)v56 = v70;
                            v11 = v68;
                        } else {
                            v72 = *(uint32_u *)v53;
                            *(uint32_u *)v53 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = v72;
                            v53 = ((char *)(v53)) + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v11 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v56)) {
                    sub_14112ca00(v56, a2, a3);
                    v2 = v11;
                    a2 = v11;
                } else {
                    sub_14112ca00(a1, v11, a3);
                    v2 = a2;
                    a1 = v56;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v73 = (v1 >> 2) - 1;
        v74 = v73 >> 1;
        v75 = v1 >> 3;
        for (;;) {
            v76 = *(uint32_u *)(((char *)(a1)) + (v75 << 2) - 4);
            v77 = v75 - 1;
            if (v75 > v74) {
                v78 = v77;
            } else {
                v79 = v77;
                do {
                    v80 = ((char *)(a1)) + (v79 << 3);
                    if ((uint8_t)sub_1435fff80(*(uint32_u *)(((char *)(v80)) + 8), *(uint32_u *)(((char *)(v80)) + 4)) != 0) {
                        v78 = (v79 << 1) + 1;
                    } else {
                        v78 = (v79 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v79 << 2)) = *(uint32_u *)(((char *)(a1)) + (v78 << 2));
                    v79 = v78;
                } while (v79 < v74);
            }
            if (((uint8_t)v1 & 4) == 0 && v78 == v74) {
                *(uint32_u *)(((char *)(a1)) + (v74 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v78 = v73;
            }
            if (v78 >= v75) {
                for (;;) {
                    v81 = (v78 - 1) >> 1;
                    v82 = *(uint32_u *)(((char *)(a1)) + (v81 << 2));
                    if ((uint8_t)sub_1435fff80(v82, v76) == 0) break;
                    *(uint32_u *)(((char *)(a1)) + (v78 << 2)) = v82;
                    if (v81 < v75) {
                        v78 = v81;
                        break;
                    }
                    v78 = v81;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v78 << 2)) = v76;
            if (v75 > 1) {
                v75 = v77;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            v83 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v84 = (uint64_t)a2 - (uint64_t)a1;
            v85 = v84 >> 2;
            v86 = v85 - 1;
            v87 = v86 >> 1;
            if (v87 < 1) {
                v88 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = ((char *)(a1)) + (v89 << 3);
                    if ((uint8_t)sub_1435fff80(*(uint32_u *)(((char *)(v90)) + 8), *(uint32_u *)(((char *)(v90)) + 4)) != 0) {
                        v88 = (v89 << 1) + 1;
                    } else {
                        v88 = (v89 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v89 << 2)) = *(uint32_u *)(((char *)(a1)) + (v88 << 2));
                    v89 = v88;
                } while (v89 < v87);
            }
            if (((uint8_t)v84 & 4) == 0 && v88 == v87) {
                *(uint32_u *)(((char *)(a1)) + (v87 << 2)) = *(uint32_u *)(((char *)(a1)) + (v85 << 2) - 4);
                v88 = v86;
            }
            if (v88 < 1) goto continue_b111;
            for (;;) {
                v91 = v88 - 1;
                v92 = v91 >> 1;
                v93 = *(uint32_u *)(((char *)(a1)) + (v92 << 2));
                if ((uint8_t)sub_1435fff80(v93, v83) == 0) break;
                *(uint32_u *)(((char *)(a1)) + (v88 << 2)) = v93;
                if (v91 <= 1) {
                    v88 = 0;
                    break;
                }
                v88 = v92;
            }
        continue_b111:
            *(uint32_u *)(((char *)(a1)) + (v88 << 2)) = v83;
            if (v84 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v94 = ((char *)(a1)) + 4;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(uint32_u *)(((char *)(v95)) + 4);
        if ((uint8_t)sub_1435fff80(v96, *(uint32_u *)a1) == 0) {
            v97 = *(uint32_u *)(((char *)(v94)) - 4);
            v98 = sub_1435fff80(v96, v97);
            v99 = v97;
            v100 = v94;
            while ((uint8_t)v98 != 0) {
                *(uint32_u *)v100 = v99;
                v101 = *(uint32_u *)(((char *)(v100)) - 8);
                v98 = sub_1435fff80(v96, v101);
                v99 = v101;
                v100 = ((char *)(v100)) - 4;
            }
        } else {
            sub_140301860(a1, v94, ((char *)(v95)) + 8);
            v100 = a1;
        }
        v102 = ((char *)(v94)) + 4;
        *(uint32_u *)v100 = v96;
        v95 = v94;
        v94 = v102;
    } while (v94 != a2);
    return;
}

void sub_14112d0b0(struct s_14112d0b0_0 *a1, uint32_t a2)
{
    struct s_14112d0b0_32 *v1;
    struct s_14112d0b0_33 *v2;
    uint32_t v3, v6, v7, v9, v11, v16, v20, v23, v25, v27, v34, v42;
    int32_t v4, v21;
    uint64_t v5, v10, v12, v17, v19, v22, v28, v30, v35, v37, v45, v46, v49, v52, v53, v63, v64;
    struct s_14112d0b0_34 *v8;
    void *v13, *v26, *v29, *v33, *v36, *v41, *v43, *v51, *v61;
    struct s_14112d0b0_35 *v14, *v15;
    struct s_14112d0b0_36 *v18;
    uint8_t v24;
    struct s_14112d0b0_37 *v31, *v32;
    struct s_14112d0b0_38 *v38;
    struct s_14112d0b0_39 *v39;
    uint16_t v40, v44, v62;
    v256_t v47, v48, v50, v54, v55, v56, v57, v58, v60;
    uint128_t v59;
    uint32_t local_9c;

    v1 = (struct s_14112d0b0_32 *)sub_144f3aef0(a2);
    if (v1 == NULL) {
        return;
    }
    if (sub_14112c960(((struct s_14112c960_0 *)(v1)), 0)   != 0 || a1->f0x50_64 == 0) {
        return;
    }
    if (a1->f0x490_32 == 0) {
        return;
    }
    v2 = (struct s_14112d0b0_33 *)sub_1401377e0(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)), 344);
    if (v2 != NULL) {
        ((struct class_146472fb8 *)((struct class_146472fb8 *)v2))->ctor();
    }
    a1->f0x490_32 = a1->f0x490_32 - 1;
    v3 = a1->f0x48c_32;
    v4 = v3 != 255 ? v3 + 1 : 0;
    a1->f0x48c_32 = v4;
    v5 = (uint64_t)a1 + ((int64_t)v4 << 2) + 136;
    v6 = *(uint32_u *)v5;
    local_9c = v6;
    sub_141961820(((struct s_1414a7de0_32 *)(a1)), v6);
    v7 = *(uint32_u *)v5;
    v2->f0xfc_32 = v7;
    v2->f0x100_8 = 0;
    v8 = (struct s_14112d0b0_34 *)sub_14172bde0(((struct s_14172bde0_0 *)(*(uint64_u *)&g_14a9b3db8)), v7);
    if (v8 != NULL) {
        v8->f0x8_32 = *(uint32_u *)v5;
    }
    sub_143c8c480(((struct s_143c8c480_0 *)(v1)), v2);
    v9 = a1->f0x78_32;
    if (v9 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 112)));
        v10 = a1->f0x78_32;
    } else {
        v10 = v9;
    }
    v11 = *(uint32_u *)v5;
    v12 = v11 % (uint32_t)v10;
    v13 = (void *)a1->f0x70_64;
    v14 = ((struct s_14112d0b0_35 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
    v15 = v14;
    while (v15 != NULL) {
        if (v11 == v15->f0x0_32) goto L_b17;
        v15 = (struct s_14112d0b0_35 *)v15->f0x10_64;
    }
    v16 = a1->f0x80_32 + 1;
    a1->f0x80_32 = v16;
    if (v16 == (uint32_t)v10) {
        if (a1->f0x87_8 != 0) {
            v17 = sub_1400f6200(v10);
            sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 112)), (uint32_t)v17);
            v10 = a1->f0x78_32;
            v13 = (void *)a1->f0x70_64;
        }
        v12 = *(uint32_u *)v5 % (uint32_t)v10;
        v14 = ((struct s_14112d0b0_35 *)(*(ptr_u *)(((char *)(v13)) + (v12 << 3))));
    }
    v18 = (struct s_14112d0b0_36 *)sub_144f97130(24);
    if (v18 != NULL) {
        v18->f0x0_32 = *(uint32_u *)v5;
        v18->f0x8_64 = 0;
        v18->f0x10_64 = (uint64_t)v14;
    }
    v19 = v12 << 3;
    *(ptr_u *)(((char *)(v13)) + v19) = v18;
    v15 = ((struct s_14112d0b0_35 *)(*(ptr_u *)(a1->f0x70_64 + v19)));
L_b17:
    v15->f0x8_64 = (uint64_t)v2;
    v20 = a1->f0x4e8_32;
    if (v20 == 0) {
        v21 = (uint32_t)sub_1400f6200(10);
        a1->f0x4e8_32 = v21;
        a1->f0x4e0_64 = sub_144f97130(v21 > -1 ? (uint64_t)(uint32_t)v21 << 3 : 0xffffffffffffffff);
        if (v21 != 0) {
            v22 = 0;
            do {
                *(uint64_u *)(a1->f0x4e0_64 + (v22 << 3)) = 0;
                v22 = v22 + 1;
            } while ((uint32_t)v21 != v22);
        }
        a1->f0x4f7_8 = 1;
        v23 = v21;
        v24 = 0;
    } else {
        v23 = v20;
        v24 = a1->f0x4f7_8 == 0;
    }
    v25 = a1->f0x4f0_32 + 1;
    a1->f0x4f0_32 = v25;
    if (v25 != v23 || v24 != 0) {
        v26 = (void *)a1->f0x4e0_64;
    } else {
        v27 = (uint32_t)sub_1400f6200(v23);
        v28 = (uint64_t)v27 << 3;
        v26 = (void *)sub_144f97130((int32_t)v27 > -1 ? v28 : 0xffffffffffffffff);
        memset(v26, 0, v28);
        v29 = (void *)a1->f0x4e0_64;
        if (v23 != 0) {
            v30 = 0;
            do {
                v31 = ((struct s_14112d0b0_37 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                while (v31 != NULL) {
                    v32 = (struct s_14112d0b0_37 *)v31->f0x40_64;
                    v33 = ((char *)(v26)) + ((uint64_t)(v31->f0x0_32 % v27) << 3);
                    v31->f0x40_64 = *(uint64_u *)v33;
                    *(ptr_u *)v33 = v31;
                    v31 = v32;
                }
                v30 = v30 + 1;
            } while (v30 != v23);
        }
        a1->f0x4e8_32 = v27;
        if (v29 == NULL) {
            v34 = v27;
        } else {
            sub_144d9c130(((uint64_t)(v29)));
            v34 = a1->f0x4e8_32;
        }
        a1->f0x4e0_64 = (uint64_t)v26;
        v23 = v34;
    }
    v35 = (uint64_t)(v6 % v23) << 3;
    v36 = ((char *)(v26)) + v35;
    v37 = *(uint64_u *)v36;
    v38 = (struct s_14112d0b0_38 *)sub_144f97130(72);
    if (v38 != NULL) {
        v38->f0x0_32 = v6;
        sub_1435fc2f0(((struct s_1435fc2f0_0 *)(((char *)((void *)v38)) + 8)));
        v38->f0x40_64 = v37;
    }
    *(ptr_u *)v36 = v38;
    v39 = ((struct s_14112d0b0_39 *)(*(ptr_u *)(a1->f0x4e0_64 + v35)));
    v39->f0x8_32 = 0;
    v40 = v1->f0xa60_16;
    if (v40 == 0) {
        return;
    }
    v41 = (void *)v39->f0x20_64;
    if (v39->f0x2a_16 >= v40) {
        v42 = v40;
        v43 = v41;
    } else {
        v44 = v39->f0x28_16;
        v45 = (uint32_t)v40 << 2;
        v43 = (void *)sub_144d9c140(4, v45);
        v46 = (uint64_t)v44 << 2;
        memcpy(v43, v41, v46);
        if (v44 != v40) {
            v47 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v48 = v_eq32x8(v47, v47);
            v49 = v45 - v46 - 4;
            v50 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v51 = ((char *)(v43)) + v46;
            v52 = 0;
            do {
                v53 = v52 + 8;
                v54 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 24), (uint128_t)((uint64_t)v51 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v51 + 16), (uint128_t)((uint64_t)v51 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 8), (uint128_t)((uint64_t)v51 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)((uint64_t)v51 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v48);
                v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
                v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v48);
                v59 = (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56)));
                v60 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v59, v59, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v51,   0,   trunc128_256(v60),   0,   extract128_256(v60, 128));
                v51 = ((char *)(v51)) + 32;
                v52 = v53;
            } while ((((v49 >> 2) + 8) & 0xfffffffffffffff8) != v52);
        }
        if (v41 != NULL) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        v39->f0x2a_16 = v40;
        v39->f0x20_64 = (uint64_t)v43;
        v42 = v1->f0xa60_16;
    }
    v61 = (void *)v1->f0xa58_64;
    v62 = v39->f0x28_16;
    v63 = 0;
    do {
        v64 = v63 + 1;
        *(uint32_u *)(((char *)(v43)) + ((uint64_t)(uint16_t)(v62 + v63) << 2)) = *(uint32_u *)(((char *)(v61)) + (v63 << 2));
        v63 = v64;
    } while ((uint16_t)((uint16_t)v42 > 1 ? v42 : 1) != v63);
    v39->f0x28_16 = v62 + (uint32_t)v64;
    return;
}
