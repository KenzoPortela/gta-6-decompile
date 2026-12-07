#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1b30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"

uint64_t class_14632da90::vf1(struct s_1419b1b30_1 *a2)
{
    uint16_t v1, v4, v27, v51;
    void *v2, *v3, *v5, *v12, *v17, *v20, *v24, *v28, *v29, *v33, *v38, *v41, *v45, *v46, *v52, *v53,
        *v56, *v59;
    uint32_t v6, v10, v11, v13, v15, v16, v19, v21, v22, v23, v25, v26, v31, v32, v34, v36, v37, v40,
        v42, v43, v44, v48, v49, v50, v55, v60, v62;
    uint64_t v7, v8, v47, v57, v58, v61;
    struct s_1419b1b30_32 *v9, *v30, *v54;
    uint128_t v14, v18, v35, v39;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        do {
            v4 = this->f0x20_16;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v5 = (void *)this->f0x18_64;
                v6 = *(uint32_u *)v2;
                v7 = (uint32_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v5)) + v8) == v6) goto L_b10;
                    v8 = v8 + 4;
                    if (v7 == v8) break;
                }
            }
            v9 = (struct s_1419b1b30_32 *)a2->f0x8_64;
            v10 = v9->f0x10_32;
            if (v10 == 0) goto L_b10;
            v11 = *(uint32_u *)v2;
            v12 = (void *)v9->f0x18_64;
            v13 = v10 - 1;
            v14 = (uint8_t)v11 & 0x7f;
            v15 = v11 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = ((char *)(v12)) + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v11) goto continue_1419b1bcb;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) goto L_b10;
                        v24 = *(ptr_u *)(((char *)(v12)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24);
                        if (v24 == NULL) goto L_b10;
                        v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 3))(v24, v13, v11, v20);
                        if (v25 == 0) goto L_b10;
                        v26 = 0;
                        do {
                            v27 = this->f0x20_16;
                            if (__builtin_expect(!!(v27 != 0 && *(uint32_u *)(a2->f0x8_64 + 16) != 0), 0)) {
                                v28 = (void *)this->f0x18_64;
                                v29 = ((char *)(v28)) + ((uint64_t)v27 << 2);
                                for (;;) {
                                    v30 = (struct s_1419b1b30_32 *)a2->f0x8_64;
                                    v31 = v30->f0x10_32;
                                    if (v31 != 0) {
                                        v32 = *(uint32_u *)v28;
                                        local_48 = (uint64_t)v29;
                                        v33 = (void *)v30->f0x18_64;
                                        v34 = v31 - 1;
                                        local_50 = (uint64_t)v33;
                                        v35 = (uint8_t)v32 & 0x7f;
                                        v36 = v32 >> 7;
                                        for (;;) {
                                            v37 = v36 & v34;
                                            v38 = ((char *)(v33)) + (uint64_t)v37 * 272;
                                            v39 = *(uint128_t *)v38;
                                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v40 != 0) {
                                                v41 = ((char *)(v38)) + 16;
                                                v42 = (uint16_t)v40;
                                                do {
                                                    v43 = ctz32(v42);
                                                    if (*(uint32_u *)(((char *)(v41)) + (v43 << 4)) != v32) goto continue_1419b1d02;
                                                    v44 = (v37 << 4) | v43;
                                                    if (v44 == -1) goto break_b33;
                                                    v45 = ((char *)(v33)) + (uint64_t)(v44 >> 4) * 272;
                                                    v46 = *(ptr_u *)(((char *)(v45)) + ((v43 & 0xf) << 4) + 24);
                                                    if (v46 == NULL) goto break_b33;
                                                    local_50 = (uint64_t)v46;
                                                    v47 = VCALL(v46, 6)(v46, v45, v32, v29);
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 5))(v24, (uint32_t)v47)   == 0) goto break_b33;
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 4))(v46, v24, v26, v29)   == 0) goto break_b33;
                                                    goto continue_b22;
                                                continue_1419b1d02:
                                                    v48 = (v42 - 1) & v42;
                                                    v42 = v48;
                                                } while (v42 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                            v36 = v37 + 1;
                                        }
                                    }
                                break_b33:
                                    v28 = ((char *)(v28)) + 4;
                                    if (v28 == v29) break;
                                }
                            }
                            VCALL(v24, 2)(v24, a2, v26, 0);
                        continue_b22:
                            v49 = v26 + 1;
                            v26 = v49;
                        } while (v26 != v25);
                        goto L_b10;
                    continue_1419b1bcb:
                        v50 = (v21 - 1) & v21;
                        v21 = v50;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        L_b10:
            v2 = ((char *)(v2)) + 4;
        } while (v2 != v3);
    }
    v51 = this->f0x20_16;
    if (v51 == 0) {
        return v51;
    }
    v52 = (void *)this->f0x18_64;
    v53 = ((char *)(v52)) + ((uint64_t)v51 << 2);
    do {
        v54 = (struct s_1419b1b30_32 *)a2->f0x8_64;
        v56 = (void *)v54->f0x18_64;
        v55 = *(uint32_u *)v52;
        v57 = sub_141abd610(v54->f0x10_32, v56, v55);
        if ((uint32_t)v57 == -1) goto continue_b47;
        v58 = (uint64_t)((uint32_t)v57 >> 4) * 272;
        v59 = *(ptr_u *)(((char *)(v56)) + v58 + (((uint32_t)v57 & 0xf) << 4) + 24);
        if (__builtin_expect(!!(v59 == NULL), 1)) {
            v57 = v58;
            goto continue_b47;
        }
        v57 = VCALL(v59, 3)(v59, v56, v55);
        if ((uint32_t)v57 == 0) goto continue_b47;
        v60 = 0;
        do {
            v61 = VCALL(v59, 2)(v59, a2, v60, 1);
            v62 = v60 + 1;
            v60 = v62;
        } while ((uint32_t)v57 != v60);
        v57 = v61;
    continue_b47:
        v52 = ((char *)(v52)) + 4;
    } while (v52 != v53);
    return v57;
}
