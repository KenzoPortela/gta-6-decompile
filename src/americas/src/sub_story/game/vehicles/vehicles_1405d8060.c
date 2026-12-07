#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8060.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"

int32_t sub_1405d8060(struct s_1405d8060_0 *a1, struct s_1405d8060_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v9, v11, v12, v14, v17, v19, v23, v26, v30, v31, v34, v38, v41, v44, v46, v48, v51, v54,
        v57;
    void *v2, *v3, *v4, *v8, *v10, *v13, *v15, *v18, *v22, *v24, *v27, *v29, *v32, *v33, *v35, *v39, *v40,
        *v42, *v47, *v49, *v50, *v52, *v55, *v56, *v58;
    uint8_t v5, v6, v25;
    uint32_t v7, v16, v20, v21, v28, v36, v37, v43, v45, v53, v59;

    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(a1->f0x0_64 + 8);
    v3 = v2 + v1 * 60;
    v4 = v3 + 44;
    v5 = *(uint8_t *)v4;
    v6 = v5;
    if (v5 == 0) {
        return 0;
    }
    v7 = a2->f0x70_32;
    v8 = v2 + (uint64_t)a2->f0x22_16 * 60;
    if (v7 == 0) {
        v9 = v1 * 12;
        v10 = (void *)g_148e392c0 + v9;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)(g_148e392c4 + v9) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8, v7);
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v12 = (rbp & 0xffffffffffffff00) | 1;
        v13 = v3 + 56;
        if ((uint8_t)sub_14531ca20(v3, v10, v11, (uint64_t)*(uint32_u *)v13 * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8) != 0) {
            return v12;
        }
        if (*(uint8_t *)v4 < 2) {
            return 0;
        }
        v14 = (uint64_t)a2->f0x26_16 * 12;
        v15 = (void *)g_148d7abe0 + v14;
        *(uint32_u *)v15 = 0;
        *(uint32_u *)(g_148d7abe4 + v14) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        if ((uint8_t)sub_14531ca20(v3, v15, 0, (uint64_t)(*(uint32_u *)v13 + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8) != 0) {
            return 1;
        }
        if (*(uint8_t *)v4 < 3) {
            return 0;
        }
        v16 = 2;
        for (;;) {
            v17 = (uint64_t)a2->f0x26_16 * 12;
            v18 = (void *)g_148e392c0 + v17;
            *(uint32_u *)v18 = 0;
            *(uint32_u *)(g_148e392c4 + v17) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
            v19 = sub_14531ca20(v3, v18, v11, (uint64_t)(*(uint32_u *)v13 + v16) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8);
            v12 = (uint32_t)v19;
            if ((uint8_t)v19 != 0) {
                return v12;
            }
            v20 = v16 + 1;
            if (v20 >= *(uint8_t *)v4) {
                return v12;
            }
            v16 = v20;
        }
    }
    v21 = a2->f0x84_32;
    v22 = (void *)a2 + 116;
    v23 = v7 + (uint64_t)v22;
    v24 = (void *)memchr(v22, 0, v7);
    v25 = ((uint64_t)v24 != v23) & (v24 != NULL);
    v12 = (v23 & 0xffffffffffffff00) | v25;
    if (v21 != 0) {
        v26 = v1 * 12;
        v27 = (void *)g_148e392c0 + v26;
        *(uint32_u *)v27 = 0;
        *(uint32_u *)(g_148e392c4 + v26) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        if (v25 != 0) {
            v28 = 0;
        } else {
            v28 = a2->f0x84_32;
        }
        v29 = v3 + 56;
        v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v12 = (v23 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14531ca20(v3, v27, v30, (uint64_t)*(uint32_u *)v29 * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v28, a1, a3, v8) != 0) {
            return v12;
        }
        if (*(uint8_t *)v4 < 2) {
            return 0;
        }
        v31 = a2->f0x70_32;
        v32 = v22 + v31;
        v33 = (void *)memchr(v22, 1, v31);
        v34 = (uint64_t)a2->f0x26_16 * 12;
        v35 = (void *)g_148d7abe0 + v34;
        *(uint32_u *)v35 = 0;
        *(uint32_u *)(g_148d7abe4 + v34) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        v36 = a2->f0x84_32;
        if ((uint8_t)sub_14531ca20(v3, v35, 0, (uint64_t)(*(uint32_u *)v29 + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v33 == NULL ? v36 : (v33 != v32 ? 0 : v36), a1, a3, v8) != 0) {
            return 1;
        }
        if (*(uint8_t *)v4 < 3) {
            return 0;
        }
        v37 = 2;
        do {
            v38 = a2->f0x70_32;
            v39 = v22 + v38;
            v40 = (void *)memchr(v22, v37, v38);
            v41 = (uint64_t)a2->f0x26_16 * 12;
            v42 = (void *)g_148e392c0 + v41;
            *(uint32_u *)v42 = 0;
            *(uint32_u *)(g_148e392c4 + v41) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
            v43 = a2->f0x84_32;
            v44 = sub_14531ca20(v3, v42, v30, (uint64_t)(*(uint32_u *)v29 + v37) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), v40 == NULL ? v43 : (v40 != v39 ? 0 : v43), a1, a3, v8);
            v12 = (uint32_t)v44;
            if ((uint8_t)v44 != 0) {
                return v12;
            }
            v45 = v37 + 1;
            v37 = v45;
        } while (v37 < *(uint8_t *)v4);
        return v12;
    }
    if (v25 != 0) {
        v46 = v1 * 12;
        v47 = (void *)g_148e392c0 + v46;
        *(uint32_u *)v47 = 0;
        *(uint32_u *)(g_148e392c4 + v46) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        v12 = (v23 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14531ca20(v3, v47, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint64_t)*(uint32_u *)(v3 + 56) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8) != 0) {
            return v12;
        }
        v6 = *(uint8_t *)v4;
    }
    if (v6 < 2) {
        return 0;
    }
    v48 = a2->f0x70_32;
    v49 = v22 + v48;
    v50 = (void *)memchr(v22, 1, v48);
    if (((v50 != v49) & (v50 != NULL)) == 1) {
        v51 = (uint64_t)a2->f0x26_16 * 12;
        v52 = (void *)g_148d7abe0 + v51;
        *(uint32_u *)v52 = 0;
        *(uint32_u *)(g_148d7abe4 + v51) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        if ((uint8_t)sub_14531ca20(v3, v52, 0, (uint64_t)(*(uint32_u *)(v3 + 56) + 1) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8) != 0) {
            return (v12 & 0xffffffffffffff00) | 1;
        }
        v6 = *(uint8_t *)v4;
    }
    if (v6 < 3) {
        return 0;
    }
    v53 = 2;
    do {
        v54 = a2->f0x70_32;
        v55 = v22 + v54;
        v56 = (void *)memchr(v22, v53, v54);
        if (((v56 != v55) & (v56 != NULL)) != 1) goto continue_b33;
        v57 = (uint64_t)a2->f0x26_16 * 12;
        v58 = (void *)g_148e392c0 + v57;
        *(uint32_u *)v58 = 0;
        *(uint32_u *)(g_148e392c4 + v57) = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148d7abb0))(v3, v8);
        if ((uint8_t)sub_14531ca20(v3, v58, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint64_t)(*(uint32_u *)(v3 + 56) + v53) * 20 + *(uint64_u *)(a1->f0x8_64 + 8), 0, a1, a3, v8) != 0) {
            return 1;
        }
        v6 = *(uint8_t *)v4;
    continue_b33:
        v59 = v53 + 1;
        v53 = v59;
    } while (v53 < v6);
    return 0;
}
