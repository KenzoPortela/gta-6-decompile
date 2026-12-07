#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14314c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140bfd050.h"

uint64_t sub_14314c7b0(struct s_14314c7b0_0 *a1, uint128_t a2)
{
    uint32_t v1, v6, v8, v10, v18, v21, v22, v23, v25, v26, v28, v31, v32, v33, v34, v35, v36, v39, v40,
        v43, v44, v45, v47, v48, v49, v50, v56, v57, v58, v61, v62, v63, v64, v69, v70, v72, v73;
    void *v2, *v4, *v12, *v13, *v29, *v37, *v41, *v54, *v67;
    uint64_t v3, v7, v11, v14, v15, v16, v17, v19, v20, v27, v51, v52, v53, v59, v60, v65, v66, v71;
    struct s_14314c7b0_32 *v5;
    struct s_14314c7b0_33 *v9;
    float v24, v30, v46;
    uint128_t v38, v42, v55, v68;

    v1 = a1->f0xe8_32;
    v2 = (void *)a1->f0xf0_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return (uint64_t)v2;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return (uint64_t)v2;
    }
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    v6 = v1;
    v7 = v1;
    v8 = 0xbf800000;
    do {
        v9 = (struct s_14314c7b0_33 *)v5->f0x0_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if (__builtin_expect(!!((uint32_t)v3 != v6), 1)) {
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
                    v10 = (uint32_t)v3 + 1;
                    if (v6 == v10) {
                        v3 = v6;
                        break;
                    }
                    v3 = v10;
                }
            }
            v11 = (uint64_t)(uint32_t)v3 << 4;
            v12 = v2 + v11;
            v13 = v2 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & (uint32_t)(v7 - 1)) << 4);
            v14 = *(uint64_u *)v13;
            while (v14 != 0) {
                v15 = (uint32_t)v7;
                v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = v7 - 1;
                v19 = ((uint64_t)(((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v18) << 4) + (uint64_t)v2;
                if ((uint64_t)v12 < v19) {
                    v20 = v15;
                } else {
                    v20 = 0;
                }
                if (__builtin_expect(!!((uint64_t)v13 >= v19), 0)) {
                    v15 = 0;
                }
                if (__builtin_expect(!!((uint32_t)(((v20 << 4) + (uint64_t)v12 - v19) >> 4) >= (uint32_t)(((v15 << 4) + (uint64_t)v13 - v19) >> 4)), 0)) {
                    v21 = v18;
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    v22 = a1->f0xe8_32;
                    v2 = (void *)a1->f0xf0_64;
                    v21 = v22 - 1;
                    v7 = v22;
                    v12 = v13;
                }
                v13 = v2 + ((uint64_t)(v21 & (uint32_t)(((uint64_t)v13 - (uint64_t)v2 + 16) >> 4)) << 4);
                v14 = *(uint64_u *)v13;
            }
            *(uint64_u *)v12 = 0;
            a1->f0xec_32 = a1->f0xec_32 - 1;
            v2 = (void *)a1->f0xf0_64;
            if ((uint32_t)v3 != (uint32_t)v7) {
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
                    v23 = (uint32_t)v3 + 1;
                    if ((uint32_t)v7 == v23) {
                        v3 = (uint32_t)v7;
                        v6 = v3;
                        goto continue_b33;
                    }
                    v3 = v23;
                }
                v6 = v7;
                goto continue_b33;
            }
        } else {
            if (__builtin_expect(!!((v9->f0x18_8 & 1) != 0), 1)) {
                v24 = v5->f0x8_f32;
                v5->f0x8_32 = a2;
                if (!f32_lessgreater(v24, as_f32((uint32_t)a2)) && !f32_unordered(v24, as_f32((uint32_t)a2))) {
                    return (uint64_t)v2;
                }
                v8 = as_u32(v24);
            }
            if (__builtin_expect(!!((uint32_t)v3 != v6), 0)) {
                for (;;) {
                    v25 = (uint32_t)v3 + 1;
                    if (__builtin_expect(!!(v25 >= v6), 0)) {
                        if (v25 == v6) break;
                        v3 = v25;
                    } else {
                        if (*(uint64_u *)(v2 + ((uint64_t)v25 << 4)) != 0) {
                            v3 = v25;
                            goto continue_b33;
                        }
                        v3 = v25;
                    }
                }
                v3 = v6;
                goto continue_b33;
            }
        }
        v6 = v3;
    continue_b33:
        v26 = a1->f0xe8_32;
        v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
        v7 = v26;
    } while ((uint32_t)v3 != v26);
    if (!(as_f32(v8) > -1.0f)) {
        return (uint64_t)v2;
    }
    if (!f32_lessgreater(as_f32(v8), as_f32((uint32_t)a2)) && !f32_unordered(as_f32(v8), as_f32((uint32_t)a2))) {
        return (uint64_t)v2;
    }
    if (v26 == 0) {
        v27 = 0;
        v28 = 0;
    } else {
        v29 = v2;
        v27 = 0;
        while (*(uint64_u *)v29 == 0) {
            v27 = v27 + 1;
            if (v26 == v27) goto L_b56;
            v29 = v29 + 16;
        }
        v28 = v26;
    }
    if (__builtin_expect(!!((uint32_t)v27 != v26), 1)) {
        for (;;) {
            v30 = *(float_u *)(v2 + ((uint64_t)(uint32_t)v27 << 4) + 8);
            if (__builtin_expect(!!(v30 == as_f32(v8)), 0)) {
                if ((uint32_t)v27 == v28) break;
                return sub_140bfd050(a1, a2);
            }
            if ((uint32_t)v27 == v28) break;
            for (;;) {
                v31 = (uint32_t)v27 + 1;
                if (__builtin_expect(!!(v31 >= v28), 0)) {
                    if (v26 == v31) goto L_b56;
                    v27 = v31;
                } else {
                    if (*(uint64_u *)(v2 + ((uint64_t)v31 << 4)) != 0) break;
                    v27 = v31;
                }
            }
            v27 = v31;
        }
    }
L_b56:
    v32 = a1->f0x240_32;
    if (v32 == 0) {
        return sub_140bfd050(a1, a2);
    }
    v33 = v32 - 1;
    v34 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
    v36 = (v35 >> 16) ^ v35;
    v37 = (void *)a1->f0x250_64;
    v38 = (uint8_t)v36 & 0x7f;
    v39 = v36 >> 7;
    for (;;) {
        v40 = v39 & v33;
        v41 = v37 + (uint64_t)v40 * 80;
        v42 = *(uint128_t *)v41;
        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v43 != 0) {
            v44 = (uint16_t)v43;
            do {
                v45 = ctz32(v44);
                v46 = *(float_u *)(v41 + ((uint64_t)v45 << 2) + 16);
                if (v46 != as_f32(v8)) goto continue_14314cace;
                v47 = (v40 << 4) | v45;
                if (v47 == -1) {
                    return sub_140bfd050(a1, a2);
                }
                v48 = v47 >> 4;
                v49 = v48;
                v50 = v45 & 0xf;
                v51 = v32;
                for (;;) {
                    v52 = v48;
                    v53 = v52 * 80;
                    v54 = v37 + v53;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    v57 = v56 == 0 ? 16 : ctz32(v56);
                    if (v48 != v49) {
                        if (v57 == 0) break;
                        v58 = v51 - 1;
                        v59 = 0;
                        for (;;) {
                            v60 = (uint64_t)v54 + (v59 << 2) + 16;
                            v61 = *(uint32_u *)v60;
                            v62 = ((v61 >> 16) ^ v61) * 0x85ebca6b;
                            v63 = ((v62 >> 13) ^ v62) * 0xc2b2ae35;
                            v64 = ((v63 >> 7) ^ (v63 >> 23)) & v58;
                            if ((v49 < v64 ? (uint32_t)v51 : 0) + (v49 - v64) <= (v48 < v64 ? (uint32_t)v51 : 0) + (v48 - v64)) break;
                            v59 = v59 + 1;
                            if (v57 == v59) {
                                v65 = v57;
                                goto L_b78;
                            }
                        }
                        v66 = v50;
                        v67 = v37 + (uint64_t)v49 * 80;
                        *(uint8_t *)(v67 + v66) = *(uint8_t *)(v54 + v59);
                        *(uint32_u *)(v67 + (v66 << 2) + 16) = *(uint32_u *)v60;
                        v37 = (void *)a1->f0x250_64;
                        v54 = v37 + v53;
                        v68 = *(uint128_t *)v54;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        v65 = v69 == 0 ? 16 : ctz32(v69);
                    } else {
                        v65 = v57;
                        v59 = v50;
                    }
                    v70 = v65 - 1;
                    if (v70 != (uint32_t)v59) {
                        v71 = (uint32_t)v59;
                        *(uint8_t *)(v54 + v71) = *(uint8_t *)(v54 + v70);
                        *(uint32_u *)(v54 + (v71 << 2) + 16) = *(uint32_u *)(v54 + ((uint64_t)v70 << 2) + 16);
                        v37 = (void *)a1->f0x250_64;
                        v49 = v52;
                        v50 = v70;
                    } else {
                        v49 = v52;
                        v50 = v59;
                    }
                L_b78:
                    if ((uint32_t)v65 != 16) break;
                    v72 = a1->f0x240_32;
                    v48 = (v48 + 1) & (v72 - 1);
                    v51 = v72;
                }
                *(uint8_t *)(v37 + (uint64_t)v49 * 80 + v50) = 128;
                a1->f0x244_32 = a1->f0x244_32 - 1;
                return sub_140bfd050(a1, a2);
            continue_14314cace:
                v73 = (v44 - 1) & v44;
                v44 = v73;
            } while (v44 != 0);
        }
        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
            return sub_140bfd050(a1, a2);
        }
        v39 = v40 + 1;
    }
}
