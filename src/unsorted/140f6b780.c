#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f6b780.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140064f50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140cf86d0.h"
#include "unsorted/140cf9900.h"
#include "unsorted/140cf9d40.h"
#include "unsorted/140f59650.h"
#include "unsorted/140f6b6e0.h"
#include "unsorted/145f1a240.h"

uint64_t sub_140f6b780(void *a1, struct s_140f6b920_1 *a2)
{
    return sub_140f6b8b0(a1 + 608, a2);
}

void sub_140f6b790(struct s_140f6b790_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v12;
    void *v4, *v9, *v13;
    uint32_t local_2c;

    v1 = a1->f0x10_32;
    if (v1 >= a1->f0x4_32) {
        v2 = a1->f0x48_64;
        v3 = a1->f0x50_64;
        v4 = (void *)a1->f0x58_64;
        v5 = v2 + 1;
        if (v2 == -1) {
            if (v3 >> 1 > v5) {
                sub_145f1a240((void *)a1 + 64, v4, v5);
            }
        } else if (v3 < v5) {
            v6 = (v5 >> 2) + v5;
            if (v3 != v6) {
                if (v6 == 0) {
                    v7 = a1->f0x40_64;
                    if (v7 == 0) {
                        v8 = 0;
                        goto L_b10;
                    }
                    v9 = *(ptr_u *)&g_14abcc310;
                    VCALL(v9, 12)(v9, v7, v3);
                    v10 = 0;
                    v8 = 0;
                } else {
                    v11 = a1->f0x40_64;
                    v8 = (v6 + 3) & 0xfffffffffffffffc;
                    v12 = v8 << 3;
                    if (v11 != 0) {
                        v13 = *(ptr_u *)&g_14abcc310;
                        v10 = VCALL(v13, 11)(v13, v11, v12);
                    } else {
                        local_2c = 2;
                        v10 = VCALL(v4, 10)(v4, v12, &local_2c);
                    }
                }
                a1->f0x40_64 = v10;
            L_b10:
                a1->f0x50_64 = v8;
            }
        }
        a1->f0x48_64 = v5;
        *(ptr_u *)(a1->f0x40_64 + (v5 << 3) - 8) = a2;
        a1->f0x10_32 = a1->f0x10_32 + 1;
        a1->f0x4_32 = a1->f0x4_32 + 1;
    } else {
        a1->f0x10_32 = v1 + 1;
        *(ptr_u *)(a1->f0x40_64 + ((uint64_t)v1 << 3)) = a2;
    }
    return;
}

struct s_140f6b8b0_16 *sub_140f6b8b0(struct s_140f6b8b0_0 *a1, struct s_140f6b920_1 *a2)
{
    struct s_140f6b8b0_32 *v1;
    struct s_140f6b8b0_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_140f6b8b0_32 *)a1->f0x8_64;
    v2 = (struct s_140f6b8b0_16 *)sub_140aa0b20(v1, 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140f6b920)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

uint64_t sub_140f6b920(struct s_140f6b920_0 *a1, struct s_140f6b920_1 *a2)
{
    struct s_140f6b920_32 *v1, *v14;
    uint64_t v2, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27, v32, v33, v35, v36, v38, v39, v46,
        v52, v53;
    int64_t v3, v7, v8, v37, v43, v44, v50, v57;
    void *v4, *v6, *v12, *v20, *v21, *v23, *v25, *v28, *v30, *v40, *v42, *v45, *v47, *v48, *v49, *v51,
        *v54, *v55;
    struct s_140f6b920_33 *v5;
    struct s_140d418d0_0 *v9;
    struct s_140f6b920_35 *v10;
    struct s_140f6b920_34 *v11;
    struct s_140f6b920_36 *v29;
    bool v31;
    struct s_140f6b920_38 *v34;
    struct s_140f6b920_39 *v41;
    struct s_140f6b920_41 *v56;
    struct s_140f6b920_40 *v58;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_140f6be60(local_58, a2);
    v1 = (struct s_140f6b920_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_58);
        v3 = v2 & v1->f0x8_64;
        v4 = (void *)v1 + v3 * 24;
        v5 = v4 + 16;
        if (v5->f0x0_64 != -2 && *(uint64_u *)(v4 + 24) == (uint64_t)v3) {
            v6 = (void *)v1 + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    v9 = (struct s_140d418d0_0 *)v5->f0x10_64;
                    if ((void *)v9 != local_58) {
                        if ((uint8_t)sub_140d418d0(v9, local_58) == 0) goto L_b7;
                    }
                    if (v8 < 0) break;
                    v10 = *(ptr_u *)(v6 + v8 * 24 + 16);
                    if (v10 == NULL) break;
                    return (uint64_t)v10;
                }
            L_b7:
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = v6 + v8 * 24;
                v7 = *(uint64_u *)((void *)v5 + 8);
            }
        }
    }
    v11 = (struct s_140f6b920_34 *)a1->f0x10_64;
    v10 = (struct s_140f6b920_35 *)sub_140aa0b20(v11, 24, v11->f0x0_8);
    if (v10 != NULL) {
        v10->f0x10_64 = *(uint64_u *)&local_58[16];
        *(uint128_u *)v10 = *(uint128_u *)local_58;
    }
    v12 = (void *)a1->f0xf0_64;
    v13 = sub_140cf9d40(v10);
    v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
    if (v14 == NULL) {
        v15 = 8;
        sub_140cf9900((void *)a1 + 232, v12, v15);
        v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
    } else {
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (v16 * 5 > (v17 << 2) + 4) {
            v18 = (v17 + 1) << 1;
            sub_140cf9900((void *)a1 + 232, v12, v18);
            v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
            v16 = v14->f0x0_64;
            v17 = v14->f0x8_64;
        }
    }
    v19 = v13 & v17;
    v14->f0x0_64 = v16 + 1;
    v20 = (void *)v14 + v19 * 24;
    v21 = v20 + 16;
    v22 = *(uint64_u *)v21;
    if (v22 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(v20 + 32) = v10;
    } else {
        v23 = (void *)v14 + 16;
        v24 = v19;
        do {
            v24 = (v24 + 1) & v17;
            v25 = v23 + v24 * 24;
        } while (*(uint64_u *)v25 != -2);
        v26 = *(uint64_u *)(v20 + 24);
        if (v26 != v19) {
            v27 = v26;
            do {
                v28 = v23 + v27 * 24;
                v27 = *(uint64_u *)v28;
            } while (v27 != v19);
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v26;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
            *(uint64_u *)v28 = v24;
            v24 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v19;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
        }
        *(ptr_u *)(v20 + 32) = v10;
        *(uint64_u *)v21 = v24;
    }
    *(uint64_u *)(v20 + 24) = v19;
    if ((a2->f0x0_32 & 0x1f) != 12) {
        return (uint64_t)v10;
    }
    v29 = (struct s_140f6b920_36 *)a2->f0x10_64;
    if ((uint64_t)v29 == *(uint64_u *)(a1->f0x0_64 + 704)) {
        return (uint64_t)v10;
    }
    v30 = (void *)a1->f0x110_64;
    local_60 = (uint64_t)v29;
    v31 = v29 == NULL;
    if (!v31) {
        v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
    }
    v32 = (((uint64_t)v29 >> 8) & 0xff) + ((((uint64_t)v29 >> 16) & 0xff) + ((((uint64_t)v29 >> 24) & 0xff) + ((((uint64_t)v29 >> 32) & 0xff) + ((((uint64_t)v29 >> 40) & 0xff) + ((((uint64_t)v29 >> 48) & 0xff) + ((uint64_t)v29 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v33 = ((uint64_t)v29 & 0xff) + 0xaeb265043c16cb05 + v32 * 0x1003f;
    sub_140a86af0(&local_60);
    v34 = (struct s_140f6b920_38 *)a1->f0x108_64;
    if (v34 == NULL) {
        v35 = 8;
        sub_140f6bea0((void *)a1 + 264, v30, v35);
        v34 = (struct s_140f6b920_38 *)a1->f0x108_64;
        v36 = v34->f0x8_64;
        v37 = v33 & v36;
        v38 = v34->f0x0_64;
        v39 = *(uint64_u *)((void *)v34 + v37 * 24 + 16);
    } else {
        v36 = v34->f0x8_64;
        v37 = v36 & v33;
        v40 = (void *)v34 + v37 * 24;
        v41 = v40 + 16;
        v39 = v41->f0x0_64;
        if (v39 != -2 && *(uint64_u *)(v40 + 24) == (uint64_t)v37) {
            v42 = (void *)v34 + 16;
            v43 = v37;
            v44 = v37;
            for (;;) {
                if (v43 == v37 && v41->f0x10_64 == (uint64_t)v29) {
                    if (v44 < 0) break;
                    v45 = v42 + v44 * 24 + 16;
                    if (*(uint64_u *)v45 == (uint64_t)v29) {
                        return (uint64_t)v10;
                    }
                    if (!v31) {
                        v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_140a86af0(v45);
                    *(ptr_u *)v45 = v29;
                    return (uint64_t)v10;
                }
                v44 = v41->f0x0_64;
                if (v44 == -1) break;
                v41 = v42 + v44 * 24;
                v43 = *(uint64_u *)((void *)v41 + 8);
            }
        }
        v38 = v34->f0x0_64;
        if (v38 * 5 > (v36 << 2) + 4) {
            v46 = (v36 + 1) << 1;
            sub_140f6bea0((void *)a1 + 264, v30, v46);
            v34 = (struct s_140f6b920_38 *)a1->f0x108_64;
            v36 = v34->f0x8_64;
            v37 = v33 & v36;
            v38 = v34->f0x0_64;
            v39 = *(uint64_u *)((void *)v34 + v37 * 24 + 16);
        }
    }
    v34->f0x0_64 = v38 + 1;
    v47 = (void *)v34 + v37 * 24;
    v48 = v47 + 16;
    if (v39 != -2) {
        v49 = (void *)v34 + 16;
        v50 = v37;
        do {
            v50 = (v50 + 1) & v36;
            v51 = v49 + v50 * 24;
        } while (*(uint64_u *)v51 != -2);
        v52 = *(uint64_u *)(v47 + 24);
        if (v52 != (uint64_t)v37) {
            v53 = v52;
            do {
                v54 = v49 + v53 * 24;
                v53 = *(uint64_u *)v54;
            } while (v53 != (uint64_t)v37);
            *(uint64_u *)v51 = v39;
            *(uint64_u *)(v51 + 8) = v52;
            v55 = v47 + 32;
            v56 = *(ptr_u *)v55;
            *(ptr_u *)(v51 + 16) = v56;
            if (v56 != NULL) {
                v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)v54 = v50;
            if ((void *)v56 == v29) {
                v57 = 0xffffffffffffffff;
                *(uint64_u *)v48 = v57;
                *(uint64_u *)(v47 + 24) = v37;
                return (uint64_t)v10;
            }
            v50 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v51 = v39;
            *(uint64_u *)(v51 + 8) = v37;
            v55 = v47 + 32;
            v58 = *(ptr_u *)v55;
            *(ptr_u *)(v51 + 16) = v58;
            if (v58 != NULL) {
                v58->f0x8_32 = (v58->f0x8_32 + 1) & 0x8fffffff;
            }
            if ((void *)v58 == v29) {
                *(uint64_u *)v48 = v50;
                *(uint64_u *)(v47 + 24) = v37;
                return (uint64_t)v10;
            }
        }
        if (!v31) {
            v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140a86af0(v55);
        *(ptr_u *)v55 = v29;
        *(uint64_u *)v48 = v50;
    } else {
        local_60 = (uint64_t)v29;
        if (!v31) {
            v29->f0x8_32 = (((v29->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
        }
        *(uint64_u *)v48 = 0xffffffffffffffff;
        *(uint64_u *)(v47 + 24) = 0;
        *(ptr_u *)(v47 + 32) = v29;
        sub_140a86af0(&local_60);
    }
    *(uint64_u *)(v47 + 24) = v37;
    return (uint64_t)v10;
}

struct s_140f6be60_0 *sub_140f6be60(struct s_140f6be60_0 *a1, struct s_140f6be60_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x10_64 + 40);
    a1->f0x0_64 = 76;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = ((uint32_t)((a2->f0x0_32 & 0x1f) == 11) << 1) + a2->f0x10_64;
    return a1;
}

void sub_140f6bea0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v17, v24, v25, v28, v29, v30, v31, v32, v33, v34, v36,
        v37, v38, v39, v40, v41, v42, v45, v47, v49, v50, v54;
    uint8_t v3;
    struct s_140f6bea0_32 *v10, *v23;
    uint128_t v12, v14, v16, v18, v21;
    v256_t v13, v19, v20, v22;
    void *v15, *v26, *v35, *v43, *v44, *v46, *v48, *v51, *v52, *v58;
    struct s_140f6bea0_33 *v27;
    struct s_140f6bea0_37 *v53;
    struct s_140f6bea0_36 *v55;
    struct s_140f6bea0_35 *v56;
    struct s_140f6bea0_34 *v57;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_1402bff00(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    *(ptr_u *)&local_b0[32] = a2;
    local_7c = 2;
    v10 = (struct s_140f6bea0_32 *)VCALL(a2, 10)(a2, v1 * 24 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_b0 = v10;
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
            *(uint64_u *)(v15 + 24) = 0xfffffffffffffffe;
        }
        v19 = concat256_128(v16, v14);
        v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v21 = extract64_256(v20, 128);
        if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v15 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v15 + 72) = 0xfffffffffffffffe;
        }
        v22 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
        v14 = trunc128_256(v22);
        v15 = v15 + 96;
        v16 = extract128_256(v22, 128);
        v17 = v17 - 4;
    } while (v17 != 0);
    v23 = *(ptr_u *)a1;
    if (v23 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    *(uint64_u *)&local_b0[40] = v23->f0x8_64;
    *(ptr_u *)&local_b0[16] = a1;
    v24 = 0;
    do {
        v25 = *(uint64_u *)a1 + v24 * 24;
        v26 = (void *)(v25 + 16);
        if (*(uint64_u *)v26 == -2) goto continue_b27;
        *(uint64_u *)&local_b0[24] = v24;
        v27 = *(ptr_u *)local_b0;
        v28 = *(uint8_t *)(v25 + 39);
        v29 = *(uint8_t *)(v25 + 38);
        v30 = *(uint8_t *)(v25 + 37);
        v31 = *(uint8_t *)(v25 + 36);
        v32 = *(uint8_t *)(v25 + 35);
        v33 = *(uint8_t *)(v25 + 34);
        v34 = *(uint8_t *)(v25 + 33);
        v35 = (void *)(v25 + 32);
        v36 = *(uint8_t *)v35;
        if (v27 == NULL) {
            *(uint64_u *)&local_b0[8] = v28;
            v37 = 8;
            sub_140f6bea0(local_b0, *(uint64_u *)&local_b0[32], v37);
            v27 = *(ptr_u *)local_b0;
            v28 = *(uint64_u *)&local_b0[8];
            v38 = v27->f0x0_64;
            v39 = v27->f0x8_64;
        } else {
            v38 = v27->f0x0_64;
            v39 = v27->f0x8_64;
            if (v38 * 5 > (v39 << 2) + 4) {
                *(uint64_u *)&local_b0[8] = v28;
                v40 = (v39 + 1) << 1;
                sub_140f6bea0(local_b0, *(uint64_u *)&local_b0[32], v40);
                v27 = *(ptr_u *)local_b0;
                v28 = *(uint64_u *)&local_b0[8];
                v38 = v27->f0x0_64;
                v39 = v27->f0x8_64;
            }
        }
        v27->f0x0_64 = v38 + 1;
        v41 = (v34 + (v33 + (v32 + (v31 + (v30 + (v29 + v28 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v42 = (v36 + 0xaeb265043c16cb05 + v41) & v39;
        v43 = (void *)v27 + v42 * 24;
        v44 = v43 + 16;
        v45 = *(uint64_u *)v44;
        if (v45 != -2) {
            v46 = (void *)v27 + 16;
            v47 = v42;
            do {
                v47 = (v47 + 1) & v39;
                v48 = v46 + v47 * 24;
            } while (*(uint64_u *)v48 != -2);
            v49 = *(uint64_u *)(v43 + 24);
            if (v49 != v42) {
                v50 = v49;
                do {
                    v51 = v46 + v50 * 24;
                    v50 = *(uint64_u *)v51;
                } while (v50 != v42);
                *(uint64_u *)v48 = v45;
                *(uint64_u *)(v48 + 8) = v49;
                v52 = v43 + 32;
                v53 = *(ptr_u *)v52;
                *(ptr_u *)(v48 + 16) = v53;
                if (v53 != NULL) {
                    v53->f0x8_32 = (v53->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)v51 = v47;
                if (v44 == v26) {
                    v54 = 0xffffffffffffffff;
                    *(uint64_u *)v44 = v54;
                    v24 = *(uint64_u *)&local_b0[24];
                    a1 = *(ptr_u *)&local_b0[16];
                    goto L_b26;
                }
                v55 = *(ptr_u *)v35;
                v47 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v48 = v45;
                *(uint64_u *)(v48 + 8) = v42;
                v52 = v43 + 32;
                v56 = *(ptr_u *)v52;
                *(ptr_u *)(v48 + 16) = v56;
                if (v56 != NULL) {
                    v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
                }
                if (v44 == v26) {
                    *(uint64_u *)v44 = v47;
                    v24 = *(uint64_u *)&local_b0[24];
                    a1 = *(ptr_u *)&local_b0[16];
                    goto L_b26;
                }
                v55 = *(ptr_u *)v35;
            }
            if (v55 != NULL) {
                v55->f0x8_32 = (v55->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140a86af0(v52);
            *(uint64_u *)v52 = *(uint64_u *)v35;
            *(uint64_u *)v44 = v47;
            v24 = *(uint64_u *)&local_b0[24];
            a1 = *(ptr_u *)&local_b0[16];
        } else {
            *(uint64_u *)v44 = 0xffffffffffffffff;
            a1 = *(ptr_u *)&local_b0[16];
            v24 = *(uint64_u *)&local_b0[24];
            v57 = *(ptr_u *)v35;
            *(ptr_u *)(v43 + 32) = v57;
            if (v57 != NULL) {
                v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
            }
        }
    L_b26:
        *(uint64_u *)(v43 + 24) = v42;
        sub_140a86af0(v35);
        *(uint64_u *)v26 = 0xfffffffffffffffe;
    continue_b27:
        v24 = v24 + 1;
    } while (v24 <= *(uint64_u *)&local_b0[40]);
    v58 = *(ptr_u *)&g_14abcc310;
    VCALL(v58, 12)(v58, *(uint64_u *)a1);
    v10 = *(ptr_u *)local_b0;
    *(ptr_u *)a1 = v10;
    return;
}
