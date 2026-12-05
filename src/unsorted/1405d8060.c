#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d8060.h"
#include "unsorted/14531c4a0.h"

int32_t sub_1405d8060(struct s_1405d8060_0 *a1, struct s_1405d8060_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v8, v10, v12, v15, v17, v18, v22, v25, v29, v30, v32, v36, v38, v41, v44, v46, v48, v51,
        v53;
    void *v2, *v3, *v4, *v7, *v9, *v11, *v13, *v16, *v21, *v23, *v26, *v28, *v31, *v33, *v37, *v39, *v45,
        *v47, *v49, *v52, *v54;
    uint8_t v5, v24, v43;
    uint32_t v6, v14, v19, v20, v27, v34, v35, v40, v42, v50, v55;

    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(a1->f0x0_64 + 8);
    v3 = v2 + v1 * 60;
    v4 = v3 + 44;
    v5 = *(uint8_t *)v4;
    if (v5 == 0) {
        return 0;
    }
    v6 = a2->f0x70_32;
    v7 = v2 + (uint64_t)a2->f0x22_16 * 60;
    if (v6 == 0) {
        v8 = v1 * 12;
        v9 = (void *)g_148e392c0 + v8;
        *(uint32_u *)v9 = 0;
        *(uint32_u *)(g_148e392c4 + v8) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7, v6);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v11 = v3 + 56;
        if ((uint8_t)sub_14531ca20(v3, v9, v10, (uint64_t)*(uint32_u *)v11 * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        if (*(uint8_t *)v4 < 2) {
            return 0;
        }
        v12 = (uint64_t)a2->f0x26_16 * 12;
        v13 = (void *)g_148d7abe0 + v12;
        *(uint32_u *)v13 = 0;
        *(uint32_u *)(g_148d7abe4 + v12) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        if ((uint8_t)sub_14531ca20(v3, v13, 0, (uint64_t)(*(uint32_u *)v11 + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7) != 0) {
            return 1;
        }
        if (*(uint8_t *)v4 < 3) {
            return 0;
        }
        v14 = 2;
        for (;;) {
            v15 = (uint64_t)a2->f0x26_16 * 12;
            v16 = (void *)g_148e392c0 + v15;
            *(uint32_u *)v16 = 0;
            *(uint32_u *)(g_148e392c4 + v15) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
            v17 = sub_14531ca20(v3, v16, v10, (uint64_t)(*(uint32_u *)v11 + v14) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7);
            v18 = (uint32_t)v17;
            if ((uint8_t)v17 != 0) {
                return v18;
            }
            v19 = v14 + 1;
            if (v19 >= *(uint8_t *)v4) {
                return v18;
            }
            v14 = v19;
        }
    }
    v20 = a2->f0x84_32;
    v21 = (void *)a2 + 116;
    v22 = v6 + (uint64_t)v21;
    v23 = (void *)memchr(v21, 0, v6);
    v24 = ((uint64_t)v23 != v22) & (v23 != NULL);
    if (v20 != 0) {
        v25 = v1 * 12;
        v26 = (void *)g_148e392c0 + v25;
        *(uint32_u *)v26 = 0;
        *(uint32_u *)(g_148e392c4 + v25) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        if (v24 != 0) {
            v27 = 0;
        } else {
            v27 = a2->f0x84_32;
        }
        v28 = v3 + 56;
        v29 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14531ca20(v3, v26, v29, (uint64_t)*(uint32_u *)v28 * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v27, a1, a3, v7) != 0) {
            return (v22 & 0xffffffffffffff00) | 1;
        }
        if (*(uint8_t *)v4 < 2) {
            return 0;
        }
        v30 = a2->f0x70_32;
        v31 = (void *)memchr(v21, 1, v30);
        v32 = (uint64_t)a2->f0x26_16 * 12;
        v33 = (void *)g_148d7abe0 + v32;
        *(uint32_u *)v33 = 0;
        *(uint32_u *)(g_148d7abe4 + v32) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        v34 = a2->f0x84_32;
        if ((uint8_t)sub_14531ca20(v3, v33, 0, (uint64_t)(*(uint32_u *)v28 + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v31 == NULL ? v34 : ((uint64_t)v31 != (uint64_t)v21 + v30 ? 0 : v34), a1, a3, v7) != 0) {
            return 1;
        }
        if (*(uint8_t *)v4 < 3) {
            return 0;
        }
        v35 = 2;
        do {
            v36 = a2->f0x70_32;
            v37 = (void *)memchr(v21, v35, v36);
            v38 = (uint64_t)a2->f0x26_16 * 12;
            v39 = (void *)g_148e392c0 + v38;
            *(uint32_u *)v39 = 0;
            *(uint32_u *)(g_148e392c4 + v38) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
            v40 = a2->f0x84_32;
            v41 = sub_14531ca20(v3, v39, v29, (uint64_t)(*(uint32_u *)v28 + v35) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v37 == NULL ? v40 : ((uint64_t)v37 != (uint64_t)v21 + v36 ? 0 : v40), a1, a3, v7);
            v18 = (uint32_t)v41;
            if ((uint8_t)v41 != 0) {
                return v18;
            }
            v42 = v35 + 1;
            v35 = v42;
        } while (v35 < *(uint8_t *)v4);
        return v18;
    }
    if (v24 == 0) {
        v43 = v5;
        v18 = (v22 & 0xffffffffffffff00) | v24;
    } else {
        v44 = v1 * 12;
        v45 = (void *)g_148e392c0 + v44;
        *(uint32_u *)v45 = 0;
        *(uint32_u *)(g_148e392c4 + v44) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        v18 = (v22 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14531ca20(v3, v45, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint64_t)*(uint32_u *)(v3 + 56) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7) != 0) {
            return v18;
        }
        v43 = *(uint8_t *)v4;
    }
    if (v43 < 2) {
        return 0;
    }
    v46 = a2->f0x70_32;
    v47 = (void *)memchr(v21, 1, v46);
    if ((((uint64_t)v47 != (uint64_t)v21 + v46) & (v47 != NULL)) == 1) {
        v48 = (uint64_t)a2->f0x26_16 * 12;
        v49 = (void *)g_148d7abe0 + v48;
        *(uint32_u *)v49 = 0;
        *(uint32_u *)(g_148d7abe4 + v48) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        if ((uint8_t)sub_14531ca20(v3, v49, 0, (uint64_t)(*(uint32_u *)(v3 + 56) + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7) != 0) {
            return (v18 & 0xffffffffffffff00) | 1;
        }
        v43 = *(uint8_t *)v4;
    }
    if (v43 < 3) {
        return 0;
    }
    v50 = 2;
    do {
        v51 = a2->f0x70_32;
        v52 = (void *)memchr(v21, v50, v51);
        if ((((uint64_t)v52 != (uint64_t)v21 + v51) & (v52 != NULL)) != 1) goto continue_b33;
        v53 = (uint64_t)a2->f0x26_16 * 12;
        v54 = (void *)g_148e392c0 + v53;
        *(uint32_u *)v54 = 0;
        *(uint32_u *)(g_148e392c4 + v53) = (uint32_t)((fn_t)*(uint64_u *)&g_148d7abb0)(v3, v7);
        if ((uint8_t)sub_14531ca20(v3, v54, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint64_t)(*(uint32_u *)(v3 + 56) + v50) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v7) != 0) {
            return 1;
        }
        v43 = *(uint8_t *)v4;
    continue_b33:
        v55 = v50 + 1;
        v50 = v55;
    } while (v50 < v43);
    return 0;
}
