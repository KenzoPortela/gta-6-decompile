#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a2a080.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_146325560::vf1(struct s_141a2a080_1 *a2)
{
    uint8_t v1;
    struct s_141a2a080_32 *v2, *v25, *v30;
    uint32_t v3, v5, v6, v7, v10, v11, v18, v21, v22, v23, v24, v26, v27, v28, v37, v40, v41, v42, v43,
        v44, v48, v49, v50, v52, v53, v56, v58, v59, v60, v62, v64, v65;
    void *v4, *v14, *v16, *v20, *v33, *v35, *v39, *v46, *v47, *v54, *v57, *v61;
    uint64_t v8, v9, v12, v13, v17, v19, v29, v31, v32, v36, v38, v63;
    uint16_t v15, v34, v45;
    uint128_t v51, v55;
    uint64_t local_50;

    v1 = this->f0x19_8;
    local_50 = (uint64_t)a2;
    if (v1 == 1) {
        v2 = (struct s_141a2a080_32 *)a2->f0x8_64;
        v3 = v2->f0x10_32;
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (__builtin_expect(!!(v5 == v7), 0)) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 272;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 == v8) {
            v10 = v5;
            v11 = v3;
        } else {
            v12 = v8 + 16;
            v13 = v9 + 16;
            do {
                v14 = (void *)this->f0x8_64;
                v15 = this->f0x10_16;
                v16 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                if (v15 == 0) {
                    v17 = v15;
                } else {
                    v18 = *(uint32_u *)(((char *)(v4)) + v13);
                    v17 = (uint32_t)v15 << 2;
                    while (*(uint32_u *)v14 != v18) {
                        v19 = v17 - 4;
                        if (v17 == 4) {
                            v14 = v16;
                            v17 = v19;
                            break;
                        }
                        v14 = ((char *)(v14)) + 4;
                        v17 = v19;
                    }
                }
                if (this->f0x18_8 != (uint8_t)(v14 != v16)) {
                    v20 = *(ptr_u *)(((char *)(v4)) + v13 + 8);
                    if (v20 != NULL) {
                        v21 = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 3))(v20, v16, v17);
                        v22 = 0;
                        while (v21 != v22) {
                            VCALL(v20, 2)(v20, a2, v22, 0);
                            v23 = v22 + 1;
                            v22 = v23;
                        }
                    }
                }
                if (v6 == v5) {
                    v24 = v5;
                    goto continue_b41;
                }
                v24 = v6 + 1;
                for (;;) {
                    if (v24 >= v5) {
                        if (v24 == v5) {
                            v24 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                    v24 = v24 + 1;
                }
            continue_b41:
                v13 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                v6 = v24;
            } while (v13 != v12);
            v25 = (struct s_141a2a080_32 *)a2->f0x8_64;
            v26 = v25->f0x10_32;
            v10 = v26 << 4;
            v4 = (void *)v25->f0x18_64;
            v11 = v26;
        }
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v27 = 0;
        } else {
            v27 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v10 == v28) {
                    v27 = v10;
                    break;
                }
                v27 = v28;
            }
        }
        v29 = (uint64_t)(v11 & 0xfffffff) * 272;
        v30 = (struct s_141a2a080_32 *)((uint64_t)(v27 >> 4) * 272);
        v31 = (uint64_t)v30 + (uint8_t)(v27 << 4);
        if (v31 == v29) {
            return (uint64_t)v30;
        }
        v32 = v29 + 16;
        v30 = (struct s_141a2a080_32 *)(v31 + 16);
        do {
            v33 = (void *)this->f0x8_64;
            v34 = this->f0x10_16;
            v35 = ((char *)(v33)) + ((uint64_t)v34 << 2);
            if (v34 == 0) {
                v36 = v34;
            } else {
                v37 = *(uint32_u *)(((char *)(v4)) + (uint64_t)v30);
                v36 = (uint32_t)v34 << 2;
                while (*(uint32_u *)v33 != v37) {
                    v38 = v36 - 4;
                    if (v36 == 4) {
                        v33 = v35;
                        v36 = v38;
                        break;
                    }
                    v33 = ((char *)(v33)) + 4;
                    v36 = v38;
                }
            }
            if (this->f0x18_8 == (uint8_t)(v33 != v35)) {
                v39 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v30 + 8);
                if (v39 != NULL) {
                    v40 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 3))(v39, v35, v36);
                    if (v40 != 0) {
                        v41 = 0;
                        for (;;) {
                            VCALL(v39, 2)(v39, a2, v41, 1);
                            v42 = v41 + 1;
                            if (v40 == v42) break;
                            v41 = v42;
                        }
                    }
                }
            }
            v43 = v10;
            if (v27 == v10) goto continue_b63;
            v44 = v27 + 1;
            for (;;) {
                if (__builtin_expect(!!(v44 >= v10), 1)) {
                    if (v44 == v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) {
                    v43 = v44;
                    break;
                }
                v44 = v44 + 1;
            }
        continue_b63:
            v30 = (struct s_141a2a080_32 *)((uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4) + 16);
            v27 = v43;
        } while ((uint64_t)v30 != v32);
    } else {
        v45 = this->f0x10_16;
        if (v45 == 0) {
            return v45;
        }
        if (*(uint32_u *)(a2->f0x8_64 + 16) == 0) {
            return v45;
        }
        v46 = (void *)this->f0x8_64;
        v47 = ((char *)(v46)) + ((uint64_t)v45 << 2);
        for (;;) {
            v30 = (struct s_141a2a080_32 *)a2->f0x8_64;
            v48 = v30->f0x10_32;
            if (v48 != 0) {
                v49 = *(uint32_u *)v46;
                v30 = (struct s_141a2a080_32 *)v30->f0x18_64;
                v50 = v48 - 1;
                v51 = (uint8_t)v49 & 0x7f;
                v52 = v49 >> 7;
                for (;;) {
                    v53 = v52 & v50;
                    v54 = ((char *)((void *)v30)) + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = ((char *)(v54)) + 16;
                        v58 = (uint16_t)v56;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(((char *)(v57)) + (v59 << 4)) != v49) goto continue_141a2a132;
                            v60 = (v53 << 4) | v59;
                            if (v60 == -1) goto break_b11;
                            v30 = ((struct s_140026830_32 *)(((char *)((void *)v30)) + (uint64_t)(v60 >> 4) * 272));
                            v61 = *(ptr_u *)(((char *)((void *)v30)) + ((v59 & 0xf) << 4) + 24);
                            if (v61 == NULL) goto break_b11;
                            v30 = (struct s_141a2a080_32 *)VCALL(v61, 3)(v61, v50, v49, v57);
                            if ((uint32_t)(uint64_t)v30 == 0) goto break_b11;
                            v62 = 0;
                            do {
                                v63 = VCALL(v61, 2)(v61, a2, v62, this->f0x18_8);
                                v64 = v62 + 1;
                                v62 = v64;
                            } while ((uint32_t)(uint64_t)v30 != v62);
                            v30 = (struct s_141a2a080_32 *)v63;
                            goto break_b11;
                        continue_141a2a132:
                            v65 = (v58 - 1) & v58;
                            v58 = v65;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                    v52 = v53 + 1;
                }
            }
        break_b11:
            v46 = ((char *)(v46)) + 4;
            if (v46 == v47) break;
        }
    }
    return (uint64_t)v30;
}
