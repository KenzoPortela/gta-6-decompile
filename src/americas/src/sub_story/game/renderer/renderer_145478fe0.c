#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145478fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"

void sub_145478fe0(struct s_145478fe0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v20, v21, v23, v24, v29, v35, v37, v38, v44, v48,
        v49, v50, v52;
    void *v2, *v10, *v16, *v18, *v22, *v31, *v41, *v42, *v51;
    uint64_t v6, v7, v15, v17, v25, v26, v27, v28, v30, v32, v33, v39, v40, v45, v46, v53;
    struct s_145478fe0_32 *v8;
    uint128_t v19, v36;
    struct s_145478fe0_35 *v34;
    struct s_145478fe0_33 *v43;
    struct s_145478fe0_34 *v47;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x200_32;
    v2 = (void *)a1->f0x208_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (__builtin_expect(!!(v7 == (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        return;
    }
    v8 = v2 + (v7 + 16);
    v9 = v3;
    do {
        v10 = (void *)v8->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, v6)   == 0) {
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v11 = v4 + 1;
                    if (v9 == v11) {
                        v4 = v9;
                        break;
                    }
                    v4 = v11;
                }
            }
            v12 = v4 >> 4;
            v13 = v12;
            v14 = v4 & 0xf;
            for (;;) {
                v15 = v12;
                v16 = (void *)a1->f0x208_64;
                v17 = v15 * 272;
                v18 = v16 + v17;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                v21 = v20 == 0 ? 16 : ctz32(v20);
                if (__builtin_expect(!!(v12 != v13), 0)) {
                    if (v21 == 0) break;
                    v22 = v18 + 16;
                    local_68 = 0;
                    local_60 = (uint64_t)v22;
                    v23 = a1->f0x200_32;
                    local_48 = v23;
                    v24 = v23 - 1;
                    local_54 = v24;
                    local_50 = v21;
                    v25 = 0;
                    while ((v26 = *(uint64_u *)v22, v27 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd, v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53, v29 = (((uint32_t)(v28 >> 33) ^ (uint32_t)v28) >> 7) & v24, (v13 < v29 ? v23 : 0) + (v13 - v29) > v12 - v29 + (v12 < v29 ? v23 : 0))) {
                        v22 = v22 + 16;
                        local_60 = (uint64_t)v22;
                        v25 = v25 + 1;
                        local_68 = v25;
                        if (__builtin_expect(!!(v21 == v25), 1)) {
                            v30 = v21;
                            goto L_b27;
                        }
                    }
                    v31 = v16 + (uint64_t)v13 * 272;
                    v32 = v14;
                    *(uint8_t *)(v31 + v32) = *(uint8_t *)(v18 + v25);
                    v33 = (v32 << 4) + (uint64_t)v31;
                    v34 = *(ptr_u *)(v33 + 24);
                    *(uint128_u *)(v33 + 16) = *(uint128_u *)v22;
                    *(uint64_u *)(v22 + 8) = 0;
                    if (v34 != NULL) {
                        v35 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                        if (v35 == 1) {
                            VCALL(v34, 0)(v34, 1, v31, v22);
                        }
                    }
                    v18 = (void *)(a1->f0x208_64 + v17);
                    v36 = *(uint128_t *)v18;
                    v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    v30 = v37 != 0 ? ctz32(v37) : 16;
                } else {
                    v30 = v21;
                    v25 = v14;
                }
                v38 = v30 - 1;
                if (v38 != (uint32_t)v25) {
                    v39 = (uint32_t)v25;
                    *(uint8_t *)(v18 + v39) = *(uint8_t *)(v18 + v38);
                    v40 = v39 << 4;
                    v41 = v18 + ((uint64_t)v38 << 4);
                    v42 = v18 + v40;
                    v43 = *(ptr_u *)(v42 + 24);
                    *(uint128_u *)(v42 + 16) = *(uint128_u *)(v41 + 16);
                    *(uint64_u *)(v41 + 24) = 0;
                    if (v43 == NULL) {
                        v13 = v15;
                        v14 = v38;
                    } else {
                        v44 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
                        if (v44 != 1) {
                            v13 = v15;
                            v14 = v38;
                        } else {
                            VCALL(v43, 0)(v43, 1, v40);
                            v13 = v15;
                            v14 = v38;
                        }
                    }
                } else {
                    v13 = v15;
                    v14 = v25;
                }
            L_b27:
                if ((uint32_t)v30 != 16) {
                    v16 = (void *)a1->f0x208_64;
                    break;
                }
                v12 = (v12 + 1) & (a1->f0x200_32 - 1);
            }
            v45 = v14;
            v46 = (uint64_t)v13 * 272 + (uint64_t)v16;
            *(uint8_t *)(v45 + v46) = 128;
            v47 = *(ptr_u *)((v45 << 4) + v46 + 24);
            if (v47 != NULL) {
                v48 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
                if (v48 == 1) {
                    VCALL(v47, 0)(v47, 1, v16);
                }
            }
            v2 = (void *)a1->f0x208_64;
            a1->f0x204_32 = a1->f0x204_32 - 1;
            v49 = a1->f0x200_32 << 4;
            if (v4 != v49) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v9 = v49;
                        break;
                    }
                    v50 = v4 + 1;
                    if (v49 == v50) {
                        v9 = v49;
                        v4 = v9;
                        break;
                    }
                    v4 = v50;
                }
            } else {
                v9 = v4;
            }
        } else {
            v51 = (void *)v8->f0x8_64;
            VCALL(v51, 6)(v51, 0);
            if (v4 == v9) {
                v9 = v4;
            } else {
                for (;;) {
                    v52 = v4 + 1;
                    if (v52 >= v9) {
                        if (v52 == v9) break;
                        v4 = v52;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) {
                            v4 = v52;
                            goto continue_b17;
                        }
                        v4 = v52;
                    }
                }
                v4 = v9;
            }
        }
    continue_b17:
        v6 = (v4 & 0xf) << 4;
        v53 = v6 + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v2);
        v8 = (struct s_145478fe0_32 *)(v53 + 16);
    } while (v53 != (uint64_t)(a1->f0x200_32 & 0xfffffff) * 272 + a1->f0x208_64);
    return;
}
