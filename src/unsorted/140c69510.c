#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c69510.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14003f420.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400b0580.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016a240.h"
#include "unsorted/1402b5780.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1404ab570.h"
#include "unsorted/140539a60.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/1420a3260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144f4b630.h"
#include "unsorted/1452febe0.h"
#include "unsorted/145f03940.h"

int8_t sub_140c69510(uint64_t a1, struct s_1402b5780_2 *a2)
{
    struct s_140c69510_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e30;
    v2 = *(ptr_u *)&g_1499aad40;
    sub_140c69730(v1, *(uint32_u *)&g_14abbef48);
    if (*(uint8_t *)(v2 + 1785) == 0 && (*(uint8_t *)(v2 + 112) & 2) == 0) {
        sub_140c69580(v1);
        if (v1->f0xfb4_8 == 0) {
            sub_140c5f480(v1);
        }
    }
    sub_140c69590(v1, a2, 0);
    return 1;
}

void sub_140c69580(struct class_1465a8b10 *a1)
{
    sub_140c69890(a1); return;
}

void sub_140c69590(struct class_1465a8b10 *a1, struct s_1402b5780_2 *a2, uint8_t a3)
{
    uint32_t v1, v2, v7, v12, v17, v18;
    void *v3;
    uint64_t v4, v5, v9, v11, v14, v16;
    uint16_t v6, v10, v15;
    struct class_1461867f0 *v8;
    struct class_14655cec0 *v13;

    if (a3 == 0) {
        a1->f0x1568_8 = 0;
        v1 = a1->f0xa4_32;
        if (v1 == 0) {
            v2 = 2;
        } else {
            v3 = (void *)a1->f0xa8_64;
            v4 = a1->f0xd8_64;
            v5 = 0;
            v2 = 2;
            do {
                v6 = *(uint16_u *)(v3 + (v5 << 1));
                v5 = v5 + 1;
                v2 = v2 + (*(uint8_t *)(v4 + (((uint32_t)v6 << 7) + ((uint64_t)v6 << 3)) + 122) != 2);
            } while (v1 != v5);
        }
        a1->f0x1560_32 = v2;
        v7 = v1;
    } else {
        v7 = a1->f0xa4_32;
    }
    if (v7 != 0) {
        if (a3 != 2) {
            v8 = *(ptr_u *)&g_1499aad40;
            v9 = 0;
            do {
                v10 = *(uint16_u *)(a1->f0xa8_64 + (v9 << 1));
                v11 = a1->f0xd8_64 + (((uint32_t)v10 << 7) + ((uint64_t)v10 << 3));
                if (*(uint8_t *)(v11 + 122) != a3) goto continue_b14;
                v12 = *(int16_u *)(v11 + 120);
                if ((uint8_t)sub_144f4b630(v8, v12) == 0) {
                    a1->f0x1560_32 = a1->f0x1560_32 - 1;
                } else {
                    sub_1402b5780(v8, v12, a2);
                }
            continue_b14:
                v9 = v9 + 1;
            } while (v9 < a1->f0xa4_32);
        } else {
            v13 = *(ptr_u *)&g_14a02dfb8;
            v14 = 0;
            do {
                v15 = *(uint16_u *)(a1->f0xa8_64 + (v14 << 1));
                v16 = a1->f0xd8_64 + (((uint32_t)v15 << 7) + ((uint64_t)v15 << 3));
                if (*(uint8_t *)(v16 + 122) != 2) goto continue_b8;
                v17 = *(int16_u *)(v16 + 120);
                if ((uint8_t)sub_144f4b630(v13, v17) != 0) {
                    sub_1402b5780(v13, v17, a2);
                }
            continue_b8:
                v14 = v14 + 1;
            } while (v14 < a1->f0xa4_32);
        }
    }
    if (a3 != 2) {
        v18 = a1->f0x1560_32;
        a1->f0x1560_32 = v18 - 1;
        if (v18 == 1) {
            sub_140539ac0(a1, a2); return;
        }
    }
    return;
}

void sub_140c69730(struct class_1465a8b10 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v10;
    uint16_t v2;
    uint32_t v4, v5, v7, v8, v9;
    void *v11;

    if (a1->f0xa4_32 == 0) {
        a1->f0xa4_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(a1->f0xa8_64 + (v1 << 1));
        v3 = a1->f0xd8_64 + (((uint32_t)v2 << 7) + ((uint64_t)v2 << 3));
        if (*(uint8_t *)(v3 + 109) != 0) {
            v4 = a1->f0x88_32;
            v5 = a1->f0x8c_32;
            if (v5 == v4) {
                sub_145f03940((void *)a1 + 136, (v5 > 1 ? v5 >> 1 : 1) + v5);
                v6 = a1->f0x88_32;
                a2 = (uint32_t)a2;
            } else {
                v6 = v4;
            }
            v7 = v6 + a1->f0x90_32 - 1;
            v8 = v7 - (v7 < (uint32_t)v6 ? 0 : (uint32_t)v6);
            a1->f0x90_32 = v8;
            *(uint16_u *)(a1->f0x98_64 + ((uint64_t)v8 << 1)) = v2;
            a1->f0x8c_32 = a1->f0x8c_32 + 1;
        } else {
            *(uint32_u *)(v3 + 112) = a2;
            v9 = a1->f0xb4_32;
            if (v9 == a1->f0xb0_32) {
                sub_1452febe0((void *)a1 + 176, (v9 > 1 ? v9 >> 1 : 1) + v9);
                v10 = a1->f0xb4_32;
                a2 = (uint32_t)a2;
            } else {
                v10 = v9;
            }
            v11 = (void *)a1->f0xb8_64;
            a1->f0xb4_32 = v10 + 1;
            *(uint16_u *)(v11 + ((uint64_t)(uint32_t)v10 << 1)) = v2;
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0xa4_32);
    a1->f0xa4_32 = 0;
    return;
}

void sub_140c69890(struct class_1465a8b10 *a1)
{
    uint32_t v1, v7, v12, v15, v18, v20, v21, v22, v27, v28, v29, v33, v34, v35, v36, v40, v41, v42, v43,
        v44, v46, v47, v48, v50, v51, v53, v54, v55, v56, v58, v59, v65, v72, v79, v80, v84, v85, v87,
        v88, v89, v90, v93, v94;
    int32_t v2, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78;
    void *v3, *v4, *v6, *v17, *v30, *v32, *v37, *v38, *v49, *v57, *v60, *v81, *v82, *v83, *v86, *v92;
    uint64_t v5, v11, v13, v14, v19, v23, v24, v26, v31, v39, v45, v52, v62, v63, v64, v73, v91, v95;
    uint8_t v8;
    int64_t v9, v16;
    uint16_t v10, v25, v61;
    uint8_t local_88[72];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144dacd70() != 0) {
        v2 = a1->f0xd4_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x40_64;
            v4 = (void *)a1->f0xd8_64;
            v5 = 0;
            do {
                v6 = v4 + v5;
                v7 = *(uint32_u *)(v6 + 104);
                v8 = *(uint8_t *)(*(uint64_u *)(v3 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v7 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v7 * 336 + 320);
                if (v8 == 2) {
                    *(uint32_u *)(v6 + 112) = 0;
                } else if (v8 == 1) {
                    *(uint8_t *)(v6 + 109) = 1;
                }
                v5 = v5 + 136;
            } while ((uint64_t)(((int64_t)v2 << 7) + ((int64_t)v2 << 3)) != v5);
        }
    }
    if ((int32_t)a1->f0xc4_32 >= 1) {
        v9 = 0;
        do {
            v10 = *(uint16_u *)((void *)a1 + (v9 << 1) + 200);
            v11 = a1->f0xd8_64 + (((uint32_t)v10 << 7) + ((uint64_t)v10 << 3));
            v12 = *(uint32_u *)(v11 + 104);
            v13 = (uint32_t)(int8_t)(uint8_t)(v12 >> 16);
            v14 = *(uint64_u *)(a1->f0x40_64 + v13 * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v12 * 336;
            v15 = *(uint32_u *)(v14 + 304);
            if (a1->f0xf6c_32 <= v15) {
                v16 = ((v13 * 9) & 0xffffffffffff0000) | 0xffff;
            } else {
                v16 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v15 << 1));
            }
            v17 = (void *)(v11 + 128);
            v18 = *(uint32_u *)v17;
            v19 = sub_1420a3260(a1->f0x68_64, a1->f0xf98_64, v16, 0);
            if (v18 > 1999 || (int32_t)v19 >= *(uint16_u *)(v14 + 318)) {
                *(uint32_u *)v17 = 0;
            } else {
                *(uint32_u *)v17 = *(uint32_u *)v17 + *(uint32_u *)&g_14abbef50;
                if (v18 <= 499) {
                    *(uint8_t *)(v11 + 109) = 1;
                }
            }
            v9 = v9 + 1;
        } while (v9 < (int32_t)a1->f0xc4_32);
    }
    v20 = a1->f0xb4_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = v21;
            v24 = v23 << 1;
            v25 = *(uint16_u *)(a1->f0xb8_64 + v24);
            v26 = a1->f0xd8_64 + (((uint32_t)v25 << 7) + ((uint64_t)v25 << 3));
            v27 = *(uint32_u *)(v26 + 112);
            if (v27 != 0 && v1 - v27 < *(uint32_u *)(v26 + 116) && *(uint8_t *)(v26 + 109) != 1) goto continue_b32;
            v28 = a1->f0x88_32;
            v29 = a1->f0x8c_32;
            if (*(uint8_t *)(v26 + 109) != 1) {
                if (v29 == v28) {
                    v30 = (void *)a1->f0x98_64;
                    v31 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                    *(uint64_u *)&local_88[64] = v31;
                    v32 = (void *)sub_144d9c140(2, v31 << 1);
                    v33 = a1->f0x8c_32;
                    if (v33 != 0) {
                        v34 = a1->f0x90_32;
                        v35 = a1->f0x88_32;
                        *(ptr_u *)&local_88[56] = v30;
                        v36 = v33 + v34;
                        v37 = v30 + ((uint64_t)v34 << 1);
                        if (v36 > v35) {
                            memcpy(v32, v37, (v35 - (uint64_t)v34) << 1);
                            v38 = v32 + ((uint64_t)(a1->f0x88_32 - a1->f0x90_32) << 1);
                            v37 = *(ptr_u *)&local_88[56];
                            v39 = (uint64_t)a1->f0x94_32 << 1;
                        } else {
                            v38 = v32;
                            v39 = (v36 - (uint64_t)v34) << 1;
                        }
                        memcpy(v38, v37, v39);
                        a1->f0x90_32 = 0;
                        v30 = *(ptr_u *)&local_88[56];
                        v40 = a1->f0x8c_32;
                        v41 = *(uint64_u *)&local_88[64];
                        a1->f0x94_32 = v40 - (v40 < v41 ? 0 : v41);
                    }
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                    v42 = *(uint64_u *)&local_88[64];
                    a1->f0x98_64 = (uint64_t)v32;
                    a1->f0x88_32 = v42;
                } else {
                    v32 = (void *)a1->f0x98_64;
                }
                *(uint16_u *)(v32 + ((uint64_t)a1->f0x94_32 << 1)) = v25;
                v43 = a1->f0x94_32;
                v44 = a1->f0x88_32;
                a1->f0x94_32 = v43 + (uint64_t)-(v43 + 1 < v44 ? 0 : v44) + 1;
            } else {
                if (v29 == v28) {
                    sub_145f03940((void *)a1 + 136, (v29 < 2 ? 1 : v29 >> 1) + v29);
                    v45 = a1->f0x88_32;
                } else {
                    v45 = v28;
                }
                v46 = v45 + a1->f0x90_32 - 1;
                v47 = v46 - (v46 < (uint32_t)v45 ? 0 : (uint32_t)v45);
                a1->f0x90_32 = v47;
                *(uint16_u *)(a1->f0x98_64 + ((uint64_t)v47 << 1)) = v25;
            }
            a1->f0x8c_32 = a1->f0x8c_32 + 1;
            v48 = a1->f0xb4_32 - 1;
            if (v48 != v21) {
                v49 = (void *)a1->f0xb8_64;
                *(uint16_u *)(v49 + v24) = *(uint16_u *)(v49 + ((uint64_t)v48 << 1));
                v23 = a1->f0xb4_32 - 1;
            }
            a1->f0xb4_32 = v23;
            v21 = v21 - 1;
            v22 = v23;
        continue_b32:
            v50 = v21 + 1;
            v21 = v50;
        } while (v21 < v22);
    }
    *(uint128_t *)&local_88[32] = 0;
    v51 = a1->f0x8c_32;
    if (v51 == 0) {
        return;
    }
    v52 = 0;
    v53 = 0;
    v54 = v51;
    do {
        v55 = a1->f0x90_32;
        v56 = a1->f0x88_32;
        v57 = (void *)a1->f0x98_64;
        v58 = v55 + v52;
        v59 = v58 - (v58 < v56 ? 0 : v56);
        v60 = v57 + ((uint64_t)v59 << 1);
        v61 = *(uint16_u *)v60;
        v62 = a1->f0xd8_64 + (((uint32_t)v61 << 7) + ((uint64_t)v61 << 3));
        v63 = *(uint8_t *)(v62 + 126);
        if (*(uint8_t *)(v62 + 109) != 1) {
            v64 = (uint64_t)local_88 + (v63 << 2) + 32;
            v65 = *(uint32_u *)v64;
            *(uint32_u *)v64 = *(uint8_t *)(v62 + 123) + v65;
            v66 = *(uint32_u *)&local_88[36];
            v67 = *(uint32_u *)&local_88[40];
            v68 = v66 > v67 ? v66 : v67;
            v69 = *(uint32_u *)&local_88[44];
            v70 = v68 <= v69 ? v69 : v68;
            v71 = (~(v70 >> 31) & v70) + *(uint32_u *)&local_88[32];
            if (v53 != 0 && v71 >= 7 && (uint32_t)v71 != v53) {
                *(uint32_u *)v64 = v65;
                v52 = (uint32_t)v52 + 1;
                continue;
            }
            v72 = v71;
        } else {
            v73 = (uint64_t)local_88 + (v63 << 2) + 32;
            *(uint32_u *)v73 = *(uint32_u *)v73 + *(uint8_t *)(v62 + 123);
            v74 = *(uint32_u *)&local_88[36];
            v75 = *(uint32_u *)&local_88[40];
            v76 = v74 > v75 ? v74 : v75;
            v77 = *(uint32_u *)&local_88[44];
            v78 = v76 <= v77 ? v77 : v76;
            v72 = (~(v78 >> 31) & v78) + *(uint32_u *)&local_88[32];
        }
        if (v55 != v59) {
            v79 = a1->f0x94_32;
            v80 = v79 == v59 ? 0 : v54 - (uint32_t)v52;
            if (v79 < v59) {
                v81 = v60 + 2;
                memmove(v60, v81, v57 + ((uint64_t)v56 << 1) - (uint64_t)v81);
                v82 = (void *)a1->f0x98_64;
                v83 = v82 + ((uint64_t)a1->f0x88_32 << 1);
                v84 = (uint32_t)(((uint64_t)v83 - (uint64_t)v60) >> 1);
                if (v80 == v84) goto L_b56;
                *(uint16_u *)(v83 - 2) = *(uint16_u *)v82;
                v85 = v80 + ~v84;
                v57 = (void *)a1->f0x98_64;
                v60 = v82;
            } else {
                v85 = v80;
            }
            if (v85 != 0) {
                v86 = v60 + 2;
                memmove(v60, v86, v57 + ((uint64_t)a1->f0x94_32 << 1) - (uint64_t)v86);
            }
        L_b56:
            v87 = a1->f0x88_32;
            v54 = a1->f0x8c_32;
            v88 = v87 + (uint64_t)a1->f0x94_32 - 1;
            a1->f0x94_32 = v88 - (v88 < v87 ? 0 : v87);
        } else {
            v89 = v55 + 1;
            a1->f0x90_32 = v89 - (v89 < v56 ? 0 : v56);
        }
        a1->f0x8c_32 = v54 - 1;
        v90 = a1->f0xa4_32;
        if (v90 != a1->f0xa0_32) {
            v91 = v90;
            v92 = (void *)a1->f0xa8_64;
        } else {
            v93 = (v90 < 2 ? 1 : v90 >> 1) + v90;
            v92 = (void *)sub_144d9c140(2, (uint64_t)v93 << 1);
            v94 = a1->f0xa4_32;
            if (v94 != 0) {
                memcpy(v92, a1->f0xa8_64, (uint64_t)v94 << 1);
            }
            v95 = a1->f0xa8_64;
            if (v95 != 0) {
                sub_144d9c130(v95);
            }
            a1->f0xa8_64 = (uint64_t)v92;
            a1->f0xa0_32 = v93;
            v91 = a1->f0xa4_32;
        }
        a1->f0xa4_32 = v91 + 1;
        *(uint16_u *)(v92 + ((uint64_t)(uint32_t)v91 << 1)) = v61;
        v54 = a1->f0x8c_32;
        v53 = v72;
    } while ((uint32_t)v52 < v54);
    return;
}
