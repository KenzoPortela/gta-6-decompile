#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb4030.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140054850.h"
#include "unsorted/140057810.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14019c160.h"
#include "unsorted/1401a3430.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14026b040.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403ad360.h"
#include "unsorted/14044b290.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/14078c050.h"
#include "unsorted/14094d020.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140bd3440.h"
#include "unsorted/140ddde00.h"
#include "unsorted/140e28840.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142d021a0.h"
#include "unsorted/1432e8390.h"
#include "unsorted/143b66fe0.h"
#include "unsorted/143b6e800.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f52420.h"
#include "unsorted/144f97130.h"
#include "unsorted/14506cf60.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452e8eb0.h"
#include "unsorted/1454dfdb0.h"
#include "unsorted/145727400.h"
#include "unsorted/145ef9230.h"

void sub_140fb4030(void)
{
    struct s_140fb4030_32 *v1;
    uint32_t v2, v4, v5, v6, v10;
    void *v3, *v8, *v9;
    uint64_t v7, v12;
    struct s_140fb4030_33 *v11;

    if (__builtin_expect(!!(*(uint64_u *)&g_149e2ff18 == 0), 0)) {
        return;
    }
    sub_140fb5f80();
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149e2ff18));
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 4880 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 4880 + (v5 & 0xf) * 304;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 4880) {
        sub_140fb5920();
        sub_145727400(); return;
    }
    v8 = ((char *)(v3)) + (v7 + 16);
    do {
        v9 = ((char *)(v8)) + 8;
        sub_140fb4380(((struct s_140fb4380_0 *)(v9)));
        sub_140fb4270(v9);
        sub_140fb41b0(((struct s_140fb41b0_0 *)(v9)));
        if (v5 == v4) {
            v10 = v4;
            goto continue_b11;
        }
        v10 = v5 + 1;
        for (;;) {
            if (v10 >= v4) {
                if (__builtin_expect(!!(v10 == v4), 1)) {
                    v10 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v10 >> 4) * 4880 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b11:
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149e2ff18));
        v12 = (uint64_t)(v10 & 0xf) * 304 + ((uint64_t)(v10 >> 4) * 4880 + (uint64_t)v3);
        v8 = (void *)(v12 + 16);
        v5 = v10;
    } while (v12 != (uint64_t)(v11->f0x0_32 & 0xfffffff) * 4880 + v11->f0x8_64);
    sub_140fb5920();
    sub_145727400(); return;
}

void sub_140fb41b0(struct s_140fb41b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v2)) + v4) == 0x4aa3e83b), 0)) {
            a1->f0xf4_8 = a1->f0xf4_8 | 1;
            break;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    v5 = 0;
    do {
        if (*(uint32_u *)(((char *)(v2)) + v5) == 0x3f6e047a) {
            a1->f0xf4_8 = a1->f0xf4_8 | 2;
            break;
        }
        v5 = v5 + 4;
    } while (v3 != v5);
    v6 = 0;
    do {
        if (*(uint32_u *)(((char *)(v2)) + v6) == 0xe1587f73) {
            a1->f0xf4_8 = a1->f0xf4_8 | 4;
            break;
        }
        v6 = v6 + 4;
    } while (v3 != v6);
    v7 = 0;
    do {
        if (*(uint32_u *)(((char *)(v2)) + v7) == 0x30c3c9ab) {
            a1->f0xf4_8 = a1->f0xf4_8 | 8;
            break;
        }
        v7 = v7 + 4;
    } while (v3 != v7);
    v8 = 0;
    while (*(uint32_u *)(((char *)(v2)) + v8) != 0xe0146b24) {
        v8 = v8 + 4;
        if (v3 == v8) {
            return;
        }
    }
    a1->f0xf4_8 = a1->f0xf4_8 | 0x10;
    return;
}

void sub_140fb4270(void *a1)
{
    uint16_t v1, v14;
    struct s_140fb4270_32 *v2, *v4;
    uint64_t v3, v5, v11, v16, v17, v18, v21;
    void *v6, *v9, *v13, *v15, *v19;
    int32_t v7;
    uint32_t v8, v10, v12, v20;

    v1 = *(uint16_u *)&g_1492751b0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1401808c0_33 *)(*(ptr_u *)&g_1492751a8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 > -1 ? v5 : ~v5 + v3;
        v4 = (struct s_140fb4270_32 *)(v7 < 0 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 24 || v4->f0x0_32 != 0) {
        return;
    }
    v8 = v4->f0xc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v4->f0x10_64;
    v10 = *(uint32_u *)(((char *)(a1)) + 280);
    v11 = 0;
    v12 = v8;
    do {
        v13 = ((char *)(v9)) + v11 * 24;
        v14 = *(uint16_u *)(((char *)(v13)) + 16);
        if (v14 == 0) goto continue_b12;
        v15 = *(ptr_u *)(((char *)(v13)) + 8);
        v16 = v14;
        v17 = (uint64_t)v15;
        do {
            v18 = v16 >> 1;
            v19 = (void *)(v17 + (v18 << 3));
            v20 = *(uint32_u *)v19;
            v16 = v20 >= v10 ? v18 : ~v18 + v16;
            v17 = v20 < v10 ? (uint64_t)v19 + 8 : v17;
        } while ((int64_t)v16 > 0);
        if (v17 != (uint64_t)v15 + ((uint64_t)v14 << 3) && *(uint32_u *)v17 == v10) {
            v21 = (uint64_t)a1 + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 284;
            *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
            v12 = v4->f0xc_32;
        }
    continue_b12:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}

void sub_140fb4380(struct s_140fb4380_0 *a1)
{
    uint32_t v1, v7, v8, v9, v10, v15, v16, v21, v23, v24, v26, v35, v37, v43, v45, v47, v53, v56, v66,
        v68, v69, v70, v72, v81;
    void *v2, *v4, *v14, *v19, *v25, *v30, *v36, *v38, *v42, *v44, *v46, *v49, *v52, *v58, *v59, *v60,
        *v61, *v62, *v71, *v73, *v78, *v83, *v84;
    struct s_140fb4380_33 *v3, *v51;
    struct s_140fb4d60_2 *v5;
    struct s_140fb4380_37 *v6;
    struct s_140fb4380_38 *v11;
    uint64_t v12, v13, v18, v20, v22, v27, v28, v31, v32, v39, v40, v48, v50, v57, v64, v65, v67, v74,
        v75, v76, v77, v79, v80, v82;
    struct s_140fb4380_39 *v17;
    struct class_146351d00 *v29;
    struct s_140fb4bd0_0 *v33;
    struct s_140fb4380_32 *v34;
    struct class_146351d00 *v41;
    struct s_140fb4380_0 *v54;
    struct s_140fb4380_42 *v55;
    struct s_140fb4380_40 *v63;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[40];

    *(uint32_u *)&local_68[24] = (uint32_t)sub_140fb4bf0(a1->f0x0_64);
    local_80 = (uint64_t)a1;
    *(uint128_t *)local_68 = 0;
    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x100_64;
        *(ptr_u *)local_78 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v3 = ((struct s_140fb4380_33 *)(*(ptr_u *)v2));
            if (v3 == NULL) goto continue_b66;
            if (v3->f0x18_32 == 0) {
                v3->f0x18_32 = *(uint32_u *)(local_80 + 40);
            }
            if (v3->f0x20_32 == 0) {
                v3->f0x20_32 = *(uint32_u *)(local_80 + 48);
            }
            if (v3->f0x1c_32 == -1) {
                v4 = *(ptr_u *)(local_80 + 120);
                if (v4 != NULL) {
                    v3->f0x1c_32 = *(uint32_u *)v4;
                }
            }
            v5 = (struct s_140fb4d60_2 *)v3->f0x10_64;
            if (v5 == NULL) {
                if (v3->f0xc_32 != 0) goto continue_b66;
                v6 = (struct s_140fb4380_37 *)sub_140fb4c70(*(uint64_u *)local_80);
                if (v6 == NULL) goto continue_b66;
                v7 = v6->f0x4_32;
                if (v7 == 0) goto continue_b66;
                v8 = *(uint32_u *)&local_68[4];
                v9 = *(uint32_u *)local_68;
                v10 = v8 + v7;
                *(uint64_u *)&local_68[16] = v10;
                if (!(v9 >= v10)) {
                    v13 = sub_144d9c140(8, (uint64_t)*(uint32_u *)&local_68[16] << 3);
                    v14 = *(ptr_u *)&local_68[8];
                    local_70 = v13;
                    if (v8 != 0) {
                        memcpy(((void *)(local_70)), v14, (uint64_t)v8 << 3);
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                    v15 = v6->f0x4_32;
                    if (v15 == 0) {
                        v16 = v8;
                        goto L_b93;
                    }
                    v11 = (struct s_140fb4380_38 *)v6->f0x8_64;
                    *(ptr_u *)&local_68[32] = ((char *)((void *)v11)) + ((uint64_t)v15 << 5);
                    v12 = *(uint64_u *)&local_68[16];
                } else {
                    v11 = (struct s_140fb4380_38 *)v6->f0x8_64;
                    local_70 = *(uint64_u *)&local_68[8];
                    *(ptr_u *)&local_68[32] = ((char *)((void *)v11)) + ((uint64_t)v7 << 5);
                    v12 = v9;
                }
                *(uint64_u *)&local_68[16] = v12;
                v16 = v8;
                do {
                    if (*(uint32_u *)&local_68[24] != 0 && v11->f0x18_8 != 1) goto continue_b92;
                    v17 = (struct s_140fb4380_39 *)VCALL(v3, 4)(v3);
                    if ((uint8_t)VCALL(v17, 0)(v17, 0xdc4c43fa)   == 0) goto continue_b92;
                    v18 = v16;
                    v17->f0xc_32 = v11->f0x0_32;
                    if (__builtin_expect(!!(v16 != *(uint32_u *)&local_68[16]), 0)) {
                        v19 = (void *)local_70;
                    } else {
                        v20 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                        *(uint64_u *)&local_68[16] = v20;
                        v19 = (void *)sub_144d9c140(8, v20 << 3);
                        if (v16 != 0) {
                            memcpy(v19, ((void *)(local_70)), v18 << 3);
                        }
                        if (local_70 != 0) {
                            sub_144d9c130(local_70);
                        }
                    }
                    *(ptr_u *)(((char *)(v19)) + (v18 << 3)) = v17;
                    local_70 = (uint64_t)v19;
                    v16 = v16 + 1;
                continue_b92:
                    v11 = ((struct s_140fb4380_38 *)(((char *)((void *)v11)) + 32));
                } while ((uint64_t)v11 != *(uint64_u *)&local_68[32]);
            L_b93:
                v21 = *(uint64_u *)&local_68[16];
                v22 = local_70;
                *(uint32_u *)&local_68[4] = v16;
                *(uint32_u *)local_68 = v21;
                *(uint64_u *)&local_68[8] = v22;
            } else {
                sub_140fb4d60(((void *)(local_80)), ((struct s_140003fc0_0 *)(local_68)), v5, v3);
            }
        continue_b66:
            v2 = ((char *)(v2)) + 8;
        } while ((uint64_t)v2 != *(uint64_u *)local_78);
        v23 = *(uint32_u *)&local_68[4];
        a1 = (struct s_140fb4380_0 *)local_80;
    } else {
        v24 = a1->f0x14_32;
        if (__builtin_expect(!!(v24 != 0), 1)) {
            *(uint64_u *)&local_68[24] = a1->f0x18_64;
            v25 = NULL;
            v26 = 0;
            v27 = 0;
            v28 = 0;
            do {
                *(ptr_u *)local_78 = v25;
                v29 = (struct class_146351d00 *)sub_144f97130(40);
                if (v29 == NULL) {
                    v25 = *(ptr_u *)local_78;
                    v26 = v26;
                } else {
                    ((struct class_146351d00 *)(v29))->ctor();
                    v29->f0xc_32 = *(uint32_u *)(*(uint64_u *)&local_68[24] + v27);
                    v29->f0x18_32 = a1->f0x28_32;
                    v29->f0x20_32 = a1->f0x30_32;
                    v30 = (void *)a1->f0x78_64;
                    if (__builtin_expect(!!(v30 != NULL), 0)) {
                        v29->f0x1c_32 = *(uint32_u *)v30;
                    }
                    v31 = v26;
                    if (v26 != (uint32_t)v28) {
                        v25 = *(ptr_u *)local_78;
                    } else {
                        v28 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                        v25 = (void *)sub_144d9c140(8, v28 << 3);
                        if (v26 != 0) {
                            memcpy(v25, ((void *)(*(uint64_u *)local_78)), v31 << 3);
                        }
                        v32 = *(uint64_u *)local_78;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                    }
                    *(ptr_u *)(((char *)(v25)) + (v31 << 3)) = v29;
                    v26 = v26 + 1;
                }
                v27 = v27 + 4;
            } while ((uint64_t)v24 << 2 != v27);
            v33 = (struct s_140fb4bd0_0 *)a1->f0x8_64;
        } else {
            v33 = (struct s_140fb4bd0_0 *)a1->f0x8_64;
            if (__builtin_expect(!!((uint8_t)sub_140fb4bd0(v33) == 0), 1)) {
                v34 = (struct s_140fb4380_32 *)sub_140fb4c70(a1->f0x0_64);
                if (v34 == NULL) {
                    v23 = *(uint32_u *)&local_68[4];
                    a1 = (struct s_140fb4380_0 *)local_80;
                    goto L_b16;
                }
                v35 = v34->f0x4_32;
                if (v35 == 0) {
                    v23 = *(uint32_u *)&local_68[4];
                    a1 = (struct s_140fb4380_0 *)local_80;
                    goto L_b16;
                }
                v36 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                v37 = v34->f0x4_32;
                if (v37 == 0) {
                    v23 = 0;
                    a1 = (struct s_140fb4380_0 *)local_80;
                } else {
                    v38 = (void *)v34->f0x8_64;
                    v39 = 0;
                    v23 = 0;
                    a1 = (struct s_140fb4380_0 *)local_80;
                    v40 = v35;
                    do {
                        if (*(uint32_u *)&local_68[24] != 0 && *(uint8_t *)(((char *)(v38)) + v39 + 24) != 1) goto continue_b14;
                        *(uint32_u *)local_78 = v23;
                        v41 = (struct class_146351d00 *)sub_144f97130(40);
                        if (v41 == NULL) {
                            v23 = *(uint32_u *)local_78;
                        } else {
                            ((struct class_146351d00 *)(v41))->ctor();
                            v41->f0xc_32 = *(uint32_u *)(((char *)(v38)) + v39);
                            v41->f0x18_32 = a1->f0x28_32;
                            v41->f0x20_32 = a1->f0x30_32;
                            v42 = (void *)a1->f0x78_64;
                            if (__builtin_expect(!!(v42 != NULL), 0)) {
                                v41->f0x1c_32 = *(uint32_u *)v42;
                            }
                            v43 = *(uint32_u *)local_78;
                            if (v43 == (uint32_t)v40) {
                                v40 = (v43 > 1 ? v43 >> 1 : 1) + v43;
                                v44 = (void *)sub_144d9c140(8, v40 << 3);
                                if (*(uint32_u *)local_78 != 0) {
                                    memcpy(v44, v36, (uint64_t)v43 << 3);
                                }
                                if (v36 != NULL) {
                                    sub_144d9c130(((uint64_t)(v36)));
                                }
                                v36 = v44;
                                v45 = *(uint32_u *)local_78;
                            } else {
                                v45 = v43;
                            }
                            *(ptr_u *)(((char *)(v36)) + ((uint64_t)v43 << 3)) = v41;
                            v23 = v45 + 1;
                            a1 = (struct s_140fb4380_0 *)local_80;
                        }
                    continue_b14:
                        v39 = v39 + 32;
                    } while ((uint64_t)v37 << 5 != v39);
                }
                *(ptr_u *)&local_68[8] = v36;
                goto L_b16;
            }
            v26 = 0;
            v28 = 0;
            v25 = NULL;
        }
        *(uint32_u *)&local_68[4] = v26;
        *(uint32_u *)local_68 = v28;
        *(ptr_u *)&local_68[8] = v25;
        if ((uint8_t)sub_140fb4bd0(v33) == 0) {
            v23 = v26;
        } else {
            sub_140fb4d60(a1, ((struct s_140003fc0_0 *)(local_68)), v33, 0);
            v23 = *(uint32_u *)&local_68[4];
            a1 = (struct s_140fb4380_0 *)local_80;
        }
    }
L_b16:
    if (v23 != 0) {
        v46 = (void *)a1->f0x100_64;
        v47 = a1->f0xfc_32;
        v48 = (uint64_t)v47 << 3;
        v49 = ((char *)(v46)) + v48;
        if (v47 != 0) {
            v50 = v48 - 8;
            do {
                v51 = ((struct s_140fb4380_33 *)(*(ptr_u *)v46));
                if (v51 == NULL) goto continue_140fb49f0;
                if (v51->f0x10_64 == 0 && v51->f0xc_32 != 0) goto continue_140fb49f0;
                v52 = ((char *)(v46)) + 8;
                if (v52 == v49) {
                    v53 = v47;
                    v54 = (struct s_140fb4380_0 *)local_80;
                    v23 = v23;
                    goto L_b18;
                }
                do {
                    v55 = ((struct s_1402ad380_34 *)(*(ptr_u *)v52));
                    if (v55 == NULL || (v55->f0x10_64 == 0 && v55->f0xc_32 != 0)) {
                        sub_143b6e800(v46, v52);
                        v46 = ((char *)(v46)) + 8;
                    }
                    v52 = ((char *)(v52)) + 8;
                    v50 = v50 - 8;
                } while (v50 != 0);
                v54 = (struct s_140fb4380_0 *)local_80;
                v53 = v54->f0xfc_32;
                v23 = v23;
                goto L_b18;
            continue_140fb49f0:
                v46 = ((char *)(v46)) + 8;
                v50 = v50 - 8;
            } while (v50 != -8);
            v56 = v47;
            v23 = v23;
            v54 = (struct s_140fb4380_0 *)local_80;
            goto L_b20;
        }
        v53 = 0;
        v54 = a1;
    L_b18:
        if (v46 != v49) {
            v57 = v53;
            v58 = (void *)v54->f0x100_64;
            v59 = ((char *)(v58)) + (v57 << 3);
            if (v59 != v49) {
                v60 = v49;
                v61 = v46;
                do {
                    v62 = ((char *)(v60)) + 8;
                    sub_143b6e800(v61, v60);
                    v60 = v62;
                    v61 = ((char *)(v61)) + 8;
                } while (v60 != v59);
                v63 = (struct s_140fb4380_40 *)local_80;
                v57 = v63->f0xfc_32;
                v58 = (void *)v63->f0x100_64;
                v53 = v57;
            }
            v64 = (uint64_t)v49 - (uint64_t)v46;
            v65 = (v64 >> 3) & 0xffffffff;
            if (v65 == 0) {
                v54 = (struct s_140fb4380_0 *)local_80;
                v66 = v53 - (uint32_t)(v64 >> 3);
                v54->f0xfc_32 = v66;
                v56 = v66;
                v23 = v23;
            } else {
                v67 = -(v65 << 3);
                do {
                    sub_14094d020(((void *)(*(uint64_u *)(((char *)(v58)) + (v57 << 3) + v67))));
                    v67 = v67 + 8;
                } while (v67 != 0);
                v68 = *(uint32_u *)(local_80 + 252);
                v54 = (struct s_140fb4380_0 *)local_80;
                v69 = v68 - (uint32_t)(v64 >> 3);
                v54->f0xfc_32 = v69;
                v56 = v69;
                v23 = v23;
            }
        } else {
            v56 = v53;
        }
    L_b20:
        v70 = v56 + v23;
        if (a1->f0xf8_32 < v70) {
            v71 = (void *)sub_144d9c140(8, (uint64_t)v70 << 3);
            v72 = v54->f0xfc_32;
            if (v72 != 0) {
                v73 = (void *)v54->f0x100_64;
                v74 = (uint64_t)v72 << 3;
                *(ptr_u *)&local_68[24] = v73;
                *(ptr_u *)local_78 = v71;
                v75 = v74;
                do {
                    if (v71 != NULL) {
                        sub_143b6e800(v71, v73);
                    }
                    v71 = ((char *)(v71)) + 8;
                    v73 = ((char *)(v73)) + 8;
                    v75 = v75 - 8;
                } while (v75 != 0);
                v54 = (struct s_140fb4380_0 *)local_80;
                v76 = 0;
                do {
                    sub_14094d020(((void *)(*(uint64_u *)(*(uint64_u *)&local_68[24] + v76))));
                    v71 = *(ptr_u *)local_78;
                    v76 = v76 + 8;
                } while (v74 != v76);
            }
            v77 = v54->f0x100_64;
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
            v54->f0x100_64 = (uint64_t)v71;
            v54->f0xf8_32 = v70;
            v23 = v23;
        }
        v78 = *(ptr_u *)&local_68[8];
        v79 = 0;
        for (;;) {
            v80 = *(uint64_u *)(((char *)(v78)) + v79);
            v81 = v54->f0xfc_32;
            if (v81 == v54->f0xf8_32) {
                sub_145ef9230(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 248)), (v81 > 1 ? v81 >> 1 : 1) + v81);
                v82 = v54->f0xfc_32;
            } else {
                v82 = v81;
            }
            v83 = (void *)v54->f0x100_64;
            v54->f0xfc_32 = v82 + 1;
            v84 = ((char *)(v83)) + ((uint64_t)(uint32_t)v82 << 3);
            if (v83 != NULL) {
                *(uint64_u *)v84 = 0;
            }
            sub_1400f2130(v84, ((void *)(v80)));
            v79 = v79 + 8;
            if ((uint64_t)v23 << 3 == v79) {
                if (v78 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v78))); return;
            }
        }
    }
    v78 = *(ptr_u *)&local_68[8];
    if (v78 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v78))); return;
}

struct class_146351d00 *class_146351d00::ctor()
{
    this->vt = ((struct class_146351d00_vtbl *)((void *)&g_146351d00));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->f0x1c_64 = 0xffffffff;
    this->f0x24_8 = 0;
    return this;
}

int8_t sub_140fb4bd0(struct s_140fb4bd0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (a1->f0x1c_32 | a1->f0xc_32) != 0;
    }
    return 0;
}

int32_t sub_140fb4bf0(uint64_t a1)
{
    struct s_140fb4bf0_32 *v1;
    uint16_t v2;
    struct s_140fb4bf0_33 *v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7, v8;
    uint32_t local_14;

    local_14 = 0x3fffff;
    v1 = (struct s_140fb4bf0_32 *)sub_1400bf810(a1, &local_14, 0);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        return 0;
    }
    v2 = v1->f0x178_16;
    v3 = (struct s_140fb4bf0_33 *)sub_140fb4c70(v1->f0x60_64);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = (void *)v3->f0x8_64;
            v7 = 0;
            v4 = 0;
            do {
                v8 = v7 + 32;
                v4 = v4 + (((uint32_t)v2 << 5 != v7) & *(uint8_t *)(((char *)(v6)) + v7 + 24));
                v7 = v8;
            } while ((uint64_t)v5 << 5 != v7);
        }
    }
    return v4;
}

void *sub_140fb4c70(uint64_t a1)
{
    struct s_140fb4c70_32 *v1;
    struct s_140fb4c70_33 *v2;
    uint32_t v3, v5, v7, v9, v11;
    uint64_t v4, v6, v8;
    uint8_t v10;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1478a9640));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    v2 = (struct s_140fb4c70_33 *)sub_1400bf810(a1, 0, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x99_8 & 7) != 6) {
        return NULL;
    }
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        v4 = 0;
        return (void *)(v4 == 0 ? v4 : v4 + 8);
    }
    v5 = v2->f0x21c_32;
    if (v5 == 0) {
        v4 = 0;
        return (void *)(v4 == 0 ? v4 : v4 + 8);
    }
    v6 = v1->f0x8_64;
    v7 = v3 - 1;
    v8 = v5 & v7;
    v4 = v6 + v8 * 24;
    v9 = *(uint32_u *)v4;
    v10 = v9 != 0;
    if (((v9 == v5) | (v9 == 0)) == 0) {
        do {
            v8 = ((uint32_t)((v6 + 24 + v8 * 24 - v6) >> 3) * 0xaaaaaaab) & v7;
            v4 = v6 + v8 * 24;
            v11 = *(uint32_u *)v4;
            v10 = v11 != 0;
            if (v11 == 0) goto L_b13;
        } while (v11 != v5);
    }
L_b13:
    if (v10 != 0) {
        return (void *)(v4 == 0 ? v4 : v4 + 8);
    }
    v4 = 0;
    return (void *)(v4 == 0 ? v4 : v4 + 8);
}

void sub_140fb4d60(void *a1, struct s_140fb4d60_1 *a2, struct s_140fb4d60_2 *a3, void *a4)
{
    void *r13;
    uint64_t v1, v3, v9, v13, v19, v20, v23, v26, v27, v31;
    struct s_140fb4d60_32 *v2;
    uint16_t v4;
    uint8_t v5, v6;
    uint32_t v7, v11, v22, v25, v29, v30;
    void *v8, *v12, *v14, *v17;
    bool v10;
    struct class_146351d00 *v15;
    struct s_140fb4d60_34 *v16;
    struct s_140fb4d60_35 *v18;
    struct s_140fb4d60_37 *v21;
    struct s_140fb4d60_39 *v24;
    struct s_140fb50d0_0 *v28;
    uint8_t local_62[34];

    *(ptr_u *)&local_62[10] = a4;
    *(ptr_u *)&local_62[2] = a1;
    if (a3 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_140fb4c70(*(uint64_u *)*(uint64_u *)&local_62[2])));
    *(uint64_u *)&local_62[18] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fb4d60_32 *)sub_140fb53d0(*(uint64_u *)*(uint64_u *)&local_62[2]);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2_16 == 0) {
        return;
    }
    *(ptr_u *)&local_62[26] = v2;
    v3 = 0;
    do {
        if (v3 >= *(uint32_u *)(*(uint64_u *)&local_62[18] + 4)) break;
        sub_1454dfdb0(local_62, (uint16_t)(v2->f0x0_16 + (uint32_t)v3));
        v4 = *(uint16_u *)local_62;
        if (v4 == 0xffff) goto continue_b31;
        v5 = a3->f0x0_8;
        v6 = v5;
        v7 = a3->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)a3->f0x10_64;
            v9 = 0;
            for (;;) {
                if (v5 != (uint8_t)sub_140fb5140(v4, *(uint32_u *)(((char *)(v8)) + v9))) {
                    v6 = v5 ^ 1;
                    break;
                }
                v9 = v9 + 4;
                if ((uint64_t)v7 << 2 == v9) break;
            }
        }
        v10 = v6 == 0;
        if (v10) {
            r13 = (void *)(uint64_t)v6;
            goto continue_b31;
        }
        v11 = a3->f0x1c_32;
        if (v11 != 0) {
            v12 = (void *)a3->f0x20_64;
            v13 = 0;
            for (;;) {
                if ((uint8_t)sub_140fb5140(v4, *(uint32_u *)(((char *)(v12)) + v13)) != 0) {
                    r13 = (void *)(uint64_t)v6;
                    goto continue_b31;
                }
                v13 = v13 + 4;
                if ((uint64_t)v11 << 2 == v13) {
                    if (!v10) break;
                    r13 = (void *)(uint64_t)v6;
                    goto continue_b31;
                }
            }
        }
        if (*(uint64_u *)&local_62[10] != 0) {
            v14 = *(ptr_u *)&local_62[10];
            v15 = (struct class_146351d00 *)VCALL(v14, 4)(v14);
            if ((uint8_t)v15->vt->vf0(v15, 0xdc4c43fa)   == 0) {
                r13 = (void *)(uint64_t)v6;
                goto continue_b31;
            }
        } else {
            v15 = (struct class_146351d00 *)sub_144f97130(40);
            ((struct class_146351d00 *)(v15))->ctor();
            if ((uint8_t)v15->vt->vf0(v15, 0xdc4c43fa)   == 0) {
                r13 = (void *)(uint64_t)v6;
                goto continue_b31;
            }
            v16 = ((struct s_140fb4d60_34 *)(*(ptr_u *)&local_62[2]));
            v15->f0x18_32 = v16->f0x28_32;
            v15->f0x20_32 = v16->f0x30_32;
            v17 = (void *)v16->f0x78_64;
            if (v17 != NULL) {
                v15->f0x1c_32 = *(uint32_u *)v17;
            }
        }
        v18 = (struct s_140fb4d60_35 *)v15->f0x10_64;
        if (v18 != NULL) {
            v18->f0x1c_32 = 0;
            v19 = v18->f0x20_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v18->f0x18_32 = 0;
            v18->f0x20_64 = 0;
            v18->f0xc_32 = 0;
            v20 = v18->f0x10_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            sub_144d9c130(((uint64_t)(v18)));
            v15->f0x10_64 = 0;
        }
        v21 = ((struct s_1401fc5c0_39 *)(*(ptr_u *)&local_62[2]));
        v15->f0xc_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_62[18] + 8) + (v3 << 5));
        v22 = v21->f0xfc_32;
        if (v22 != 0) {
            v23 = *(uint64_u *)(*(uint64_u *)&local_62[2] + 256);
            r13 = NULL;
            for (;;) {
                v24 = ((struct class_146351d00 *)(*(ptr_u *)(((char *)(r13)) + v23)));
                if (v24 != NULL && v24->f0x10_64 == 0) {
                    if ((uint8_t)sub_140fb50d0(v15, v24) != 0) {
                        v15->vt->vf3_deleting_dtor(v15, 1);
                        goto continue_b31;
                    }
                }
                r13 = ((char *)(r13)) + 8;
                if ((uint64_t)v22 << 3 == (uint64_t)r13) break;
            }
        }
        r13 = (void *)a2->f0x8_64;
        v25 = a2->f0x4_32;
        if (v25 == 0) {
            v26 = 0;
        } else {
            v27 = 0;
            do {
                v28 = ((struct class_146351d00 *)(*(ptr_u *)(((char *)(r13)) + v27)));
                if (v28 == NULL) goto continue_140fb4f12;
                if ((uint8_t)sub_140fb50d0(v28, v15) != 0) {
                    v15->vt->vf3_deleting_dtor(v15, 1);
                    goto continue_b31;
                }
            continue_140fb4f12:
                v27 = v27 + 8;
            } while ((uint64_t)v25 << 3 != v27);
            v26 = v25;
        }
        if ((uint32_t)v26 == a2->f0x0_32) {
            v29 = ((uint32_t)v26 < 2 ? 1 : (uint32_t)v26 >> 1) + (uint32_t)v26;
            r13 = (void *)sub_144d9c140(8, (uint64_t)v29 << 3);
            v30 = a2->f0x4_32;
            if (v30 != 0) {
                memcpy(r13, ((void *)(a2->f0x8_64)), (uint64_t)v30 << 3);
            }
            v31 = a2->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            a2->f0x8_64 = (uint64_t)r13;
            a2->f0x0_32 = v29;
            v26 = a2->f0x4_32;
        }
        a2->f0x4_32 = v26 + 1;
        *(ptr_u *)(((char *)(r13)) + ((uint64_t)(uint32_t)v26 << 3)) = v15;
    continue_b31:
        v2 = ((struct s_14006eb50_1 *)(*(ptr_u *)&local_62[26]));
        v3 = v3 + 1;
    } while (v3 < v2->f0x2_16);
    return;
}

int8_t sub_140fb50d0(struct s_140fb50d0_0 *a1, struct s_140fb50d0_1 *a2)
{
    uint32_t v1;
    struct s_142d021a0_0 *v2;
    struct s_142d021a0_1 *v3;
    uint64_t v4;

    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0x18_32 != a2->f0x18_32 || a1->f0x1c_32 != a2->f0x1c_32 || a1->f0x20_32 != a2->f0x20_32 || a1->f0x24_8 != a2->f0x24_8) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != a2->f0xc_32), 1)) {
        return 0;
    }
    v2 = (struct s_142d021a0_0 *)a1->f0x10_64;
    v3 = (struct s_142d021a0_1 *)a2->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (v3 != NULL) {
            return 0;
        }
        v4 = v1;
    } else {
        if (v3 == NULL) {
            return 0;
        }
        v4 = sub_142d021a0(v2, v3);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140fb5140(uint16_t a1, int32_t a2)
{
    struct s_140fb5140_32 *v1;
    void *v2, *v3, *v6, *v13, *v18, *v24, *v28, *v33;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v14, v16, v17, v19, v20, v22, v23, v25, v27, v29, v30, v32,
        v34, v35, v36, v38;
    uint8_t v9, v15, v21, v26, v31, v37;
    uint64_t v39;

    v1 = ((struct s_1403ad360_35 *)(*(ptr_u *)&g_149296e70));
    v2 = (void *)v1->f0x18_64;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_8 * (uint32_t)a1;
    v5 = *(uint8_t *)(((char *)(v2)) + 4) + v4;
    v6 = ((char *)(v3)) + (v5 >> 3);
    v7 = (((uint32_t)*(uint8_t *)(((char *)(v6)) + 2) << 16) | *(uint16_u *)v6) >> ((uint8_t)v5 & 7);
    v8 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 5) & 0x1f));
    if (((uint8_t)v8 & (uint8_t)v7) != 0) {
        v9 = (uint8_t)(v8 & v7) - 1;
        if (v9 > 6) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)(g_1465201bc + ((uint64_t)v9 << 2));
        }
        if (v10 == (uint32_t)a2) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = *(uint8_t *)(((char *)(v2)) + 12) + v4;
    v12 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 13) & 0x1f));
    v13 = ((char *)(v3)) + (v11 >> 3);
    v14 = (((uint32_t)*(uint8_t *)(((char *)(v13)) + 2) << 16) | *(uint16_u *)v13) >> ((uint8_t)v11 & 7);
    if (((uint8_t)v12 & (uint8_t)v14) != 0) {
        v15 = (uint8_t)(v12 & v14) - 1;
        if (v15 > 3) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)(g_1465201d8 + ((uint64_t)v15 << 2));
        }
        if (v16 == (uint32_t)a2) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v17 = *(uint8_t *)(((char *)(v2)) + 20) + v4;
    v18 = ((char *)(v3)) + (v17 >> 3);
    v19 = (((uint32_t)*(uint8_t *)(((char *)(v18)) + 2) << 16) | *(uint16_u *)v18) >> ((uint8_t)v17 & 7);
    v20 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 21) & 0x1f));
    if (((uint8_t)v20 & (uint8_t)v19) != 0 && (v21 = v20 & v19, (v21 != 1 ? (v21 != 2 ? (uint32_t)0 : 0x3331c721) : 0x9b7932ac) == (uint32_t)a2)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v22 = *(uint8_t *)(((char *)(v2)) + 28) + v4;
    v23 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 29) & 0x1f));
    v24 = ((char *)(v3)) + (v22 >> 3);
    v25 = (((uint32_t)*(uint8_t *)(((char *)(v24)) + 2) << 16) | *(uint16_u *)v24) >> ((uint8_t)v22 & 7);
    if (((uint8_t)v23 & (uint8_t)v25) != 0 && (v26 = v23 & v25, (v26 != 1 ? (v26 != 2 ? (uint32_t)0 : 0xd71235f4) : 0xf053799e) == (uint32_t)a2)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v27 = *(uint8_t *)(((char *)(v2)) + 36) + v4;
    v28 = ((char *)(v3)) + (v27 >> 3);
    v29 = (((uint32_t)*(uint8_t *)(((char *)(v28)) + 2) << 16) | *(uint16_u *)v28) >> ((uint8_t)v27 & 7);
    v30 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 37) & 0x1f));
    if (((uint8_t)v30 & (uint8_t)v29) != 0 && (v31 = v30 & v29, (v31 != 1 ? (v31 != 2 ? (uint32_t)0 : 0x55e508e0) : 0xa947083a) == (uint32_t)a2)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v32 = v4 + *(uint8_t *)(((char *)(v2)) + 44);
    v33 = ((char *)(v3)) + (v32 >> 3);
    v34 = (((uint32_t)*(uint8_t *)(((char *)(v33)) + 2) << 16) | *(uint16_u *)v33) >> ((uint8_t)v32 & 7);
    v35 = ~((uint32_t)0xffffffff << (*(uint8_t *)(((char *)(v2)) + 45) & 0x1f));
    if (((uint8_t)v35 & (uint8_t)v34) != 0) {
        v36 = v35 & v34;
        v37 = (uint8_t)v36 - 1;
        if (v37 > 2) {
            v38 = 0;
            v39 = ((uint64_t)v36 & 0xffffffffffffff00) | v37;
        } else {
            v38 = *(uint32_u *)(g_1465201e8 + ((uint64_t)v37 << 2));
            v39 = v37;
        }
        if (v38 == (uint32_t)a2) {
            return (v39 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1427a7000(a1, (uint32_t)a2);
}

void *sub_140fb53d0(uint64_t a1)
{
    struct s_140fb53d0_32 *v1;
    struct s_140fb53d0_33 *v2;
    int32_t v3, v5, v7, v9, v10;
    uint64_t v4, v6, v8;
    bool v11;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149296e70));
    if (v1 != NULL) {
        v2 = (struct s_140fb53d0_33 *)sub_1400bf810(a1, 0, 0);
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0;
            return (void *)(v4 == 0 ? v4 : v4 + 4);
        }
        v5 = v2->f0x21c_32;
        if (v5 == 0) {
            v4 = 0;
            return (void *)(v4 == 0 ? v4 : v4 + 4);
        }
        v6 = v1->f0x8_64;
        v7 = v3 - 1;
        v8 = v5 & v7;
        v9 = *(uint32_u *)(v6 + (v8 << 3));
        if (((v9 == v5) | (v9 == 0)) != 0) {
            if (v9 == 0) {
                v4 = 0;
                return (void *)(v4 == 0 ? v4 : v4 + 4);
            }
        } else {
            do {
                v8 = (uint32_t)((v6 + 8 + (v8 << 3) - v6) >> 3) & v7;
                v10 = *(uint32_u *)(v6 + (v8 << 3));
                v11 = v10 == 0;
            } while (!v11 && v10 != v5);
            if (__builtin_expect(!!(v11), 1)) {
                v4 = 0;
                return (void *)(v4 == 0 ? v4 : v4 + 4);
            }
        }
        v4 = v6 + (v8 << 3);
        return (void *)(v4 == 0 ? v4 : v4 + 4);
    }
    return NULL;
}

void sub_140fb5470(void)
{
    uint16_t v1, v6;
    uint64_t v2, v3;
    struct s_140fb5470_33 *v4;
    void *v5, *v7, *v8;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14926ab90 + 8);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 24 - 24;
    v3 = (uint64_t)v1 + 1;
    do {
        if ((uint8_t)sub_140fb5500(((struct s_140fb5500_0 *)(*(uint64_u *)*(uint64_u *)&g_14926ab90 + v2))) == 0) {
            v4 = ((struct s_14019d290_2 *)(*(ptr_u *)&g_14926ab90));
            v5 = (void *)v4->f0x0_64;
            v6 = v4->f0x8_32 - 1;
            v4->f0x8_16 = v6;
            v7 = ((char *)(v5)) + (uint64_t)v6 * 24;
            v8 = ((char *)(v5)) + (uint64_t)(uint16_t)(v3 - 2) * 24;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            sub_143b67200(((struct s_143b67200_0 *)(((char *)(v8)) + 8)), ((struct s_143b67200_1 *)(((char *)(v7)) + 8)));
        }
        v3 = v3 - 1;
        v2 = v2 - 24;
    } while (v3 > 1);
    return;
}

int8_t sub_140fb5500(struct s_140fb5500_0 *a1)
{
    uint16_t v1, v8;
    uint8_t v2;
    uint64_t v3, v4, v5;
    void *v6, *v7, *v9;
    uint32_t v10;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)((uint32_t)((uint64_t)v1 * 3) << 4) - 48;
        v4 = (uint64_t)v1 + 1;
        do {
            v5 = sub_140fb55b0(((struct s_140fb55b0_0 *)(a1->f0x8_64 + v3)));
            if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                v6 = (void *)a1->f0x8_64;
                v7 = ((char *)(v6)) + ((uint32_t)((uint64_t)(uint16_t)(v4 - 2) * 3) << 4);
                v8 = a1->f0x10_32 - 1;
                a1->f0x10_16 = v8;
                v9 = ((char *)(v6)) + ((uint32_t)((uint64_t)v8 * 3) << 4);
                *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v9)) + 16);
                *(uint128_u *)v7 = *(uint128_u *)v9;
                sub_143b67130(((struct s_140123730_33 *)(((char *)(v7)) + 24)), ((struct s_140040120_33 *)(((char *)(v9)) + 24)));
                v10 = *(uint32_u *)(((char *)(v9)) + 40);
                *(uint32_u *)(((char *)(v7)) + 40) = v10;
                v5 = v10;
            }
            v4 = v4 - 1;
            v3 = v3 - 48;
        } while (v4 > 1);
        v2 = a1->f0x10_16 != 0;
    }
    return v2;
}

int8_t sub_140fb55b0(struct s_140fb55b0_0 *a1)
{
    uint16_t v1, v7, v13;
    uint64_t v2, v3, v4, v9, v10, v16, v20, v22, v25, v26;
    void *v5, *v17, *v18;
    uint32_t v6, v24, v27;
    uint8_t v8, v11, v28;
    int32_t v12, v15, v23;
    struct s_140fb55b0_32 *v14;
    struct s_140fb55b0_33 *v19, *v21;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_54[12];
    uint32_t local_44;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)v1 << 4) - 16;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = sub_140fb5810(((struct s_140fb5810_0 *)(a1->f0x18_64 + v2)));
        if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
            v5 = (void *)a1->f0x18_64;
            v4 = ((uint32_t)(v3 - 2) & 0xffff) << 4;
            v6 = a1->f0x20_32 - 1;
            a1->f0x20_16 = v6;
            *(uint128_u *)(((char *)(v5)) + v4) = *(uint128_u *)(((char *)(v5)) + ((v6 & 0xffff) << 4));
        }
        v3 = v3 - 1;
        v2 = v2 - 16;
    } while (v3 > 1);
    v7 = a1->f0x20_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = a1->f0x2a_8;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return 1;
    }
    local_68 = (uint64_t)a1;
    v9 = 0;
    v10 = 0;
    v11 = v8;
    v12 = 0;
    v13 = v7;
    do {
        v14 = ((struct s_140073030_34 *)(*(ptr_u *)(a1->f0x18_64 + (v9 << 4) + 8)));
        if (v14->f0x18_16 == 0) {
            v15 = v11;
        } else {
            *(ptr_u *)&local_54[4] = v14;
            v16 = 0;
            do {
                v17 = (void *)v14->f0x10_64;
                local_60 = v10;
                v18 = ((char *)(v17)) + v16 * 72;
                v19 = (struct s_140fb55b0_33 *)sub_14506cf60(*(uint32_u *)(((char *)(v18)) + 32));
                if (v19 == NULL) {
                    sub_144f52420(((struct s_1400bf7d0_0 *)(v18)), &local_44);
                    v20 = ((uint64_t)(sub_144e929d0(local_44)));
                    if (v20 == 0) {
                        a1 = (struct s_140fb55b0_0 *)local_68;
                        v10 = local_60;
                    } else {
                        v21 = (struct s_140fb55b0_33 *)(v20 + 96);
                        a1 = (struct s_140fb55b0_0 *)local_68;
                        v10 = local_60;
                        v12 = v12 + (uint32_t)sub_140fb4bf0(v21->f0x0_64);
                    }
                } else {
                    v22 = sub_1402f4220(v19->f0x4c_32, ((void *)(v19->f0x50_64)), 0x3a0eb4fd);
                    v10 = (uint32_t)local_60 + (uint8_t)v22;
                    if (v12 < v11) {
                        v23 = v19->f0xfc_32;
                        if (v23 < 1) {
                            a1 = (struct s_140fb55b0_0 *)local_68;
                            v12 = v12 + (uint32_t)sub_140fb4bf0(v19->f0x0_64);
                            goto continue_b19;
                        }
                        v24 = 0;
                        do {
                            v25 = ((uint64_t)(sub_1452e8eb0(v19->f0xfc_32, v19->f0x100_64, v24)));
                            if (v25 != 0) {
                                sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)v25)), local_54);
                                if (*(uint32_u *)local_54 != 0) {
                                    v26 = 1;
                                    goto continue_b15;
                                }
                            }
                            v26 = sub_140fb4bf0(v19->f0x0_64);
                        continue_b15:
                            v12 = v12 + (uint32_t)v26;
                            v27 = v24 + 1;
                            v24 = v27;
                        } while ((uint32_t)v23 != v24);
                        v11 = v27;
                    }
                    a1 = (struct s_140fb55b0_0 *)local_68;
                }
            continue_b19:
                v14 = ((struct s_140073030_34 *)(*(ptr_u *)&local_54[4]));
                v28 = a1->f0x2a_8;
                v11 = v28;
                v16 = v16 + 1;
            } while (v16 < v14->f0x18_16 && v12 < v28);
            v13 = a1->f0x20_16;
            v15 = v28;
        }
        v9 = v9 + 1;
    } while (v9 < v13 && v12 < v15);
    if (v12 >= v11) {
        return 1;
    }
    if ((uint32_t)v10 == v13) {
        return 1;
    }
    a1->f0x20_16 = 0;
    return 0;
}

void sub_140fb5800(struct s_140fb5800_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0xc_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_140fb5810(struct s_140fb5810_0 *a1)
{
    struct s_140fb5810_32 *v1;
    uint32_t v2;
    uint32_t v3;
    struct s_140fb5810_33 *v4;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1->f0x4_32);
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_14049fe10_0 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3))));
        if (!((uint8_t)sub_140fb5870(((struct s_1400bf7d0_0 *)(v4->f0x10_64)), v4->f0x18_16) == 0)) {
            a1->f0x8_64 = (uint64_t)v4;
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

int32_t sub_140fb5870(struct s_1400bf7d0_0 *a1, uint16_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2 != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
        v2 = a2;
        for (;;) {
            sub_1400bf7d0(a1, &local_48);
            v3 = local_48;
            if (v3 != 0) {
                local_4c = 0x3fffff;
                sub_1400bf810(v3, &local_4c, 0);
                if ((~local_4c & 0x3fffff) != 0) goto continue_b4;
                sub_140e2a370(&local_3c, v3);
                if ((~local_3c & 0x3fffff) != 0) goto continue_b4;
            }
            v1 = 0;
        continue_b4:
            if (v2 == 1) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            a1 = ((struct s_1400bf7d0_0 *)(((char *)((void *)a1)) + 72));
            v2 = v2 - 1;
        }
    }
    v1 = (rdi & 0xffffffffffffff00) | 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140fb5920(void)
{
    struct s_140fb5920_32 *v1;
    uint16_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;
    void *v4, *v7, *v10, *v13;

    v1 = ((struct s_140fb5920_32 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = v1->f0x28_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1->f0x20_64 + (v3 << 3));
            VCALL(v4, 1)(v4);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v5 = v1->f0x60_16;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v1->f0x58_64 + (v6 << 3));
            VCALL(v7, 1)(v7);
            v6 = v6 + 1;
        } while (v5 != v6);
    }
    v8 = v1->f0x98_16;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v1->f0x90_64 + (v9 << 3));
            VCALL(v10, 1)(v10);
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    v11 = v1->f0xd0_16;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v1->f0xc8_64 + (v12 << 3));
            VCALL(v13, 1)(v13);
            v12 = v12 + 1;
        } while (v11 != v12);
    }
    sub_140fb5b20(v1); return;
}

void class_1463697b0::vf1()
{
    uint16_t v1;
    uint32_t v2, v5, v7, v8, v9, v10;
    void *v3;
    uint64_t v4;
    struct s_140fb59d0_32 *v6;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v5 = this->f0x48_32;
        v2 = 0;
        for (;;) {
            v6 = (struct s_140fb59d0_32 *)sub_140fb5aa0(v3, (uint32_t)v4);
            if (v6 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144ead9f0(v6->f0x264_32) != 0), 0)) {
                    v7 = v5 | 0x400;
                    this->f0x48_32 = v7;
                    v8 = v6->f0x264_32;
                    if (__builtin_expect(!!(v8 != 0xc17bca34 && v8 != 0x1e685f45 && v8 != 0x55352c6b && v8 != 0x7fed1a0d), 0)) {
                        v9 = 0;
                    } else {
                        v9 = 1;
                    }
                    v5 = v7;
                    v2 = v2 + v9;
                } else {
                    v10 = v5 | 0x200;
                    this->f0x48_32 = v10;
                    v5 = v10;
                }
            }
            v4 = v4 + 1;
            if (v1 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 == v1), 0)) {
        this->f0x49_8 = this->f0x49_8 | 8;
    }
    return;
}

void *sub_140fb5aa0(void *a1, uint32_t a2)
{
    void *v1, *v5;
    uint64_t v2;
    struct s_140fb5aa0_32 *v3;
    uint32_t v4;
    uint8_t local_20[8];
    uint64_t local_18;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 72;
    sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v1)), local_20);
    if (*(uint64_u *)local_20 == 0) {
        return NULL;
    }
    sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v1)), &local_18);
    v2 = local_18;
    if (v2 != 0) {
        *(uint32_u *)local_20 = 0x3fffff;
        v3 = (struct s_140fb5aa0_32 *)sub_1400bf810(v2, local_20, 0);
        v4 = *(uint32_u *)local_20;
        if ((~v4 & 0x3fffff) != 0 && (v3->f0x99_8 & 7) == 6) {
            v5 = (void *)sub_144e929d0(v4);
            return v5;
        }
    }
    return NULL;
}

void sub_140fb5b20(struct s_140fb5b20_0 *a1)
{
    uint16_t v1, v4, v6, v7;
    int64_t v2, v5, v8;
    struct s_140fb5b20_32 *v3;
    uint64_t v9, v11;
    int32_t v10, v13, v14;
    void *v12;
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint8_t *)&g_14a4a0398 != 0) {
        return;
    }
    v1 = a1->f0x98_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = ((struct s_140073030_34 *)(*(ptr_u *)(a1->f0x90_64 + (v2 << 3) - 8)));
        if (v3 == NULL) goto continue_b8;
        v4 = v3->f0x18_16;
        if (v4 == 0) goto continue_b8;
        v5 = v4;
        v6 = (uint64_t)v4 - 1;
        v7 = v4;
        for (;;) {
            v8 = v5 - 1;
            v9 = v6;
            sub_1400bf7d0(((struct s_1400bf7d0_0 *)(v8 * 72 + v3->f0x10_64)), &local_48);
            if ((uint8_t)sub_1404a22b0(local_48) != 0) goto continue_b7;
            v10 = (uint32_t)v7 - 1;
            if (v10 <= (uint16_t)v8) {
                v7 = v10;
            } else {
                v11 = (v9 << 3) + (v9 << 6);
                do {
                    local_4c = v9;
                    v12 = (void *)(v3->f0x10_64 + v11);
                    sub_140fb5c30(((struct s_140fb5c30_0 *)(v12)), ((struct s_140fb5c30_0 *)(((char *)(v12)) + 72)));
                    v13 = (uint32_t)v3->f0x18_16 - 1;
                    v14 = local_4c + 1;
                    v9 = (uint32_t)v14;
                    v11 = v11 + 72;
                } while (v13 > v14);
                v7 = v13;
            }
            v3->f0x18_16 = v7;
        continue_b7:
            if (v5 > 1) {
                v5 = v8;
                v6 = (uint32_t)v6 - 1;
            } else {
                break;
            }
        }
    continue_b8:
        if (__builtin_expect(!!(v2 > 1), 0)) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

struct s_140fb5c30_0 *sub_140fb5c30(struct s_140fb5c30_0 *a1, struct s_140fb5c30_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_8 = a2->f0x14_8;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x2c_32 = 0;
    v1 = a2->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a2->f0x30_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 40)), v1);
        memcpy(((void *)(a1->f0x30_64)), v2, (uint64_t)v1 << 2);
        a1->f0x2c_32 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 1);
        a1->f0x8_64 = 0;
    }
    v4 = (void *)a2->f0x8_64;
    if (v4 != NULL) {
        a1->f0x8_64 = VCALL(v4, 4)(v4);
    }
    return a1;
}

void sub_140fb5d10(struct s_140fb5d10_0 *a1, struct s_140fb5d10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v29, v33;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v26, v30, v35;
    void *v14, *v17, *v25, *v27, *v31, *v32, *v34, *v36;
    uint128_t v28;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v11 * 400 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b22;
                v19 = (uint64_t)v17 + 16 + v18 * 24;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32 - 1;
                v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (void *)a1->f0x8_64;
                v26 = (v24 >> 7) & v21;
                for (;;) {
                    v27 = ((char *)(v25)) + v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 != 0) break;
                    v26 = ((uint32_t)v26 + 1) & v21;
                }
                v30 = ctz32(v29);
                *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
                v31 = ((char *)(v27)) + v30 * 24;
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v19;
                v32 = ((char *)(v31)) + 24;
                *(uint128_u *)v32 = 0;
                v33 = *(uint32_u *)(v19 + 12);
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    v34 = *(ptr_u *)(v19 + 16);
                    v35 = (uint64_t)v33 << 2;
                    v36 = (void *)sub_144d9c140(4, v35);
                    *(ptr_u *)(((char *)(v31)) + 32) = v36;
                    if (v36 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v33;
                    memcpy(v36, v34, v35);
                    *(uint32_u *)(((char *)(v31)) + 28) = v33;
                }
                v3 = v3 - 1;
            continue_b22:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 400;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_140fb5f80(void)
{
    struct s_140fb5f80_32 *v1;
    uint32_t v2, v4, v5, v6, v9;
    void *v3, *v8;
    uint64_t v7, v11;
    struct s_140fb5f80_33 *v10;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149e2ff18));
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 4880 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 4880 + (v5 & 0xf) * 304;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 4880) {
        return;
    }
    v8 = ((char *)(v3)) + (v7 + 16);
    do {
        sub_140fb60b0(((struct s_140245e50_32 *)(((char *)(v8)) + 8)));
        if (v5 == v4) {
            v9 = v4;
            goto continue_b10;
        }
        v9 = v5 + 1;
        for (;;) {
            if (v9 >= v4) {
                if (__builtin_expect(!!(v9 == v4), 1)) {
                    v9 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v9 >> 4) * 4880 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b10:
        v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149e2ff18));
        v11 = (uint64_t)(v9 & 0xf) * 304 + ((uint64_t)(v9 >> 4) * 4880 + (uint64_t)v3);
        v8 = (void *)(v11 + 16);
        v5 = v9;
    } while (v11 != (uint64_t)(v10->f0x0_32 & 0xfffffff) * 4880 + v10->f0x8_64);
    return;
}

void sub_140fb60b0(struct s_140fb60b0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v52, v53, v57, v62, v64, v71, v75, v76;
    struct s_140fb60b0_32 *v2;
    void *v3, *v4, *v9, *v14, *v27, *v47, *v49, *v50, *v55, *v59, *v60, *v61, *v63, *v65, *v66, *v68,
        *v70, *v72, *v74, *v77;
    uint8_t v6;
    uint128_t v15, v56;
    uint64_t v24, v26, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v51, v54, v58, v67, v69,
        v73, v78;
    uint64_t local_b0;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = a1->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_149e2ff18));
    v3 = (void *)a1->f0x50_64;
    v4 = v3;
    do {
        v5 = *(uint32_u *)v4;
        if ((uint8_t)sub_1432e83d0(v5) == 0) goto continue_b50;
        local_b0 = (uint64_t)v4;
        local_9c = v5;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        local_a0 = v7;
        local_a4 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        for (;;) {
            v8 = v2->f0x10_32;
            v9 = (void *)v2->f0x18_64;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                v10 = 0;
                v11 = 0;
            } else {
                v12 = v7;
                for (;;) {
                    v13 = v12 & (v8 - 1);
                    v14 = ((char *)(v9)) + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v15));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 24) != v5) goto continue_140fb6197;
                            v19 = v8 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b40;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b40:
                            v24 = v21 >> 4;
                            v25 = v8;
                            v26 = v21 & 0xf;
                            v27 = v9;
                            goto break_b41;
                        continue_140fb6197:
                            v28 = (v17 - 1) & v17;
                            v17 = v28;
                        } while (v17 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v29 != 0) break;
                    v12 = v13 + 1;
                }
                v30 = v2->f0x14_32;
                if (v30 != v8 * 1392 / 100) {
                    v31 = ctz32(v29);
                    *(uint8_t *)(((char *)(v14)) + v31) = v6;
                    v2->f0x14_32 = v2->f0x14_32 + 1;
                    v32 = (v13 << 4) | v31;
                    v9 = (void *)v2->f0x18_64;
                    v33 = v2->f0x10_32 << 4;
                    if (__builtin_expect(!!(v32 != v33), 0)) {
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                            v35 = v34 + 1;
                            if (v33 == v35) {
                                v34 = v33;
                                break;
                            }
                            v34 = v35;
                        }
                    } else {
                        v34 = v32;
                    }
                    v26 = v34 & 0xf;
                    v24 = v34 >> 4;
                    v36 = v24 * 400 + (uint64_t)v9 + v26 * 24;
                    *(uint32_u *)(v36 + 16) = v5;
                    *(uint128_u *)(v36 + 24) = 0;
                    v25 = v2->f0x10_32;
                    v27 = (void *)v2->f0x18_64;
                    break;
                }
                v10 = v30;
                v11 = v8;
            }
            v37 = v10 << 1;
            v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = ((v42 >> 16) | v42) + 1;
            v44 = (v43 >> 4) * 400;
            v45 = sub_144d9c140(16, v44);
            v2->f0x18_64 = v45;
            v2->f0x10_32 = (uint32_t)(v43 >> 4);
            v46 = 0;
            do {
                *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v45 + v46))) + 8) = 0x8080808080808080;
                v46 = v46 + 400;
            } while (v44 != v46);
            if (v11 != 0) {
                v47 = v9;
                do {
                    v48 = 0;
                    do {
                        v49 = ((char *)(v47)) + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b27;
                        v50 = (void *)v2->f0x18_64;
                        v51 = (uint64_t)v47 + 16 + v48 * 24;
                        v52 = *(uint32_u *)v51;
                        v53 = v2->f0x10_32 - 1;
                        v54 = (v52 >> 7) & v53;
                        for (;;) {
                            v55 = ((char *)(v50)) + v54 * 400;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) break;
                            v54 = ((uint32_t)v54 + 1) & v53;
                        }
                        v58 = ctz32(v57);
                        *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                        v59 = ((char *)(v55)) + v58 * 24;
                        *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)v51;
                        v60 = ((char *)(v59)) + 24;
                        *(uint128_u *)v60 = 0;
                        v61 = (void *)(v51 + 12);
                        v62 = *(uint32_u *)v61;
                        v63 = (void *)(v51 + 8);
                        v64 = *(uint32_u *)v63;
                        if (((v64 != 0) | (v62 == 0)) != 1) {
                            v65 = (void *)sub_144d9c140(8, (uint64_t)v62 << 3);
                            v66 = ((char *)(v59)) + 32;
                            *(ptr_u *)v66 = v65;
                            if (v65 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v60 = v62;
                            memcpy(v65, ((void *)(*(uint64_u *)(v51 + 16))), (uint64_t)*(uint32_u *)v61 << 3);
                            v67 = *(uint64_u *)v66;
                            *(uint64_u *)v60 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = 0;
                            if (v67 != 0) {
                                sub_144d9c130(v67);
                            }
                        } else {
                            *(uint32_u *)v60 = v64;
                            *(uint32_u *)(((char *)(v59)) + 28) = v62;
                            *(uint32_u *)v61 = 0;
                        }
                        v68 = ((char *)(v59)) + 32;
                        *(uint64_u *)v68 = 0;
                        *(uint64_u *)v68 = *(uint64_u *)(v51 + 16);
                        *(uint8_t *)v49 = 128;
                        *(uint128_u *)v63 = 0;
                    continue_b27:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v47 = ((char *)(v47)) + 400;
                } while ((uint64_t)v47 != (uint64_t)v11 * 400 + (uint64_t)v9);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
    break_b41:
        v69 = v24 * 400 + (uint64_t)v9 + v26 * 24;
        if (v69 == (uint64_t)(v25 & 0xfffffff) * 400 + (uint64_t)v27) goto continue_b50;
        v70 = (void *)(v69 + 28);
        v71 = *(uint32_u *)v70;
        v72 = (void *)(v69 + 24);
        if (v71 != *(uint32_u *)v72) {
            v73 = v71;
            v74 = *(ptr_u *)(v69 + 32);
        } else {
            v75 = (v71 < 2 ? 1 : v71 >> 1) + v71;
            v74 = (void *)sub_144d9c140(8, (uint64_t)v75 << 3);
            v76 = *(uint32_u *)v70;
            if (__builtin_expect(!!(v76 != 0), 1)) {
                memcpy(v74, ((void *)(*(uint64_u *)(v69 + 32))), (uint64_t)v76 << 3);
            }
            v77 = (void *)(v69 + 32);
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(ptr_u *)v77 = v74;
            *(uint32_u *)v72 = v75;
            v73 = *(uint32_u *)v70;
        }
        *(uint32_u *)v70 = v73 + 1;
        *(ptr_u *)(((char *)(v74)) + ((uint64_t)(uint32_t)v73 << 3)) = a1;
    continue_b50:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 2));
    return;
}
