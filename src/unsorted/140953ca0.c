#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140953ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/140b99630.h"
#include "unsorted/141986d40.h"
#include "unsorted/141f8ce40.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"

void *sub_140953ca0(struct s_140953ca0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140953ca0_32 *v2;
    uint32_t v3, v4, v5, v6, v12, v15, v16, v19, v20, v21, v24, v25, v30, v32, v33, v36, v37, v38, v39,
        v40;
    uint64_t v7, v10, v11, v22, v23, v27, v28, v41;
    struct s_140953ca0_33 *v8;
    bool v9;
    void *v13, *v17, *v26, *v29, *v34;
    uint128_t v14, v18, v31, v35;
    int16_t v42;
    struct s_140953ca0_34 *v43, *v45;
    struct s_140953ca0_35 *v44;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[24];

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        local_48 = v7;
        sub_140004b40(&g_147663cc0);
        v8 = (struct s_140953ca0_33 *)a1->f0x20_64;
        v9 = v8 == NULL;
        if (v9) {
            v10 = 0;
            v11 = 0;
        } else {
            v10 = v8->f0x60_64;
            v11 = v10;
        }
        if ((uint8_t)sub_141986d40(v10) == 0) {
            v12 = *(uint32_u *)&g_147661188;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_147661190;
                v14 = (uint8_t)v11 & 0x7f;
                v15 = (uint32_t)v11 >> 7;
                for (;;) {
                    v16 = v15 & (v12 - 1);
                    v17 = v13 + (uint64_t)v16 * 8464;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint64_u *)(v17 + 16 + (uint64_t)v21 * 528) != v11) goto continue_140953dc0;
                            if ((v21 | (v16 << 4)) == -1) goto break_b17;
                            if (v9) {
                                v22 = 0;
                            } else {
                                v22 = v8->f0x60_64;
                            }
                            local_40 = v22;
                            sub_140b99630(local_38, &local_40);
                            v23 = (uint64_t)local_38;
                            goto L_b27;
                        continue_140953dc0:
                            v24 = (v20 - 1) & v20;
                            v20 = v24;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        }
    break_b17:
        v25 = *(uint32_u *)&g_147661198;
        if (v25 == 0) {
            v26 = NULL;
            sub_144d9dab0(&g_147663cc0);
            return v26;
        }
        v27 = v7 * 0xff51afd7ed558ccd;
        v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
        v29 = *(ptr_u *)&g_1476611a0;
        v30 = (v28 >> 33) ^ v28;
        v31 = (uint8_t)v30 & 0x7f;
        v32 = v30 >> 7;
        for (;;) {
            v33 = v32 & (v25 - 1);
            v34 = v29 + (uint64_t)v33 * 8464;
            v35 = *(uint128_t *)v34;
            v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v36 != 0) {
                v37 = (uint16_t)v36;
                do {
                    v38 = ctz32(v37);
                    if (*(uint64_u *)(v34 + 16 + (uint64_t)v38 * 528) != v7) goto continue_140953e8d;
                    if ((v38 | (v33 << 4)) == -1) {
                        v26 = NULL;
                        sub_144d9dab0(&g_147663cc0);
                        return v26;
                    }
                    sub_141f8ce40(local_38, &local_48);
                    v23 = (uint64_t)local_38;
                    goto L_b27;
                continue_140953e8d:
                    v39 = (v37 - 1) & v37;
                    v37 = v39;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                v26 = NULL;
                sub_144d9dab0(&g_147663cc0);
                return v26;
            }
            v32 = v33 + 1;
        }
    L_b27:
        v40 = *(uint32_u *)(v23 + 12);
        v41 = ((uint64_t)a2 << 7) + ((uint64_t)(v40 >> 4) * 8464 + *(uint64_u *)v23 + (uint64_t)(v40 & 0xf) * 528);
        v42 = *(uint16_u *)(v41 + 138);
        if (v42 != -1) {
            v43 = (struct s_140953ca0_34 *)sub_142608710((uint32_t)v42);
            if ((int8_t)v43->f0x6f_8 < 0) {
                v44 = (struct s_140953ca0_35 *)sub_1401cdab0(v43->f0x70_8);
            } else {
                if ((v43->f0x6d_8 & 0xc) != 0) {
                    v26 = NULL;
                    sub_144d9dab0(&g_147663cc0);
                    return v26;
                }
                v44 = (struct s_140953ca0_35 *)v43->f0x40_64;
            }
        } else {
            if (*(int8_t *)(v41 + 135) >= 0) {
                v44 = *(ptr_u *)(v41 + 88);
                if (((v44 == NULL) | ((*(uint8_t *)(v41 + 133) & 0xc) != 0)) != 0) {
                    v26 = NULL;
                    sub_144d9dab0(&g_147663cc0);
                    return v26;
                }
                v26 = (void *)v44->f0x28_64;
                sub_144d9dab0(&g_147663cc0);
                return v26;
            }
            v45 = (struct s_140953ca0_34 *)(v41 + 24);
            v44 = (struct s_140953ca0_35 *)sub_1401cdab0(v45->f0x70_8);
        }
        if (v44 != NULL) {
            v26 = (void *)v44->f0x28_64;
            sub_144d9dab0(&g_147663cc0);
            return v26;
        }
        v26 = NULL;
        sub_144d9dab0(&g_147663cc0);
        return v26;
    }
    return NULL;
}
