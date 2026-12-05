#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006170.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140300240.h"
#include "unsorted/1404a9040.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141746230.h"
#include "unsorted/1432ec5c0.h"
#include "unsorted/143815580.h"
#include "unsorted/143d45290.h"
#include "unsorted/143d452a0.h"
#include "unsorted/143d452c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e68150.h"
#include "unsorted/145285440.h"

void sub_1403303f0(struct s_1403303f0_0 *a1)
{
    struct s_1403303f0_32 *v1;
    uint32_t v2, v3, v6, v10, v11, v15, v22, v23, v24, v25, v31, v33, v38, v40, v42, v45, v47, v51, v58,
        v59, v60, v62, v64;
    struct s_1403303f0_33 *v4;
    uint64_t v5, v14, v20, v21, v28, v32, v35, v36, v37, v41, v50, v56, v57, v65;
    struct s_1403303f0_34 *v7;
    struct s_1403303f0_35 *v8;
    struct s_1403303f0_36 *v9, *v16;
    void *v12, *v13, *v18, *v19, *v26, *v29, *v30, *v39, *v48, *v49, *v54, *v55;
    int32_t v17, v53;
    struct s_1403303f0_38 *v27;
    struct s_1403303f0_39 *v34;
    struct s_1403303f0_40 *v43;
    struct s_1403303f0_37 *v44;
    struct s_1403303f0_41 *v46;
    struct s_1403303f0_42 *v52;
    struct s_1403303f0_43 *v61;
    struct s_141746230_0 *v63;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];

    v1 = (struct s_1403303f0_32 *)sub_1404a90c0(a1->f0x9c_32);
    v2 = v1->f0x0_32;
    v3 = v1->f0x48_32;
    v4 = (struct s_1403303f0_33 *)a1->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    if ((uint8_t)sub_143815820(0, v2, v3, v5) != 0) {
        v6 = v3;
    } else {
        v1->f0x40_64 = 0;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_143815bc0(local_60, a1->f0x20_64);
        v6 = *(uint32_u *)local_60;
    }
    if ((v2 | v6) == 0) {
        v1->f0x40_64 = 0;
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_143815bc0(local_60, a1->f0x20_64);
        v6 = *(uint32_u *)local_60;
    }
    if (v6 != 0) {
        sub_143815be0(a1, 1, v6, (void *)v1 + 104); return;
    }
    v7 = (struct s_1403303f0_34 *)sub_144e68150(a1->f0x9c_32);
    sub_143d45290(v7);
    v8 = *(ptr_u *)&g_14a922f28;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = v1->f0x0_32;
        if (v10 == 0) {
            v9 = NULL;
        } else {
            if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                v11 = v8->f0x14_32;
                if (v11 == 0) {
                    v9 = NULL;
                    goto L_b28;
                }
                v12 = (void *)v8->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                for (;;) {
                    v15 = *(uint32_u *)(v12 + v14);
                    v16 = v13 + v15;
                    if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v10) break;
                    v14 = v14 + 4;
                    if ((uint64_t)v11 << 2 == v14) {
                        v9 = NULL;
                        goto L_b28;
                    }
                }
            } else {
                v17 = v8->f0x14_32 - 1;
                if (v17 < 0) {
                    v9 = NULL;
                    goto L_b28;
                }
                v18 = (void *)v8->f0x18_64;
                v19 = *(ptr_u *)&g_14ab83ec0;
                v20 = 0;
                v21 = (uint32_t)v17;
                for (;;) {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
                    v16 = v19 + v23;
                    v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
                    if (v24 == v10) break;
                    if (v24 > v10) {
                        v21 = v22 - 1;
                    } else {
                        v20 = v22 + 1;
                    }
                    if ((int32_t)v20 > (int32_t)v21) {
                        v9 = NULL;
                        goto L_b28;
                    }
                }
            }
            if (v16 == NULL) {
                v9 = NULL;
            } else {
                v9 = v16->f0x19_8 != 0 ? v16 : NULL;
            }
        }
    }
L_b28:
    sub_1452891d0(v9, v1);
    if (v7->f0x2e0_32 != 0) {
        *(uint32_u *)&local_60[4] = 0;
        v25 = 0;
        v26 = (void *)v1 + 72;
    } else {
        sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), local_60);
        if (*(uint32_u *)local_60 == 0) {
            *(uint32_u *)&local_60[4] = 0;
            v25 = 0;
            v26 = (void *)v1 + 72;
        } else {
            v27 = *(ptr_u *)&g_14a922f30;
            v28 = *(uint64_u *)(a1->f0x20_64 + 96);
            if (v27->f0x20_8 == 0) {
                v29 = *(ptr_u *)&g_14ab83ec0;
            } else {
                v29 = *(ptr_u *)&g_14ab83ec0;
                if (v27->f0x21_8 != 1) {
                    v30 = (void *)v27->f0x18_64;
                    v31 = v27->f0x14_32 - 1;
                    v32 = v31 >> 1;
                    v33 = *(uint32_u *)(v30 + (v32 << 2));
                    v34 = v29 + v33;
                    v35 = *(uint64_u *)((v33 != 0 ? (uint64_t)v34 : (uint64_t)v33) + 32);
                    if (v35 == v28) goto L_b43;
                    v36 = 0;
                    v37 = v31;
                    do {
                        if (v35 > v28) {
                            v37 = (uint32_t)v32 - 1;
                        } else {
                            v36 = (uint32_t)v32 + 1;
                        }
                        v32 = (uint32_t)(v36 + v37) >> 1;
                        v38 = *(uint32_u *)(v30 + (v32 << 2));
                        v34 = v29 + v38;
                        v35 = *(uint64_u *)((v38 != 0 ? (uint64_t)v34 : (uint64_t)v38) + 32);
                    } while (v35 != v28);
                    goto L_b43;
                }
            }
            v39 = (void *)v27->f0x18_64;
            v40 = *(uint32_u *)v39;
            v34 = v29 + v40;
            if (*(uint64_u *)((v40 != 0 ? (uint64_t)v34 : (uint64_t)v40) + 32) != v28) {
                v41 = 4;
                do {
                    v42 = *(uint32_u *)(v39 + v41);
                    v34 = v29 + v42;
                    v41 = v41 + 4;
                } while (*(uint64_u *)((v42 != 0 ? (uint64_t)v34 : (uint64_t)v42) + 32) != v28);
            }
        L_b43:
            v43 = (struct s_1403303f0_40 *)sub_1401ec9a0(*(uint64_u *)((v34->f0x19_8 != 0 ? (uint64_t)v34 : 0) + 16));
            sub_143d452a0(v7, v43->f0x4_32, v43->f0x8_64);
            sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), &local_54);
            sub_143d452c0(v7, local_54);
            v44 = (struct s_1403303f0_37 *)v9->f0x10_64;
            sub_140019da0(v44->f0x10_32, local_60);
            *(uint32_u *)&local_60[4] = *(uint32_u *)local_60;
            sub_1432ec5c0(v44, local_60);
            v25 = *(uint32_u *)local_60;
            v26 = (void *)v1 + 72;
        }
    }
    do {
        v26 = v26 - 8;
        v45 = *(uint32_u *)v26;
        if (v45 == 0) continue;
        v46 = *(ptr_u *)&g_14a922f28;
        if (v46 == NULL) continue;
        if (v46->f0x20_8 != 1 || v46->f0x21_8 == 1) {
            v47 = v46->f0x14_32;
            if (v47 == 0) continue;
            v48 = (void *)v46->f0x18_64;
            v49 = *(ptr_u *)&g_14ab83ec0;
            v50 = 0;
            for (;;) {
                v51 = *(uint32_u *)(v48 + v50);
                v52 = v49 + v51;
                if (*(uint32_u *)((v51 != 0 ? (uint64_t)v52 : (uint64_t)v51) + 32) == v45) break;
                v50 = v50 + 4;
                if ((uint64_t)v47 << 2 == v50) goto continue_b70;
            }
        } else {
            v53 = v46->f0x14_32 - 1;
            if (v53 < 0) continue;
            v54 = (void *)v46->f0x18_64;
            v55 = *(ptr_u *)&g_14ab83ec0;
            v56 = 0;
            v57 = (uint32_t)v53;
            for (;;) {
                v58 = (uint32_t)(v56 + v57) >> 1;
                v59 = *(uint32_u *)(v54 + ((uint64_t)v58 << 2));
                v52 = v55 + v59;
                v60 = *(uint32_u *)((v59 != 0 ? (uint64_t)v52 : (uint64_t)v59) + 32);
                if (v60 == v45) break;
                if (v60 > v45) {
                    v57 = v58 - 1;
                } else {
                    v56 = v58 + 1;
                }
                if ((int32_t)v56 > (int32_t)v57) goto continue_b70;
            }
        }
        if (v52 == NULL || v52->f0x19_8 != 1) continue;
        v61 = (struct s_1403303f0_43 *)v52->f0x10_64;
        v62 = v61->f0xc_32;
        sub_140019da0(v62, local_60);
        if (*(uint32_u *)local_60 != 0) {
            sub_140019da0(v62, &local_58);
            if (local_58 != v7->f0x2e0_32) continue;
        }
        v63 = (struct s_141746230_0 *)sub_1408a1820(a1->f0x9c_32);
        if (v63 != NULL) {
            sub_141746230(v63, sub_1401ec9a0(v61));
            v61 = (struct s_1403303f0_43 *)v52->f0x10_64;
        }
        if ((uint8_t)sub_140006170(v61->f0x14_32) != 0) {
            sub_1432ec5c0(v61, local_60);
            v25 = *(uint32_u *)local_60;
        }
    continue_b70:;
    } while (v26 != v1);
    v64 = v1->f0x6c_32;
    *(uint64_u *)local_50 = v1->f0x70_64;
    *(uint32_u *)&local_50[8] = v64;
    sub_1438160a0(a1, v7, local_50, *(uint32_u *)&local_60[4], v25, 1, 0, 0);
    v1->f0x6c_32 = 0;
    v65 = v1->f0x70_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    v1->f0x70_64 = 0;
    v1->f0x68_32 = 0;
    v7->f0x4e9_8 = v7->f0x4e9_8 & 0xfd;
    v7->f0x4ec_8 = 1;
    return;
}
