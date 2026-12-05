#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d437b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/142100490.h"

void sub_140d437b0(void *a1, void *a2, struct s_140d437b0_2 *a3, uint64_t a4)
{
    struct s_140d437b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v14, v16, v17;
    void *v7, *v8, *v13, *v15, *v18, *v19, *v21, *v27, *v28;
    struct s_140d437b0_35 *v10, *v23, *v31;
    struct s_140d437b0_36 *v11, *v24, *v32;
    struct s_140d437b0_37 *v12, *v26;
    struct s_140d437b0_38 *v20;
    struct s_140d437b0_39 *v22;
    uint32_t v25, v33;
    struct s_140d437b0_33 *v29;
    struct s_140d437b0_34 *v30;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_140d439f0(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140d439f0(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + v6 * 40;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 == -2) {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v10 = (struct s_140d437b0_35 *)a3->f0x0_64;
        v11 = (struct s_140d437b0_36 *)v10->f0x0_64;
        *(ptr_u *)(v7 + 32) = v11;
        v11->f0x18_32 = v11->f0x18_32 + 1;
        v12 = (struct s_140d437b0_37 *)v10->f0x8_64;
        *(ptr_u *)(v7 + 40) = v12;
        if (v12 != NULL) {
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v7 + 48) = *(uint64_u *)a3->f0x8_64;
    } else {
        v13 = (void *)v1 + 16;
        v14 = v6;
        do {
            v14 = (v14 + 1) & v3;
            v15 = v13 + v14 * 40;
        } while (*(uint64_u *)v15 != -2);
        v16 = *(uint64_u *)(v7 + 24);
        if (v16 != v6) {
            v17 = v16;
            do {
                v18 = v13 + v17 * 40;
                v17 = *(uint64_u *)v18;
            } while (v17 != v6);
            *(uint64_u *)v15 = v9;
            *(uint64_u *)(v15 + 8) = v16;
            v19 = v7 + 32;
            v20 = *(ptr_u *)v19;
            *(ptr_u *)(v15 + 16) = v20;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = v7 + 40;
            v22 = *(ptr_u *)v21;
            *(ptr_u *)(v15 + 24) = v22;
            if (v22 != NULL) {
                v22->f0x8_32 = (v22->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 32) = *(uint64_u *)(v7 + 48);
            *(uint64_u *)v18 = v14;
            v23 = (struct s_140d437b0_35 *)a3->f0x0_64;
            v24 = (struct s_140d437b0_36 *)v23->f0x0_64;
            v24->f0x18_32 = v24->f0x18_32 + 1;
            v25 = v20->f0x18_32;
            v20->f0x18_32 = v25 - 1;
            if (v25 == 1) {
                sub_140d0a190(v20, v15);
            }
            *(ptr_u *)v19 = v24;
            if (v23 == v19) {
                v14 = 0xffffffffffffffff;
                goto L_b14;
            }
            v26 = (struct s_140d437b0_37 *)v23->f0x8_64;
            v27 = (void *)v23 + 8;
            v14 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v15 = v9;
            *(uint64_u *)(v15 + 8) = v6;
            v28 = v7 + 32;
            v29 = *(ptr_u *)v28;
            *(ptr_u *)(v15 + 16) = v29;
            v29->f0x18_32 = v29->f0x18_32 + 1;
            v21 = v7 + 40;
            v30 = *(ptr_u *)v21;
            *(ptr_u *)(v15 + 24) = v30;
            if (v30 != NULL) {
                v30->f0x8_32 = (v30->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v15 + 32) = *(uint64_u *)(v7 + 48);
            v31 = (struct s_140d437b0_35 *)a3->f0x0_64;
            v32 = (struct s_140d437b0_36 *)v31->f0x0_64;
            v32->f0x18_32 = v32->f0x18_32 + 1;
            v33 = v29->f0x18_32;
            v29->f0x18_32 = v33 - 1;
            if (v33 == 1) {
                sub_140d0a190(v29, v15);
            }
            *(ptr_u *)v28 = v32;
            if (v31 == v28) goto L_b14;
            v26 = (struct s_140d437b0_37 *)v31->f0x8_64;
            v27 = (void *)v31 + 8;
        }
        if (v26 != NULL) {
            v26->f0x8_32 = (v26->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d3e8f0(v21);
        *(uint64_u *)v21 = *(uint64_u *)v27;
    L_b14:
        *(uint64_u *)(v7 + 48) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v14;
    }
    *(uint64_u *)(v7 + 24) = v6;
    return;
}

void sub_140d439f0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v17, v24, v25, v26, v35, v36, v37, v38, v39, v42, v44,
        v46, v47, v59;
    uint8_t v3;
    struct s_140d439f0_32 *v10, *v23;
    uint128_t v12, v14, v16, v18, v21;
    v256_t v13, v19, v20, v22;
    void *v15, *v27, *v29, *v31, *v40, *v41, *v43, *v45, *v48, *v49, *v51, *v56, *v66;
    struct s_140d439f0_33 *v28;
    struct s_140d439f0_34 *v30;
    uint32_t v32, v33, v34, v54, v61, v65;
    struct s_140d439f0_44 *v50;
    struct s_140d439f0_45 *v52;
    struct s_140d439f0_46 *v53;
    struct s_140d439f0_43 *v55;
    struct s_140d439f0_40 *v57;
    struct s_140d439f0_41 *v58;
    struct s_140d439f0_42 *v60;
    struct s_140d439f0_37 *v62;
    struct s_140d439f0_38 *v63;
    struct s_140d439f0_39 *v64;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_142100490(a1); return;
    }
    local_98 = (uint64_t)a1;
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    a1 = (void *)local_98;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    a1 = (void *)local_98;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                a1 = (void *)local_98;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                a1 = (void *)local_98;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                a1 = (void *)local_98;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    local_7c = 329;
    v10 = (struct s_140d439f0_32 *)VCALL(a2, 10)(a2, v1 * 40 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_90 = v10;
    v10->f0x0_64 = 0;
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = u128(0x1, 0x0);
    v15 = (void *)v10 + 16;
    v16 = u128(0x3, 0x2);
    v17 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v18 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
            *(uint64_u *)v15 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v15 + 40) = 0xfffffffffffffffe;
        }
        v19 = concat256_128(v16, v14);
        v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v21 = extract64_256(v20, 128);
        if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v15 + 80) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v15 + 120) = 0xfffffffffffffffe;
        }
        v22 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
        v14 = trunc128_256(v22);
        v15 = v15 + 160;
        v16 = extract128_256(v22, 128);
        v17 = v17 - 4;
    } while (v17 != 0);
    v23 = *(ptr_u *)a1;
    if (v23 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    v24 = v23->f0x8_64;
    *(ptr_u *)&local_90[8] = a2;
    v25 = 0;
    do {
        v26 = *(uint64_u *)a1 + v25 * 40;
        v27 = (void *)(v26 + 16);
        if (*(uint64_u *)v27 == -2) goto continue_b28;
        v28 = *(ptr_u *)local_90;
        v29 = (void *)(v26 + 40);
        v30 = *(ptr_u *)v29;
        v31 = (void *)(v26 + 32);
        v32 = v30->f0x28_32;
        v33 = *(uint32_u *)(v30->f0x38_64 + 28);
        v34 = *(uint32_u *)(*(uint64_u *)v31 + 28) & 0xffffff;
        if (v28 == NULL) {
            v35 = 8;
            sub_140d439f0(local_90, *(uint64_u *)&local_90[8], v35);
            v28 = *(ptr_u *)local_90;
            v36 = v28->f0x0_64;
            v37 = v28->f0x8_64;
        } else {
            v36 = v28->f0x0_64;
            v37 = v28->f0x8_64;
            if (v36 * 5 > (v37 << 2) + 4) {
                v38 = (v37 + 1) << 1;
                sub_140d439f0(local_90, *(uint64_u *)&local_90[8], v38);
                v28 = *(ptr_u *)local_90;
                v36 = v28->f0x0_64;
                v37 = v28->f0x8_64;
            }
        }
        v28->f0x0_64 = v36 + 1;
        v39 = (((v33 << 2) & 0x3fffffc) ^ (v34 ^ ((int32_t)(v32 << 28) >> 28))) & (uint32_t)v37;
        v40 = (void *)v28 + v39 * 40;
        v41 = v40 + 16;
        v42 = *(uint64_u *)v41;
        if (v42 != -2) {
            v43 = (void *)v28 + 16;
            v44 = v39;
            do {
                v44 = (v44 + 1) & v37;
                v45 = v43 + v44 * 40;
            } while (*(uint64_u *)v45 != -2);
            v46 = *(uint64_u *)(v40 + 24);
            if (v46 != v39) {
                v47 = v46;
                do {
                    v48 = v43 + v47 * 40;
                    v47 = *(uint64_u *)v48;
                } while (v47 != v39);
                *(uint64_u *)v45 = v42;
                *(uint64_u *)(v45 + 8) = v46;
                v49 = v40 + 32;
                v50 = *(ptr_u *)v49;
                *(ptr_u *)(v45 + 16) = v50;
                v50->f0x18_32 = v50->f0x18_32 + 1;
                v51 = v40 + 40;
                v52 = *(ptr_u *)v51;
                *(ptr_u *)(v45 + 24) = v52;
                if (v52 != NULL) {
                    v52->f0x8_32 = (v52->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(v45 + 32) = *(uint64_u *)(v40 + 48);
                *(uint64_u *)v48 = v44;
                v53 = *(ptr_u *)v31;
                v53->f0x18_32 = v53->f0x18_32 + 1;
                v54 = v50->f0x18_32;
                v50->f0x18_32 = v54 - 1;
                if (v54 == 1) {
                    sub_140d0a190(v50, v48);
                }
                *(ptr_u *)v49 = v53;
                if (v41 == v27) {
                    v44 = 0xffffffffffffffff;
                    goto L_b41;
                }
                v55 = *(ptr_u *)v29;
                v44 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v45 = v42;
                *(uint64_u *)(v45 + 8) = v39;
                v56 = v40 + 32;
                v57 = *(ptr_u *)v56;
                *(ptr_u *)(v45 + 16) = v57;
                v57->f0x18_32 = v57->f0x18_32 + 1;
                v51 = v40 + 40;
                v58 = *(ptr_u *)v51;
                *(ptr_u *)(v45 + 24) = v58;
                if (v58 != NULL) {
                    v58->f0x8_32 = (v58->f0x8_32 + 1) & 0x8fffffff;
                }
                v59 = *(uint64_u *)(v40 + 48);
                *(uint64_u *)(v45 + 32) = v59;
                v60 = *(ptr_u *)v31;
                v60->f0x18_32 = v60->f0x18_32 + 1;
                v61 = v57->f0x18_32;
                v57->f0x18_32 = v61 - 1;
                if (v61 == 1) {
                    sub_140d0a190(v57, v59);
                }
                *(ptr_u *)v56 = v60;
                if (v41 == v27) goto L_b41;
                v55 = *(ptr_u *)v29;
            }
            if (v55 != NULL) {
                v55->f0x8_32 = (v55->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d3e8f0(v51);
            *(uint64_u *)v51 = *(uint64_u *)v29;
        L_b41:
            a1 = (void *)local_98;
            *(uint64_u *)(v40 + 48) = *(uint64_u *)(v26 + 48);
            *(uint64_u *)v41 = v44;
        } else {
            *(uint64_u *)v41 = 0xffffffffffffffff;
            v62 = *(ptr_u *)v31;
            *(ptr_u *)(v40 + 32) = v62;
            v62->f0x18_32 = v62->f0x18_32 + 1;
            v63 = *(ptr_u *)v29;
            *(ptr_u *)(v40 + 40) = v63;
            if (v63 != NULL) {
                v63->f0x8_32 = (v63->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)(v40 + 48) = *(uint64_u *)(v26 + 48);
        }
        *(uint64_u *)(v40 + 24) = v39;
        sub_140d3e8f0(v29);
        v64 = *(ptr_u *)v31;
        v65 = v64->f0x18_32;
        v64->f0x18_32 = v65 - 1;
        if (v65 == 1) {
            sub_140d0a190(v64, __noarg);
        }
        *(uint64_u *)v27 = 0xfffffffffffffffe;
    continue_b28:
        v25 = v25 + 1;
    } while (v25 <= v24);
    v66 = *(ptr_u *)&g_14abcc310;
    VCALL(v66, 12)(v66, *(uint64_u *)a1);
    v10 = *(ptr_u *)local_90;
    *(ptr_u *)a1 = v10;
    return;
}
