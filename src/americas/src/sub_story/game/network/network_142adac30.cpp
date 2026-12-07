#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142adac30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"

uint64_t class_146324510::vf2(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v34, v35, v36, v37, v38, v44,
        v45, v46, v47, v50, v55, v56;
    void *v2, *v10, *v13, *v27, *v33, *v41, *v42, *v48, *v53;
    uint64_t v5, v20, v21, v22, v39, v40, v49, v51, v52, v57;
    uint128_t v7, v11, v43, v54;
    struct s_142adac30_32 *v23, *v32;
    struct s_142adac30_33 *v24, *v31;
    struct s_142adac30_34 *v25;
    uint8_t v26;
    struct s_142adac30_35 *v28, *v29;
    struct s_142adac30_36 *v30;

    v1 = this->f0xf688_32;
    if (v1 == 0) {
        v2 = (void *)this->f0xf690_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = a2->f0xb8_64;
        v6 = v1 - 1;
        v2 = (void *)this->f0xf690_64;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = (uint32_t)v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != v5) goto continue_142adacbf;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v17 = v1 << 4;
                    if (__builtin_expect(!!(v16 == v17), 0)) {
                        v4 = v16;
                        v3 = v16;
                        goto L_b11;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v17;
                            goto L_b11;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v18;
                    }
                continue_142adacbf:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v20 = (uint64_t)(v1 & 0xfffffff) * 272;
    v21 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v21 == v20) {
        return v20;
    }
    v22 = (uint64_t)v2 + (v21 + 16) + 8;
    v23 = ((struct s_142adac30_32 *)(*(ptr_u *)v22));
    v24 = (struct s_142adac30_33 *)this->f0xf6a0_64;
    v25 = (struct s_142adac30_34 *)v23->f0x20_64;
    if (__builtin_expect(!!(v25 == NULL), 1)) {
        v26 = v23->f0x18_64 != 0;
        v21 = (v21 & 0xffffffffffffff00) | v26;
        if ((((void *)v24 == v23) | v26) != 1) {
            v27 = (void *)v23->f0x0_64;
            VTCALL(v27, 0)(v23, 1, v27, v21);
            goto L_142adae05;
        }
    }
    if ((void *)v24 != v23) {
        v28 = (struct s_142adac30_35 *)this->f0xf6a8_64;
        if ((void *)v28 == v23) {
            v23->f0x20_64 = 0;
            this->f0xf6a8_64 = v28->f0x20_64;
            v29 = (struct s_142adac30_35 *)this->f0xf6a8_64;
            if (v29 != NULL) {
                v29->f0x18_64 = 0;
            }
        } else {
            v30 = (struct s_142adac30_36 *)v23->f0x18_64;
            v30->f0x20_64 = v23->f0x20_64;
            v25->f0x18_64 = (uint64_t)v30;
            *(uint128_u *)&v23->f0x18_64 = 0;
        }
    } else {
        v23->f0x18_64 = 0;
        this->f0xf6a0_64 = v24->f0x18_64;
        v31 = (struct s_142adac30_33 *)this->f0xf6a0_64;
        if (v31 == NULL) {
            this->f0xf6a8_64 = 0;
        } else {
            v31->f0x20_64 = 0;
        }
    }
    this->f0xf6b0_64 = this->f0xf6b0_64 - 1;
    v32 = ((struct s_142adac30_32 *)(*(ptr_u *)v22));
    if (v32 != NULL) {
        v33 = (void *)v32->f0x0_64;
        VTCALL(v33, 0)(v32, 1, v33, v21);
    }
L_142adae05:
    *(uint64_u *)v22 = 0;
    if (v4 == v3) {
        v34 = v3 >> 4;
        v35 = v34;
        v36 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_142adae30;
            v37 = v4;
            v34 = v37 >> 4;
            v35 = v34;
            v36 = v37 & 0xf;
            goto L_b31;
        continue_142adae30:
            v38 = v4 + 1;
            v4 = v38;
        } while (v3 != v4);
        v34 = v3 >> 4;
        v35 = v34;
        v36 = v3 & 0xf;
    }
    for (;;) {
    L_b31:
        v39 = v34;
        v40 = v39 * 272;
        v41 = (void *)this->f0xf690_64;
        v42 = ((char *)(v41)) + v40;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
        v45 = v44 == 0 ? 16 : ctz32(v44);
        if (v34 != v35) {
            if (v45 == 0) break;
            v46 = this->f0xf688_32;
            v47 = v46 - 1;
            v48 = ((char *)(v42)) + 16;
            v49 = 0;
            while ((v50 = (*(uint32_u *)v48 >> 7) & v47, v35 - v50 + (v35 < v50 ? v46 : 0) > v34 - v50 + (v34 < v50 ? v46 : 0))) {
                v49 = v49 + 1;
                if (v45 == v49) {
                    v51 = v45;
                    v36 = v36;
                    goto L_b42;
                }
                v48 = ((char *)(v48)) + 16;
            }
            v52 = v36;
            v53 = ((char *)(v41)) + (uint64_t)v35 * 272;
            *(uint8_t *)(((char *)(v53)) + v52) = *(uint8_t *)(((char *)(v42)) + v49);
            *(uint128_u *)(((char *)(v53)) + (v52 << 4) + 16) = *(uint128_u *)v48;
            v42 = (void *)(this->f0xf690_64 + v40);
            v54 = *(uint128_t *)v42;
            v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
            v51 = v55 == 0 ? 16 : ctz32(v55);
        } else {
            v51 = v45;
            v49 = v36;
        }
        v56 = v51 - 1;
        if (v56 != (uint32_t)v49) {
            v57 = (uint32_t)v49;
            *(uint8_t *)(((char *)(v42)) + v57) = *(uint8_t *)(((char *)(v42)) + v56);
            *(uint128_u *)(((char *)(v42)) + (v57 << 4) + 16) = *(uint128_u *)(((char *)(v42)) + ((uint64_t)v56 << 4) + 16);
            v35 = v39;
            v36 = v56;
        } else {
            v35 = v39;
            v36 = v49;
        }
    L_b42:
        if ((uint32_t)v51 != 16) {
            v41 = (void *)this->f0xf690_64;
            break;
        }
        v34 = (v34 + 1) & (this->f0xf688_32 - 1);
    }
    v20 = (uint64_t)v35 * 272 + (uint64_t)v41;
    *(uint8_t *)(v36 + v20) = 128;
    this->f0xf68c_32 = this->f0xf68c_32 - 1;
    return v20;
}
