#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee5a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140465670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"

void sub_140ee5a50(void *a1)
{
    sub_140ee5a80(a1 + 0x7680);
    sub_140ee5a80(a1 + 32); return;
}

void sub_140ee5a80(struct s_140ee5a80_0 *a1)
{
    uint32_t v1, v2, v7, v8, v10, v34, v40, v50, v57, v59, v61;
    bool v3, v58, v63, v67;
    struct s_140ee5a80_32 *v4;
    uint16_t v5, v6, v15, v17, v18, v19, v32, v41;
    uint64_t v9, v12, v13, v20, v21, v22, v23, v26, v33, v37, v38, v45, v47, v52, v54, v56;
    int32_t v11, v30, v44, v46, v49, v51;
    void *v14, *v16, *v24, *v25, *v27, *v29, *v31, *v35, *v36, *v39, *v42, *v53, *v55;
    v256_t v28, v43, v48;
    int64_t v60, v62, v64, v65, v66;
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = a1->f0x38_32;
    local_88 = (uint64_t)a1;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x38_32;
            v3 = v1 == v2;
            a1->f0x38_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(ptr_u *)&local_80[32] = (void *)a1 + 56;
            v4 = (struct s_140ee5a80_32 *)local_88;
            v5 = v4->f0x30_16;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = 0;
                v6 = v5;
                do {
                    v9 = v4->f0x28_64 + ((uint64_t)v8 << 6);
                    v10 = *(uint32_u *)(v9 + 20);
                    if ((int32_t)v10 >= 0) {
                        if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v9 + 16), v7) > v10) {
                            v4 = (struct s_140ee5a80_32 *)local_88;
                            v11 = (uint32_t)v6 - 1;
                            if (v11 <= (uint16_t)v8) {
                                v6 = v11;
                            } else {
                                v12 = (uint16_t)v8;
                                do {
                                    v13 = v4->f0x28_64 + (v12 << 6);
                                    *(v256_u *)v13 = *(v256_u *)(v13 + 64);
                                    *(uint8_t *)(v13 + 32) = *(uint8_t *)(v13 + 96);
                                    v14 = (void *)(v13 + 48);
                                    v15 = *(uint16_u *)v14;
                                    v16 = (void *)(v13 + 112);
                                    v17 = *(uint16_u *)v16;
                                    if (v15 == v17 || *(uint16_u *)(v13 + 50) == 0) {
                                        v18 = v15;
                                        v19 = v17;
                                    } else {
                                        v20 = *(uint64_u *)(v13 + 40);
                                        if (v20 == 0) {
                                            v18 = v15;
                                            v19 = v17;
                                        } else {
                                            sub_144d9c130(v20);
                                            v18 = *(uint16_u *)v14;
                                            v19 = *(uint16_u *)v16;
                                        }
                                    }
                                    if (v18 == v19) {
                                        v21 = *(uint64_u *)(v13 + 40);
                                    } else {
                                        *(uint16_u *)v14 = v19;
                                        *(uint16_u *)(v13 + 50) = v19;
                                        if (v19 == 0) {
                                            *(uint64_u *)(v13 + 40) = 0;
                                            goto continue_b39;
                                        }
                                        v22 = (uint32_t)v19 << 6;
                                        v21 = sub_144d9c140(16, v22);
                                        v23 = 0;
                                        do {
                                            v24 = (void *)(v21 + v23);
                                            if (v24 != NULL) {
                                                *(uint128_t *)(v24 + 16) = 0;
                                                *(uint64_u *)(v24 + 32) = 0x412000000001ffff;
                                                *(uint128_u *)(v24 + 40) = 0;
                                                *(uint64_u *)(v24 + 56) = 0;
                                            }
                                            v23 = v23 + 64;
                                        } while (v22 != v23);
                                        *(uint64_u *)(v13 + 40) = v21;
                                        v19 = *(uint16_u *)v14;
                                    }
                                    if (v19 == 0) goto continue_b39;
                                    v25 = *(ptr_u *)(v13 + 104);
                                    v26 = 0;
                                    do {
                                        v27 = v25 + v26;
                                        v28 = *(v256_u *)v27;
                                        v29 = (void *)(v21 + v26);
                                        *(v256_u *)(v29 + 32) = *(v256_u *)(v27 + 32);
                                        *(v256_u *)v29 = v28;
                                        v26 = v26 + 64;
                                    } while ((uint32_t)v19 << 6 != v26);
                                continue_b39:
                                    v12 = v12 + 1;
                                    *(uint8_t *)(v13 + 56) = *(uint8_t *)(v13 + 120);
                                    v30 = (uint32_t)v4->f0x30_16 - 1;
                                } while (v30 > (int32_t)v12);
                                v6 = v30;
                            }
                            v4->f0x30_16 = v6;
                            v8 = v8 - 1;
                            goto continue_b55;
                        }
                    }
                    v31 = (void *)(v9 + 48);
                    v32 = *(uint16_u *)v31;
                    if (v32 == 0) {
                        v4 = (struct s_140ee5a80_32 *)local_88;
                    } else {
                        v33 = 0;
                        v34 = v32;
                        do {
                            v35 = (void *)(v9 + 40);
                            v36 = *(ptr_u *)v35;
                            v37 = (uint32_t)v33;
                            v38 = v37 << 6;
                            v39 = v36 + v38;
                            v40 = *(uint32_u *)(v39 + 52);
                            if (v40 != 0) {
                                if ((uint8_t)sub_144e3f250(v40, v7) != 0) {
                                    v37 = (uint32_t)(v33 - 1);
                                    if (*(uint8_t *)(v9 + 32) != 1) {
                                        v41 = v34 - 1;
                                        *(uint16_u *)v31 = v41;
                                        v42 = v36 + ((uint32_t)v41 << 6);
                                        v43 = *(v256_u *)v42;
                                        *(v256_u *)(v39 + 32) = *(v256_u *)(v42 + 32);
                                        *(v256_u *)v39 = v43;
                                        v34 = *(uint16_u *)v31;
                                        goto continue_b51;
                                    }
                                    v44 = (uint32_t)(uint16_t)v34 - 1;
                                    if (v44 <= (int32_t)v33) {
                                        v34 = v44;
                                    } else {
                                        v45 = v38 + 64;
                                        do {
                                            v46 = (uint32_t)v33 + 1;
                                            v47 = *(uint64_u *)v35 + v45;
                                            v48 = *(v256_u *)v47;
                                            *(v256_u *)(v47 - 32) = *(v256_u *)(v47 + 32);
                                            *(v256_u *)(v47 - 64) = v48;
                                            v49 = (uint32_t)*(uint16_u *)v31 - 1;
                                            v33 = (uint32_t)v46;
                                            v45 = v45 + 64;
                                        } while (v49 > v46);
                                        v34 = v49;
                                    }
                                    *(uint16_u *)v31 = v34;
                                    goto continue_b51;
                                }
                            }
                        continue_b51:
                            v50 = (uint32_t)v37 + 1;
                            v33 = v50;
                        } while (v50 < (uint16_t)v34);
                        v4 = (struct s_140ee5a80_32 *)local_88;
                        v6 = v4->f0x30_16;
                    }
                continue_b55:
                    v51 = v8 + 1;
                    v8 = v51;
                } while ((int32_t)v8 < v6);
            }
            v52 = v4->f0x340_64;
            if (v52 == 0) {
                sub_140465670(*(uint64_u *)&local_80[32]);
                return;
            }
            *(uint64_u *)local_80 = v52;
            *(ptr_u *)&local_80[8] = (void *)v4 + 688;
            if (v6 == 0) {
                sub_140465670(*(uint64_u *)&local_80[32]);
                return;
            }
            v53 = (void *)v4->f0x28_64;
            v54 = (uint32_t)v6 << 6;
            do {
                v55 = *(ptr_u *)v53;
                if (v55 != NULL) {
                    *(ptr_u *)&local_80[16] = v53;
                    *(uint8_t *)&local_80[24] = 0;
                    VCALL(v55, 2)(v55, local_80, v53);
                }
                v53 = v53 + 64;
                v54 = v54 - 64;
            } while (v54 != 0);
            sub_140465670(*(uint64_u *)&local_80[32]);
            return;
        }
        v56 = v1;
        v57 = a1->f0x38_32;
        v58 = v1 == v57;
        a1->f0x38_32 = v58 ? v1 + 0x10000 : v57;
        if (v1 != v57) {
            v1 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        v60 = a1->f0x48_64;
        v61 = v59;
        while (v61 != 0) {
            if (v60 < 4294967296) {
                pause();
                v60 = a1->f0x48_64;
            } else {
                v62 = a1->f0x48_64;
                v63 = v60 == v62;
                a1->f0x48_64 = v63 ? v60 + -4294967296 : v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) goto L_b16;
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = a1->f0x48_64;
        do {
            *(uint64_u *)local_80 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, local_80) != 0) goto L_b16;
            }
            v66 = a1->f0x48_64;
            v67 = v65 == v66;
            a1->f0x48_64 = v67 ? v65 + -4294967296 : v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_80 != (uint64_t)v65);
    L_b16:
        v1 = v56;
    }
}
