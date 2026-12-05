#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109f460.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409c7b80.h"
#include "unsorted/140a36880.h"
#include "unsorted/1413c4300.h"
#include "unsorted/143c88080.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1458f1a30.h"

void sub_14109f460(struct s_14109f460_0 *a1, struct s_14109f460_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v11, v18, v19, v27, v30, v45;
    uint8_t v2, v3, v10, v14, v15, v16, v25;
    struct s_14109f460_35 *v4;
    struct s_14109f460_36 *v5;
    v256_t v6, v8, v43;
    uint32_t v7, v9, v17, v29, v33, v34, v40, v41, v44;
    struct s_14109f460_37 *v12, *v13;
    struct s_140872980_1 *v20, *v22, *v24;
    void *v21, *v23, *v28, *v35;
    struct s_14109f460_40 *v26;
    struct s_14109f460_34 *v31;
    struct s_145302dc0_1 *v32;
    struct s_14109f460_33 *v36, *v37;
    struct s_14109f460_32 *v38, *v39;
    uint128_t v42;

    v1 = a2->f0x8_64 & 0xfffffffffffffff0;
    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)((void *)a2 + 0x10c50);
    v2 = a1->f0x0_8;
    v3 = a1->f0x1_8;
    a1->f0x8_64 = a2->f0x10880_64;
    if ((v2 & 1) != 0) {
        a1->f0x0_8 = v2 & 0xfe;
        a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
        v4 = (struct s_14109f460_35 *)sub_144da10f0(*(uint32_u *)(v1 + 156));
        if (v4 != NULL) {
            v5 = (struct s_14109f460_36 *)sub_144f3ea40(v4->f0x650_64, 139);
            if (v5 != NULL) {
                v6 = *(v256_u *)((void *)v5 + 2096);
                *(v256_u *)((void *)a1 + 992) = *(v256_u *)((void *)v5 + 2112);
                *(v256_u *)((void *)a1 + 976) = v6;
                sub_144fdafd0((void *)a1 + 1024, (void *)v5 + 2144);
                v7 = v5->f0x87b_32;
                a1->f0x418_32 = v5->f0x878_32;
                a1->f0x41b_32 = v7;
                v8 = *(v256_u *)((void *)v5 + 2192);
                *(v256_u *)((void *)a1 + 1056) = *(v256_u *)((void *)v5 + 2176);
                *(v256_u *)((void *)a1 + 1072) = v8;
                sub_144fdafd0((void *)a1 + 1104, (void *)v5 + 2224);
                v9 = v5->f0x8cb_32;
                a1->f0x468_32 = v5->f0x8c8_32;
                a1->f0x46b_32 = v9;
            }
        }
    } else if ((v3 & 1) == 0) {
        v10 = v2;
        v11 = (rax & 0xffffffffffffff00) | v3;
        goto L_b2;
    }
    v12 = (struct s_14109f460_37 *)sub_144de7c70(a2->f0xfb0_32);
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = v12->f0x30_8 == 3 ? v12 : NULL;
    }
    v11 = sub_1458f1aa0(*(uint32_u *)(v1 + 156), *(uint16_u *)(v1 + 248), v13, 1, 1, 0);
    v10 = a1->f0x0_8;
    a1->f0x1_8 = (a1->f0x1_8 & 0xfe) | (uint8_t)v11;
L_b2:
    if ((v10 & 2) != 0) {
        a1->f0x0_8 = v10 & 0xfd;
        if (a2->f0x4c0_8 == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1406d35c0)((void *)a1 + 24,   &v11);
        } else {
            ((struct s_1404501d0_0 * (*)(FD_ANYARGS))sub_1404501d0)((void *)a1 + 24, (void *)a2 + 1236,   &v11);
        }
    }
    v14 = a1->f0x0_8;
    if ((v14 & 4) != 0) {
        v15 = v14 & 0xfb;
        a1->f0x0_8 = v15;
        if (a2->f0x108f0_8 != 1) {
            a1->f0x100_8 = 0;
            v16 = v15;
        } else {
            a1->f0x100_8 = 1;
            sub_143c88a10((void *)a1 + 272, (void *)a2 + 0x10900);
            v16 = a1->f0x0_8;
        }
    } else {
        v16 = v14;
    }
    if ((v16 & 8) != 0) {
        a1->f0x0_8 = v16 & 0xf7;
        a1->f0x3b8_32 = a2->f0x10d24_32;
        v17 = *(uint32_u *)(v1 + 156);
        v18 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v17) + 1616), 133);
        if (v18 == 0) {
            v19 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v17) + 1616), 132);
            if (v19 == 0) {
                v20 = NULL;
                sub_140872980((void *)a1 + 16, v20);
                v16 = a1->f0x0_8;
            } else {
                v21 = (void *)(v19 + 504);
                v22 = *(ptr_u *)v21;
                sub_140872980((void *)a1 + 16, v22);
                v16 = a1->f0x0_8;
            }
        } else {
            v23 = (void *)(v18 + 680);
            v24 = *(ptr_u *)v23;
            sub_140872980((void *)a1 + 16, v24);
            v16 = a1->f0x0_8;
        }
    }
    if ((v16 & 0x10) != 0) {
        v25 = a1->f0x1_8 & 0xfd;
        a1->f0x1_8 = v25;
        a1->f0x0_8 = v16 & 0xef;
        v26 = (struct s_14109f460_40 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1 + 156)) + 1616), 132);
        if (v26 != NULL) {
            a1->f0x1_8 = v25 | ((v26->f0x390_32 == 2) << 1);
        }
    }
    v27 = sub_1409c7c50(a2, 0);
    v28 = (void *)a1 + 128;
    if ((uint8_t)v27 != 0) {
        a1->f0xf8_8 = 1;
        v29 = a2->f0xff40_32;
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v31 == NULL) {
                v32 = NULL;
            } else {
                v33 = v31->f0x30_32;
                v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                v32 = (struct s_145302dc0_1 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0);
            }
        } else {
            v32 = NULL;
        }
        sub_145302dc0((void *)a1 + 208, v32);
        v35 = (void *)a1 + 216;
        sub_140a410b0(v35, a2->f0xfed8_64);
        v36 = (struct s_14109f460_33 *)a2->f0xfed0_64;
        v37 = (struct s_14109f460_33 *)a1->f0xe0_64;
        if (v37 != v36) {
            if (v36 != NULL) {
                v36->f0x10_32 = v36->f0x10_32 + 1;
                v38 = (struct s_14109f460_32 *)v36->f0x18_64;
                if (v38 != NULL) {
                    v38->f0x10_32 = v38->f0x10_32 + 1;
                }
                v37 = (struct s_14109f460_33 *)a1->f0xe0_64;
            }
            if (v37 != NULL) {
                v39 = (struct s_14109f460_32 *)v37->f0x18_64;
                v40 = v37->f0x10_32;
                v37->f0x10_32 = v40 - 1;
                if (v40 == 1) {
                    VCALL(v37, 0)(v37, 1);
                }
                if (v39 != NULL) {
                    v41 = v39->f0x10_32;
                    v39->f0x10_32 = v41 - 1;
                    if (v41 == 1) {
                        VCALL(v39, 0)(v39, 1);
                    }
                }
            }
            a1->f0xe0_64 = (uint64_t)v36;
        }
        a1->f0xe8_32 = a2->f0xfb10_32;
        a1->f0xec_32 = a2->f0xfb24_32;
        a1->f0xf0_32 = a2->f0xfb2c_32;
        a1->f0xf4_8 = (a2->f0xfaf8_8 >> 2) & 1;
        v42 = a2->f0xfb78_64;
        a1->f0xfa_32 = v_shuffle16x8(v42, v42, 1, 0, 2, 3, 4, 5, 6, 7);
        a1->f0xf5_8 = (uint8_t)sub_1413c4ae0(a2->f0xfaf9_8, (uint8_t)a2->f0x10138_32, *(uint32_u *)(v1 + 156));
        a1->f0xf6_8 = *(uint8_t *)((void *)a2 + (uint64_t)a2->f0xfc40_32 * 320 + 0xfd60);
        a1->f0xf7_8 = (a2->f0xfafe_8 >> 5) & 1;
        sub_140a410b0(v35, a2->f0xfed8_64);
        v43 = *(v256_u *)((void *)a2 + 0x10010);
        *(v256_u *)((void *)a1 + 144) = *(v256_u *)((void *)a2 + 0x10020);
        *(v256_u *)v28 = v43;
        sub_144fdafd0((void *)a1 + 176, (void *)a2 + 0x10040);
        v44 = a2->f0x1005b_32;
        a1->f0xc8_32 = a2->f0x10058_32;
        a1->f0xcb_32 = v44;
    } else {
        sub_14109f9c0(v28);
    }
    v45 = a2->f0x610_64;
    a1->f0x3b0_64 = v45;
    a1->f0x3b0_32 = a2->f0x618_32 | (uint32_t)v45;
    a1->f0x3b4_32 = (uint32_t)(v45 >> 32) | a2->f0x61c_32;
    a1->f0x470_32 = a2->f0x10888_32;
    return;
}

void sub_14109f9c0(struct s_14109f9c0_0 *a1)
{
    void *v1;
    uint32_t v2, v7, v8;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v4;
    struct s_14109f9c0_32 *v5;
    struct s_14109f9c0_33 *v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[31];

    if (a1->f0x78_8 != 1) {
        return;
    }
    a1->f0x78_8 = 0;
    local_68 = u128(0x3f80000000000000, 0x0);
    local_58 = 0;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0x1ffff;
    *(uint64_u *)&local_38[20] = 0;
    *(uint16_u *)&local_38[28] = 255;
    *(uint8_t *)&local_38[30] = 0;
    *(uint128_u *)a1 = local_68;
    v1 = (void *)a1 + 16;
    *(uint128_u *)v1 = local_58;
    *(uint128_u *)v1 = local_58;
    *(uint128_u *)((void *)a1 + 32) = local_48;
    sub_144fdafd0((void *)a1 + 48, local_38);
    v2 = *(uint32_u *)&local_38[27];
    a1->f0x48_32 = *(uint32_u *)&local_38[24];
    a1->f0x4b_32 = v2;
    if (a1->f0x50_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x50_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 80);
        }
        a1->f0x50_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x58_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)a1->f0x58_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, (void *)a1 + 88);
        }
        a1->f0x58_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v5 = (struct s_14109f9c0_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = (struct s_14109f9c0_33 *)v5->f0x18_64;
        v7 = v5->f0x10_32;
        v5->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x60_64 = 0;
    }
    a1->f0x68_64 = 0xbf800000bf800000;
    a1->f0x70_64 = 0x101bf800000;
    a1->f0x7a_32 = 0;
    return;
}
