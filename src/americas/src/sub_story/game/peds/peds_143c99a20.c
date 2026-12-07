#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c99a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_143c99a20(struct s_143c99a20_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v8, v10, v14, v15, v16, v20, v21, v22, v26, v27, v28, v32, v33, v34, v38, v39,
        v40, v44, v45, v46, v49, v50, v51;
    uint64_t v2, v3, v4, v9, v11, v12, v17, v18, v23, v24, v29, v30, v35, v36, v41, v42, v47, v52, v53;
    struct s_143c99a20_32 *v5;
    struct s_143c99a20_33 *v13;
    struct s_143c99a20_34 *v19;
    struct s_143c99a20_35 *v25;
    struct s_143c99a20_36 *v31;
    struct s_143c99a20_37 *v37;
    struct s_143c99a20_38 *v43;
    struct s_143c99a20_39 *v48;

    v1 = a1->f0x158_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v3 = v1;
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v3 = v8;
            v4 = v8 == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0;
        }
    }
    v9 = (v3 & 0xffffffffffffff00) | 1;
    if (v4 == a2 && a1->f0x170_32 == a3) {
        return v9;
    }
    v10 = a1->f0x1b8_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
        }
    }
    if (v12 == a2 && a1->f0x1d0_32 == a3) {
        return v9;
    }
    v16 = a1->f0x218_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = 0;
    } else {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
        }
    }
    if (v18 == a2 && a1->f0x230_32 == a3) {
        return v9;
    }
    v22 = a1->f0x278_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 == 0x1ffff) {
        v24 = 0;
    } else {
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
            v24 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0;
        }
    }
    if (v24 == a2 && a1->f0x290_32 == a3) {
        return v9;
    }
    v28 = a1->f0x2d8_32;
    v29 = (uint64_t)v28 & 0x1ffff;
    if (v29 == 0x1ffff) {
        v30 = 0;
    } else {
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
        if (v31 == NULL) {
            v30 = 0;
        } else {
            v32 = v31->f0x30_32;
            v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
            v30 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0;
        }
    }
    if (v30 == a2 && a1->f0x2f0_32 == a3) {
        return v9;
    }
    v34 = a1->f0x338_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 == 0x1ffff) {
        v36 = 0;
    } else {
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
        if (v37 == NULL) {
            v36 = 0;
        } else {
            v38 = v37->f0x30_32;
            v39 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
            v36 = (((v34 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37->f0x8_32 * (uint32_t)v35 + v37->f0x0_64 : 0;
        }
    }
    if (v36 == a2 && a1->f0x350_32 == a3) {
        return v9;
    }
    v40 = a1->f0x398_32;
    v41 = (uint64_t)v40 & 0x1ffff;
    if (v41 == 0x1ffff) {
        v42 = 0;
    } else {
        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
        if (v43 == NULL) {
            v42 = 0;
        } else {
            v44 = v43->f0x30_32;
            v45 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
            v42 = (((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v43->f0x8_32 * (uint32_t)v41 + v43->f0x0_64 : 0;
        }
    }
    if (v42 == a2 && a1->f0x3b0_32 == a3) {
        return v9;
    }
    v46 = a1->f0x3f8_32;
    v47 = (uint64_t)v46 & 0x1ffff;
    if (v47 != 0x1ffff) {
        v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
        if (v48 != NULL) {
            v49 = v48->f0x30_32;
            v50 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
            v51 = ((v46 >> 22) ^ ((v50 >> 17) & 0x3ff)) | ((v50 & v49) ^ v49);
            v52 = v51 == 0 ? v48->f0x8_32 * (uint32_t)v47 + v48->f0x0_64 : 0;
            v53 = v51;
            return (v53 & 0xffffffffffffff00) | ((a1->f0x410_32 == a3) & (v52 == a2));
        }
    }
    v52 = 0;
    v53 = v46;
    return (v53 & 0xffffffffffffff00) | ((a1->f0x410_32 == a3) & (v52 == a2));
}
