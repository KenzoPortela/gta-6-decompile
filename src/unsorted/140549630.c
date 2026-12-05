#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140549630.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1401c0190.h"
#include "unsorted/1402956d0.h"
#include "unsorted/1406ca1b0.h"
#include "unsorted/1409f3640.h"
#include "unsorted/14121da50.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f998c0.h"
#include "unsorted/145082fa0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/14518c6d0.h"

void sub_140549630(struct s_140549630_0 *a1, struct s_140549630_1 *a2)
{
    uint32_t v1, v2, v5, v7, v11, v12, v14, v16, v17, v18, v20, v22, v25, v27, v29, v30, v32, v33, v36,
        v38, v44, v46, v51, v54, v59, v61, v62, v63, v64, v68, v69, v70, v71, v74, v75, v81;
    uint64_t v3, v4, v6, v10, v15, v24, v26, v31, v35, v41, v43, v47, v48, v49, v50, v55, v56, v57, v58,
        v65, v66, v67, v73, v76, v78, v79, v80;
    uint8_t v8;
    struct s_140549630_0 *v9;
    int32_t v13;
    struct s_140549630_41 *v19;
    struct s_140549630_42 *v21;
    struct s_140549630_43 *v23;
    struct s_140549630_32 *v28;
    struct s_140549630_33 *v34;
    struct s_140549630_34 *v37;
    struct s_140549c50_0 *v39;
    void *v40, *v45;
    struct s_140549630_39 *v42;
    struct s_140549630_35 *v52;
    struct s_140549630_40 *v53;
    struct s_140549630_36 *v60;
    struct s_140549630_37 *v72;
    struct s_140549630_38 *v77;
    uint8_t local_478[48];
    uint8_t local_448[8];
    uint64_t local_440;
    uint8_t local_438[1016];

    v1 = a2->f0x4_32;
    v2 = v1 + 1;
    a2->f0x4_32 = v2;
    *(ptr_u *)((void *)a2 + ((uint64_t)v1 << 3) + 8) = a1;
    v3 = *(uint64_u *)&g_14ab56e38;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v1 + 2;
        a2->f0x4_32 = v5;
        *(uint64_u *)((void *)a2 + ((uint64_t)v2 << 3) + 8) = v3;
        v4 = v5;
    }
    v6 = sub_144e72d10(a1->f0x20_64);
    v7 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        v8 = (uint8_t)sub_144dc3fc0(v7);
        v9 = a1;
    } else {
        v9 = (struct s_140549630_0 *)sub_144e4f2a0(v7);
        v10 = sub_144dc3fc0(v7);
        v8 = v10;
        if (__builtin_expect(!!(((v9 != NULL) | ((uint8_t)v10 ^ 1)) == 0), 0)) {
            v9 = (struct s_140549630_0 *)sub_144e72cf0(v7);
        }
        if (v9 == NULL) goto L_b5;
        if (__builtin_expect(!!(v9 != a1), 0)) {
            if ((uint64_t)v9 != sub_144de6230(v7)) {
                v11 = v4 + 1;
                a2->f0x4_32 = v11;
                *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v9;
                v4 = v11;
            }
        }
    }
    v12 = v9->f0x9c_32;
    v13 = (uint32_t)sub_145082fa0(v12);
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = 0;
        do {
            v15 = sub_1401c0190(v9->f0x9c_32, v14);
            if (__builtin_expect(!!(((v15 == (uint64_t)a1) | (v15 == 0)) == 0), 0)) {
                v16 = v4 + 1;
                a2->f0x4_32 = v16;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v15;
                v4 = v16;
            }
            v17 = v14 + 1;
            v14 = v17;
        } while ((uint32_t)v13 != v14);
        v18 = v9->f0x9c_32;
    } else {
        v18 = v12;
    }
    v19 = (struct s_140549630_41 *)sub_144f99da0(v18);
    v20 = a2->f0x0_32;
    while (v19 != NULL) {
        v21 = (struct s_140549630_42 *)sub_1450ed6c0(v19->f0x9c_32);
        if ((void *)v19 == a1 || v21->f0x14c_8 == 0) goto continue_b67;
        if (__builtin_expect(!!((uint32_t)v4 == v20), 1)) {
            return;
        }
        v22 = v4 + 1;
        a2->f0x4_32 = v22;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v19;
        v4 = v22;
    continue_b67:
        v19 = (struct s_140549630_41 *)v21->f0x20_64;
    }
L_b5:
    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        v23 = (struct s_140549630_43 *)sub_144e2a320(a1->f0x9c_32);
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            v24 = v23->f0x20_64;
            if (v24 != 0) {
                if ((uint32_t)v4 == a2->f0x0_32) {
                    return;
                }
                v25 = v4 + 1;
                a2->f0x4_32 = v25;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v24;
                v4 = v25;
            }
            v26 = v23->f0x28_64;
            if (v26 != 0) {
                if ((uint32_t)v4 == a2->f0x0_32) {
                    return;
                }
                v27 = v4 + 1;
                a2->f0x4_32 = v27;
                *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v26;
                v4 = v27;
            }
        }
    }
    v28 = (struct s_140549630_32 *)sub_144e72cf0(a1->f0x9c_32);
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        v29 = a2->f0x0_32;
        if (__builtin_expect(!!((uint32_t)v4 == v29), 1)) {
            return;
        }
        v30 = v4 + 1;
        a2->f0x4_32 = v30;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v28;
        if (v8 != 0) {
            if (v30 == v29) {
                return;
            }
            v31 = sub_144e72cf0(v28->f0x9c_32);
            v32 = (uint32_t)v4 + 2;
            a2->f0x4_32 = v32;
            *(uint64_u *)((void *)a2 + ((uint64_t)v30 << 3) + 8) = v31;
            v4 = v32;
        } else {
            v4 = v30;
        }
    }
    v33 = a1->f0x9c_32;
    v34 = (struct s_140549630_33 *)sub_144f99da0(v33);
    if (v34 == NULL) {
        v35 = v33;
    } else {
        v36 = a2->f0x0_32;
        do {
            v37 = (struct s_140549630_34 *)sub_1450ed6c0(v34->f0x9c_32);
            if (v37 == NULL) break;
            if ((void *)v34 == a1 || v37->f0x14c_8 == 0) goto continue_b14;
            if (__builtin_expect(!!((uint32_t)v4 == v36), 1)) {
                return;
            }
            v38 = v4 + 1;
            a2->f0x4_32 = v38;
            *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 3) + 8) = v34;
            v4 = v38;
        continue_b14:
            v34 = (struct s_140549630_33 *)v37->f0x20_64;
        } while (v34 != NULL);
        v35 = a1->f0x9c_32;
    }
    v39 = (struct s_140549c50_0 *)sub_14518cf60((uint32_t)v35);
    if (v39 != NULL) {
        if (__builtin_expect(!!((uint32_t)v4 == a2->f0x0_32), 0)) {
            return;
        }
        sub_140549c50(v39, a2);
        v35 = a1->f0x9c_32;
    }
    v40 = (void *)sub_144f516d0((uint32_t)v35);
    if (v40 != NULL) {
        v41 = 0;
        do {
            if ((uint8_t)sub_14121da50(v40, (uint32_t)v41) == 0) goto continue_b35;
            v42 = *(ptr_u *)&g_14ab7ee48;
            local_440 = (uint64_t)local_438;
            *(uint64_u *)local_448 = 32;
            v43 = (uint64_t)v40 + 96 + v41 * 112;
            sub_1409f3ac0(v42->f0x0_32, v42->f0x8_64, *(uint32_u *)(v43 + 36), *(uint32_u *)(v43 + 40), local_448);
            v44 = *(uint32_u *)&local_448[4];
            v45 = (void *)local_440;
            if (__builtin_expect(!!(v44 == 0), 1)) {
                v35 = 0;
            } else {
                v46 = a2->f0x4_32;
                *(uint32_u *)&local_478[44] = a2->f0x0_32;
                v47 = 0;
                v35 = (v35 & 0xffffffffffffff00) | 1;
                do {
                    v48 = *(uint64_u *)(v45 + (v47 << 3));
                    if (v48 != 0) {
                        v49 = (uint64_t)v46 << 3;
                        if (v46 != 0) {
                            v50 = 0;
                            do {
                                if (*(uint64_u *)((void *)a2 + v50 + 8) == v48) goto L_140549902;
                                v50 = v50 + 8;
                            } while (v49 != v50);
                        }
                        if (v46 == *(uint32_u *)&local_478[44]) break;
                        v51 = v46 + 1;
                        a2->f0x4_32 = v51;
                        *(uint64_u *)((void *)a2 + v49 + 8) = v48;
                        v46 = v51;
                        goto continue_b45;
                    }
                L_140549902:
                continue_b45:
                    v47 = v47 + 1;
                    v35 = (v35 & 0xffffffffffffff00) | (uint8_t)(v47 < v44);
                } while (v47 != v44);
            }
            *(uint32_u *)&local_448[4] = 0;
            if ((void *)local_438 != v45 && v45 != NULL) {
                sub_144d9c130(v45);
            }
            if (((uint8_t)v35 & 1) != 0) {
                return;
            }
        continue_b35:
            v41 = v41 + 1;
        } while (v41 != 8);
        v35 = a1->f0x9c_32;
    }
    v52 = (struct s_140549630_35 *)sub_144e4f2e0((uint32_t)v35);
    if (__builtin_expect(!!(v52 != NULL), 1)) {
        v53 = (struct s_140549630_40 *)v52->f0xd8_64;
        if (v53 != NULL) {
            if (v53->f0x1c4_32 != 0) {
                v54 = a2->f0x0_32;
                v55 = a2->f0x4_32;
                v56 = 120;
                v57 = 0;
                do {
                    if (v54 == (uint32_t)v55) {
                        return;
                    }
                    v58 = sub_14152eca0(*(uint32_u *)(v53->f0x1c8_64 + v56));
                    v59 = v55 + 1;
                    v57 = v57 + 1;
                    a2->f0x4_32 = v59;
                    *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)v55 << 3) + 8) = v58;
                    v55 = v59;
                    v56 = v56 + 656;
                } while (v57 < v53->f0x1c4_32);
                v35 = a1->f0x9c_32;
            }
        }
    }
    v60 = (struct s_140549630_36 *)sub_144dc1e80((uint32_t)v35);
    if (v60 != NULL) {
        v61 = v60->f0xfc_32;
        if (v61 != 0) {
            v62 = a2->f0x0_32;
            v63 = 0;
            v64 = a2->f0x4_32;
            for (;;) {
                v65 = sub_1406ca1b0(v60, v63);
                if (v65 != 0) {
                    v66 = (uint64_t)v64 << 3;
                    if (v64 != 0) {
                        v67 = 0;
                        do {
                            if (*(uint64_u *)((void *)a2 + v67 + 8) == v65) goto L_b86;
                            v67 = v67 + 8;
                        } while (v66 != v67);
                    }
                    if (v64 == v62) {
                        return;
                    }
                    v68 = v64 + 1;
                    a2->f0x4_32 = v68;
                    *(uint64_u *)((void *)a2 + v66 + 8) = v65;
                    v64 = v68;
                }
            L_b86:
                v69 = v63 + 1;
                if (v69 == v61) break;
                v63 = v69;
            }
        }
    }
    *(uint64_u *)local_448 = 256;
    sub_144f998c0(local_448, a1, 0);
    v70 = *(uint32_u *)&local_448[4];
    if (v70 == 0) {
        return;
    }
    v71 = a2->f0x0_32;
    v72 = *(ptr_u *)&g_14abbf348;
    v73 = (uint64_t)&local_440;
    v74 = a2->f0x4_32;
    for (;;) {
        v75 = *(uint32_u *)v73;
        v76 = v72->f0x28_64 + ((uint32_t)(uint16_t)v75 << 4);
        if (*(uint16_u *)(v76 + 8) != (uint16_t)(v75 >> 16)) goto continue_b31;
        v77 = *(ptr_u *)v76;
        if (v77 == NULL || (v77->f0x154_8 & 1) == 0) goto continue_b31;
        v78 = v77->f0x48_64;
        if (v78 == 0) goto continue_b31;
        v79 = (uint64_t)v74 << 3;
        if (v74 != 0) {
            v80 = 0;
            do {
                if (*(uint64_u *)((void *)a2 + v80 + 8) == v78) goto continue_b31;
                v80 = v80 + 8;
            } while (v79 != v80);
        }
        if (v74 == v71) {
            return;
        }
        v81 = v74 + 1;
        a2->f0x4_32 = v81;
        *(uint64_u *)((void *)a2 + v79 + 8) = v78;
        v74 = v81;
    continue_b31:
        v73 = v73 + 4;
        if (v73 == (uint64_t)local_478 + ((uint64_t)v70 << 2) + 56) {
            return;
        }
    }
}

void sub_140549c50(struct s_140549c50_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x24_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x28_64 + (v1 << 3));
            VCALL(v2, 12)(v2, a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x24_32);
    }
    return;
}
