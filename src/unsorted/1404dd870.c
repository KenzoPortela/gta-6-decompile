#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140307190.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/141460120.h"
#include "unsorted/142995040.h"
#include "unsorted/1429edff0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14546c500.h"

void sub_1404dd870(struct s_1404dd870_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11;
    struct s_1404dd9d0_0 *v2;
    struct s_1404dd870_32 *v3;
    void *v6, *v8, *v9;
    uint64_t v10, v12;
    uint8_t local_50[48];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        sub_1404dd9d0(v2, a1->f0x0_32); return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        sub_1404dd9d0(v2, a1->f0x0_32); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        sub_1404dd9d0(v2, a1->f0x0_32); return;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0 || v7 == 3) {
        v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
        sub_1404dd9d0(v2, a1->f0x0_32); return;
    }
    v8 = v6 + v4 * v3->f0x8_32;
    v9 = v8 + 156;
    v10 = sub_1450e1520(*(uint32_u *)v9);
    if (v10 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, *(uint16_u *)(v8 + 192), 0x20019, 1, 1, 1, 1, 5);
        v10 = sub_1450e1520(*(uint32_u *)v9);
        if (v10 == 0) {
            v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
            sub_1404dd9d0(v2, a1->f0x0_32); return;
        }
        v11 = a1->f0x4_32;
    } else {
        v11 = v7;
    }
    v12 = sub_1404dd9c0(v11);
    *(uint32_u *)&local_50[8] = 0;
    *(uint8_t *)&local_50[12] = 0;
    *(uint16_u *)&local_50[13] = 257;
    *(uint64_u *)local_50 = 0x300000000;
    *(uint32_u *)&local_50[15] = 0;
    *(uint16_u *)&local_50[19] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[40] = 0;
    sub_141463b00(v10 + 16, (uint32_t)v12, 0, local_50);
    v2 = (struct s_1404dd9d0_0 *)sub_14546c500();
    sub_1404dd9d0(v2, a1->f0x0_32); return;
}

int32_t sub_1404dd9c0(uint32_t a1)
{
    return (uint32_t)(a1 == 2) << 2;
}

void sub_1404dd9d0(struct s_1404dd9d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v25, v27, v32, v34, v35, v38, v39, v40, v42,
        v43;
    void *v5, *v9, *v17, *v24, *v29, *v36;
    uint128_t v6, v10, v33, v37;
    uint64_t v15, v21, v28, v30, v31, v41;
    bool v16;
    int32_t v18, v26;
    uint16_t v19;
    struct s_1404dd9d0_32 *v20, *v22;
    int64_t v23;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x13068_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 1424;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 88) != a2) goto continue_1404dda6c;
                v14 = (v8 << 4) | v13;
                v15 = (uint64_t)(v13 & 0xf) * 88 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1424);
                v16 = v14 == -1;
                v17 = (void *)(v16 ? 0 : (v16 ? 0 : v15 + 16) + 8);
                if (v16) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v18 = *(uint32_u *)(v15 + 88);
                sub_140004b40(&g_149df78b0);
                v19 = a1->f0x13110_16;
                if (v19 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v20 = (struct s_1404dd9d0_32 *)a1->f0x13108_64;
                v21 = v19;
                v22 = v20;
                v23 = v19;
                do {
                    v21 = v21 >> 1;
                    v24 = (void *)v22 + v21 * 112;
                    if (*(int32_u *)v24 < v18) {
                        v21 = ~v21 + v23;
                        v22 = v24 + 112;
                    }
                    v23 = v21;
                } while (v23 > 0);
                if ((uint64_t)v22 == (uint64_t)v20 + (uint64_t)v19 * 112 || v22->f0x0_32 != (uint32_t)v18) {
                    sub_144d9dab0(&g_149df78b0);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_144d9dab0(&g_149df78b0);
                sub_140004b40(&g_149df78b0);
                v25 = a1->f0x130f0_32;
                if (v25 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v26 = v22->f0xc_32;
                v27 = v22->f0x8_32;
                v28 = (int64_t)v26 << 32;
                v29 = (void *)a1->f0x130f8_64;
                v30 = ((v28 >> 33) ^ (v28 + v27)) * 0xff51afd7ed558ccd;
                v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                v32 = (v31 >> 33) ^ v31;
                v33 = (uint8_t)v32 & 0x7f;
                v34 = v32 >> 7;
                for (;;) {
                    v35 = v34 & (v25 - 1);
                    v36 = v29 + (uint64_t)v35 * 656;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = (uint16_t)v38;
                        do {
                            v40 = ctz32(v39);
                            v41 = (uint64_t)v36 + 16 + (uint64_t)v40 * 40;
                            if (*(uint32_u *)v41 != v27 || *(uint32_u *)(v41 + 4) != (uint32_t)v26) goto continue_1404ddbfc;
                            sub_144d9dab0(&g_149df78b0);
                            if ((v40 | (v35 << 4)) == -1) {
                                sub_144d9dab0(&g_149df78b0); return;
                            }
                            sub_1429edff0(v17, 0);
                            sub_14299d3e0(v17, 14);
                            sub_144d9dab0(&g_149df78b0); return;
                        continue_1404ddbfc:
                            v42 = (v39 - 1) & v39;
                            v39 = v42;
                        } while (v39 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                    v34 = v35 + 1;
                }
                sub_144d9dab0(&g_149df78b0);
                sub_144d9dab0(&g_149df78b0); return;
            continue_1404dda6c:
                v43 = (v12 - 1) & v12;
                v12 = v43;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
