#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140096520.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1458d61b0.h"

void sub_140096520(struct s_140096520_0 *a1, uint64_t a2, uint64_t a3, struct s_140096520_3 *a4)
{
    uint32_t v1, v2, v9, v10, v14, v18, v19, v21, v22, v23, v26, v27, v31, v33, v35, v43, v45, v47;
    bool v3, v8, v15, v20, v28, v32, v37, v41, v44, v49, v53;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v16, v24, v25, v29, v30, v42;
    void *v17;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[8] = a2;
    v1 = a4->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a4->f0x0_32;
            v3 = v1 == v2;
            a4->f0x0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint64_u *)&local_58[8];
            v5 = a3 - v4;
            if (a3 == v4) {
                sub_140323580(a4); return;
            }
            v6 = a1->f0x4_32;
            v7 = v5 >> 3;
            v8 = (uint32_t)(v5 >> 3) == 0;
            if (!v8) {
                v9 = a1->f0x0_32;
                for (;;) {
                    v10 = v6 + v7;
                    if (v10 > v9) {
                        v11 = a1->f0x8_64;
                        v12 = v9;
                        v13 = v11 + ((uint64_t)v9 << 3);
                        goto L_b24;
                    }
                    v14 = a1->f0x4_32;
                    v15 = (uint32_t)v6 == v14;
                    a1->f0x4_32 = v15 ? v10 : v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v6 : (uint64_t)v14;
                    if ((uint32_t)v6 != v14) {
                        v6 = v16;
                    } else {
                        break;
                    }
                }
                v17 = (void *)((v16 << 3) + a1->f0x8_64);
                if (v5 != 8) {
                    memcpy(v17, *(uint64_u *)&local_58[8], v5);
                    v6 = v16;
                } else {
                    *(uint64_u *)v17 = *(uint64_u *)*(uint64_u *)&local_58[8];
                    v6 = v16;
                }
            }
            v11 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = v11 + (v6 << 3);
        L_b24:
            sub_140323580(a4);
            if (v13 != v11 + (v12 << 3)) {
                return;
            }
            *(uint64_u *)&local_58[16] = v5;
            v18 = a4->f0x0_32;
            for (;;) {
                if ((v18 & 0x10000ff) == 0) {
                    v19 = a4->f0x0_32;
                    v20 = v18 == v19;
                    a4->f0x0_32 = v20 ? v18 | 0x1000000 : v19;
                    if (v18 != v19) {
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = a1->f0x0_32;
                    v22 = a1->f0x4_32 + (uint32_t)(v5 >> 3);
                    if (v21 < v22) {
                        sub_1458d61b0(a1, v22);
                        v23 = a1->f0x0_32;
                    } else {
                        v23 = v21;
                    }
                    v24 = *(uint64_u *)&local_58[16];
                    if (!v8) {
                        v25 = a1->f0x4_32;
                        for (;;) {
                            v26 = v25 + v7;
                            if (v26 > v23) {
                                sub_140465670(a4); return;
                            }
                            v27 = a1->f0x4_32;
                            v28 = (uint32_t)v25 == v27;
                            a1->f0x4_32 = v28 ? v26 : v27;
                            v29 = v28 ? v25 : (uint64_t)v27;
                            if ((uint32_t)v25 != v27) {
                                v25 = v29;
                            } else {
                                break;
                            }
                        }
                        memcpy(((uint64_t)(uint32_t)v29 << 3) + a1->f0x8_64, *(uint64_u *)&local_58[8], v24);
                    }
                    sub_140465670(a4); return;
                }
                v30 = v18;
                v31 = a4->f0x0_32;
                v32 = v18 == v31;
                a4->f0x0_32 = v32 ? v18 + 0x10000 : v31;
                if (v18 != v31) {
                    v18 = v32 ? v30 : (uint64_t)v31;
                    continue;
                }
                v33 = ((uint32_t)a4->f0x10_64 >> 7) & 0xffffff;
                v34 = a4->f0x10_64;
                v35 = v33;
                while (v35 != 0) {
                    if (v34 < 4294967296) {
                        pause();
                        v34 = a4->f0x10_64;
                    } else {
                        v36 = a4->f0x10_64;
                        v37 = v34 == v36;
                        a4->f0x10_64 = v37 ? v34 + -4294967296 : v36;
                        v38 = v37 ? v34 : v36;
                        if (v34 == v38) goto L_b42;
                        v34 = v38;
                    }
                    v35 = v35 - 1;
                }
                v39 = a4->f0x10_64;
                do {
                    *(uint64_u *)local_58 = v39;
                    for (; v39 <= 4294967295; v39 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180((void *)a4 + 16, 1, local_58) != 0) goto L_b42;
                    }
                    v40 = a4->f0x10_64;
                    v41 = v39 == v40;
                    a4->f0x10_64 = v41 ? v39 + -4294967296 : v40;
                    v39 = v41 ? v39 : v40;
                } while (*(uint64_u *)local_58 != (uint64_t)v39);
            L_b42:
                v18 = v30;
            }
        } else {
            v42 = v1;
            v43 = a4->f0x0_32;
            v44 = v1 == v43;
            a4->f0x0_32 = v44 ? v1 + 256 : v43;
            if (v1 != v43) {
                v1 = v44 ? v42 : (uint64_t)v43;
                continue;
            }
            v45 = ((uint32_t)a4->f0x8_64 >> 7) & 0xffffff;
            v46 = a4->f0x8_64;
            v47 = v45;
            while (v47 != 0) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = a4->f0x8_64;
                } else {
                    v48 = a4->f0x8_64;
                    v49 = v46 == v48;
                    a4->f0x8_64 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b16;
                    v46 = v50;
                }
                v47 = v47 - 1;
            }
            v51 = a4->f0x8_64;
            do {
                *(uint64_u *)local_58 = v51;
                for (; v51 <= 4294967295; v51 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a4 + 8, 1, local_58) != 0) goto L_b16;
                }
                v52 = a4->f0x8_64;
                v53 = v51 == v52;
                a4->f0x8_64 = v53 ? v51 + -4294967296 : v52;
                v51 = v53 ? v51 : v52;
            } while (*(uint64_u *)local_58 != (uint64_t)v51);
        L_b16:
            v1 = v42;
        }
    }
}
