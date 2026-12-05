#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b7280.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403d6010.h"
#include "unsorted/1404610e0.h"
#include "unsorted/141564c90.h"
#include "unsorted/1420151e0.h"
#include "unsorted/142553500.h"
#include "unsorted/14334f100.h"
#include "unsorted/144056f70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/145a58610.h"

void sub_1404b7280(struct s_1404b7280_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v10, v25, v35, v36, v37, v39, v41, v42, v43, v47, v59, v62, v65, v66;
    struct s_1404b7280_32 *v2;
    uint64_t v5, v6, v9, v11, v16, v18, v22, v24, v29, v30, v32, v49, v50, v51, v55, v58, v60, v61, v63,
        v64, v69;
    uint128_t v7, v8, v13;
    void *v12, *v23, *v27, *v38, *v40, *v52, *v54, *v67, *v70;
    struct s_1404b7280_33 *v14;
    float v15;
    struct s_1404b7280_34 *v17, *v21, *v28, *v31;
    uint16_t v19, v20, v48, v53;
    struct s_1404b7280_0 *v26, *v33;
    struct s_1404b7280_36 *v34;
    uint8_t v44, v57;
    struct s_1404b7280_38 *v45;
    struct s_1404b7280_39 *v46;
    v256_t v56;
    struct s_144d9e2f0_0 *v68;
    uint8_t local_149;
    uint8_t local_148[40];
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint8_t local_d8[102];
    uint8_t local_68[16];

    *(uint64_u *)&local_148[32] = a4;
    local_149 = a3;
    if (a2 == 0) {
        return;
    }
    sub_1404610e0(local_118, a2);
    v1 = *(uint32_u *)local_118;
    *(uint64_u *)&local_148[24] = v1;
    v2 = (struct s_1404b7280_32 *)sub_144056f70(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if ((v3 != 0 || v2->f0x1c_32 != 0) && a1->f0x30_8 == 3) {
        if (local_149 != 0) {
            if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
                v4 = v2->f0x1c_32;
                if (v4 == 0) goto L_b14;
                if (v2->f0x20_8 == 1) {
                    v5 = v4;
                    sub_145a58610(a1, v5, 0);
                    goto L_b14;
                }
                v6 = v4;
                v7 = 0;
                v8 = 0x3f800000;
            } else {
                if (v3 == 0) goto L_b14;
                if (v2->f0x20_8 == 1) {
                    v9 = v3;
                    sub_145a58610(a1, v9, 0);
                    goto L_b14;
                }
                v6 = v3;
                v7 = 0;
                v8 = 0x3f800000;
            }
            sub_141564c90(a1, v6, v7, v8, 0, 0, 0);
        }
    }
L_b14:
    if (a1->f0x30_8 == 3) {
        v10 = v2->f0x98_32;
        if (v10 != 0) {
            sub_142553500(a1, v10);
        }
    }
    if (v2->f0x90_16 == 0) {
        return;
    }
    *(ptr_u *)&local_148[16] = (void *)v2 + 48;
    v11 = 0;
    do {
        v12 = (void *)v2->f0x88_64;
        *(uint128_t *)local_148 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(local_148, local_68);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v13);
        v14 = v12 + v11 * 80;
        v15 = *(float_u *)((void *)v14 + 64);
        if (as_f32((uint32_t)v13) > v15 * v15) {
            return;
        }
        v16 = *(uint64_u *)((void *)v14 + 16);
        if (v16 != 0) {
            v17 = (struct s_1404b7280_34 *)a1->f0x20_64;
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x60_64;
            }
            if (v18 != v16) {
                v19 = v14->f0x8_16;
                goto L_b33;
            }
        }
        v20 = v14->f0x8_16;
        if (v20 != 0) {
            v21 = (struct s_1404b7280_34 *)a1->f0x20_64;
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v22 = v21->f0x60_64;
            }
            v23 = (void *)v14->f0x0_64;
            v24 = 0;
            do {
                if (*(uint64_u *)(v23 + v24) == v22) goto L_b59;
                v24 = v24 + 8;
            } while ((uint32_t)v20 << 3 != v24);
            v19 = v20;
        L_b33:
            v25 = a1->f0x9c_32;
            v26 = (struct s_1404b7280_0 *)sub_144f99da0(v25);
            if (v19 != 0) {
                if (v26 != NULL) {
                    v27 = (void *)v14->f0x0_64;
                    do {
                        v28 = (struct s_1404b7280_34 *)v26->f0x20_64;
                        if (v28 == NULL) {
                            v29 = 0;
                        } else {
                            v29 = v28->f0x60_64;
                        }
                        v30 = 0;
                        do {
                            if (*(uint64_u *)(v27 + v30) != v29) goto continue_1404b7497;
                            a1 = v26;
                            goto L_b59;
                        continue_1404b7497:
                            v30 = v30 + 8;
                        } while ((uint32_t)v19 << 3 != v30);
                        v26 = *(ptr_u *)(sub_1450ed6c0(v26->f0x9c_32) + 32);
                    } while (v26 != NULL);
                    v26 = NULL;
                }
            }
            for (; v26 != NULL; v26 = *(uint64_u *)(sub_1450ed6c0(v26->f0x9c_32) + 32)) {
                v31 = (struct s_1404b7280_34 *)v26->f0x20_64;
                if (v31 == NULL) {
                    v32 = 0;
                } else {
                    v32 = v31->f0x60_64;
                }
                if (v32 != v16) continue;
                a1 = v26;
                goto L_b59;
            }
            if (v11 == (uint32_t)v2->f0x90_16 - 1 && v2->f0x48_32 != 0 && v2->f0x24_32 != 0) {
                v33 = (struct s_1404b7280_0 *)sub_144f99da0(v25);
                while (v33 != NULL) {
                    v34 = (struct s_1404b7280_36 *)sub_1450ed6c0(v33->f0x9c_32);
                    if ((uint8_t)sub_14334f100(v33, v2) == 0) goto continue_1404b74ff;
                    v14 = *(ptr_u *)&local_148[16];
                    a1 = v33;
                    goto L_b59;
                continue_1404b74ff:
                    v33 = (struct s_1404b7280_0 *)v34->f0x20_64;
                }
            }
            goto continue_b60;
        }
    L_b59:
        v35 = v14->f0x18_32;
        if (v35 == 0) goto continue_b60;
        sub_1403d6010(&local_11c, 5, v35);
        v36 = local_11c;
        if (v36 != 0) {
            v37 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v36 % *(uint32_u *)&g_147bbaa30) << 2));
            if (v37 != -1) {
                v38 = *(ptr_u *)&g_147bbaa18;
                v39 = v37;
                for (;;) {
                    v40 = v38 + (uint64_t)v39 * 12;
                    if (*(uint32_u *)v40 == v36) break;
                    v41 = *(uint32_u *)(v40 + 8);
                    if (v41 == -1) goto L_b72;
                    v39 = v41;
                }
                v42 = *(uint32_u *)(v40 + 4);
                if (v42 != -1) {
                    v43 = v42 & 0x3fffff;
                    if (v43 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, local_118, ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v43);
                        if ((uint8_t)sub_144da2360(local_118) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    L_b72:
        *(ptr_u *)&local_118[8] = local_108;
        *(uint64_u *)local_118 = 5;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint32_u *)&local_d8[80] = 0x1ffff;
        v44 = a1->f0x30_8;
        v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
        v46 = *(ptr_u *)&local_148[32];
        v47 = (uint32_t)(((uint64_t)a1 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_d8[80] = ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v44 & 0x1f) << 17) | v47);
        if ((void *)local_d8 != v14) {
            v48 = v14->f0x8_16;
            if (v48 != 0) {
                *(uint16_u *)&local_d8[8] = v48;
                *(uint16_u *)&local_d8[10] = v48;
                v49 = (uint32_t)v48 << 3;
                v50 = sub_144d9c140(8, v49);
                v51 = 0;
                do {
                    v52 = (void *)(v50 + v51);
                    if (v52 != NULL) {
                        *(uint64_u *)v52 = 0;
                    }
                    v51 = v51 + 8;
                } while (v49 != v51);
                *(uint64_u *)local_d8 = v50;
                v53 = *(uint16_u *)&local_d8[8];
                if (v53 != 0) {
                    v54 = (void *)v14->f0x0_64;
                    v55 = 0;
                    do {
                        *(uint64_u *)(v50 + v55) = *(uint64_u *)(v54 + v55);
                        v55 = v55 + 8;
                    } while ((uint32_t)v53 << 3 != v55);
                }
            }
        }
        v56 = *(v256_u *)((void *)v14 + 16);
        v57 = local_149;
        v58 = v57 == 0 ? (*(uint64_u *)&local_148[24] << 32) | v11 : 0;
        *(v256_u *)&local_d8[48] = *(v256_u *)((void *)v14 + 48);
        *(v256_u *)&local_d8[16] = v56;
        *(uint64_u *)&local_d8[88] = v58;
        *(uint32_u *)&local_d8[96] = v11;
        *(uint8_t *)&local_d8[100] = v57;
        *(uint8_t *)&local_d8[101] = v2->f0x21_8;
        v59 = v46->f0x4_32;
        if (v59 != 0) {
            v60 = 0;
            do {
                v61 = *(uint64_u *)((void *)v46 + v60 + 8);
                v62 = *(uint32_u *)&local_118[4];
                if (v62 != *(uint32_u *)local_118) {
                    v63 = v62;
                    v64 = *(uint64_u *)&local_118[8];
                } else {
                    v65 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                    if (v65 < 6) {
                        v66 = v62;
                        v64 = (uint64_t)local_108;
                    } else {
                        v64 = sub_144d9c140(4, (uint64_t)v65 << 3);
                        v66 = *(uint32_u *)&local_118[4];
                    }
                    v67 = *(ptr_u *)&local_118[8];
                    if (v66 != 0) {
                        memcpy(v64, v67, (uint64_t)v66 << 3);
                        v67 = *(ptr_u *)&local_118[8];
                    }
                    if (((v67 == NULL) | ((void *)local_108 == v67)) == 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint64_u *)&local_118[8] = v64;
                    *(uint32_u *)local_118 = v65;
                    v63 = *(uint32_u *)&local_118[4];
                }
                v60 = v60 + 8;
                *(uint32_u *)&local_118[4] = v63 + 1;
                *(uint64_u *)(v64 + ((uint64_t)(uint32_t)v63 << 3)) = v61;
            } while ((uint64_t)v59 << 3 != v60);
        }
        v68 = (struct s_144d9e2f0_0 *)a5;
        if (v68 != NULL) {
            sub_1420151e0(v68, local_d8);
        }
        sub_14334f1f0(local_118);
        if (*(uint16_u *)&local_d8[10] != 0) {
            v69 = *(uint64_u *)local_d8;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
        }
        *(uint32_u *)&local_118[4] = 0;
        v70 = *(ptr_u *)&local_118[8];
        if (((v70 == NULL) | ((void *)local_108 == v70)) != 0) {
            return;
        }
        sub_144d9c130(v70);
        return;
    continue_b60:
        v11 = v11 + 1;
    } while (v11 < v2->f0x90_16);
    return;
}
