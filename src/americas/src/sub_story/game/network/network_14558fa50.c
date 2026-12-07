#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14558fa50.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14553bd00.h"

void sub_14558fa50(struct s_14558fa50_0 *a1, struct s_14558fa50_1 *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v52, v53, v57, v60, v64, v65;
    uint64_t v3, v6, v7, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54, v58, v67;
    struct s_14558fa50_32 *v5;
    uint8_t v9;
    void *v12, *v17, *v20, *v46, *v47, *v49, *v50, *v51, *v55, *v59, *v61, *v62, *v63, *v66, *v68;
    bool v13;
    uint128_t v18, v56;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xc_32 + v1;
    if (a1->f0x8_32 >= v2) {
        v3 = v1;
    } else {
        sub_14553bd00((void *)a1 + 8, v2);
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            return;
        }
        v3 = v4;
    }
    v5 = (struct s_14558fa50_32 *)a2->f0x8_64;
    v6 = v3 * 80 + (uint64_t)v5;
    do {
        v7 = a1->f0xc_32;
        v8 = v5->f0x0_32;
        local_90 = (uint64_t)v5;
        local_98 = v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        local_84 = v10;
        local_88 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        for (;;) {
            v11 = a1->f0x18_32;
            v12 = (void *)a1->f0x20_64;
            v13 = v11 == 0;
            if (v13) {
                v14 = 0;
            } else {
                v15 = v11 - 1;
                v16 = v15 & v10;
                for (;;) {
                    v17 = v12 + (uint64_t)v16 * 208;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v18));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (uint64_t)v22 * 12) != v8) goto continue_14558fb62;
                            v23 = v11 << 4;
                            v24 = v22 | (v16 << 4);
                            if (v24 != v23) {
                                v25 = v24;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) {
                                        v26 = v25;
                                        goto L_b31;
                                    }
                                    v27 = v25 + 1;
                                    v25 = v27;
                                } while (v23 != v25);
                                v26 = v23;
                            } else {
                                v26 = v23;
                            }
                        L_b31:
                            goto break_b32;
                        continue_14558fb62:
                            v28 = (v21 - 1) & v21;
                            v21 = v28;
                        } while (v21 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v29 != 0) break;
                    v16 = (v16 + 1) & v15;
                }
                v30 = a1->f0x1c_32;
                if (v30 != v11 * 1392 / 100) {
                    v31 = ctz32(v29);
                    v32 = (v16 << 4) | v31;
                    *(uint8_t *)(v17 + v31) = v9;
                    a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    v12 = (void *)a1->f0x20_64;
                    v33 = a1->f0x18_32 << 4;
                    if (v32 != v33) {
                        v26 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) break;
                            v34 = v26 + 1;
                            if (v33 == v34) {
                                v26 = v33;
                                break;
                            }
                            v26 = v34;
                        }
                    } else {
                        v26 = v32;
                    }
                    *(uint32_u *)(v12 + (uint64_t)(v26 >> 4) * 208 + (uint64_t)(v26 & 0xf) * 12 + 16) = v8;
                    break;
                }
                v14 = v30;
            }
            v35 = v14 << 1;
            v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
            v37 = (v36 >> 1) | v36;
            v38 = (v37 >> 2) | v37;
            v39 = (v38 >> 4) | v38;
            v40 = (v39 >> 8) | v39;
            v41 = ((v40 >> 16) | v40) + 1;
            v42 = (v41 >> 4) * 208;
            v43 = sub_144d9c140(16, v42);
            a1->f0x20_64 = v43;
            a1->f0x18_32 = (uint32_t)(v41 >> 4);
            v44 = 0;
            do {
                *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
                v44 = v44 + 208;
            } while (v42 != v44);
            if (!v13) {
                v45 = (uint64_t)v11 * 208 + (uint64_t)v12;
                v46 = v12;
                do {
                    v47 = v46 + 16;
                    v48 = 0;
                    do {
                        v49 = v46 + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b20;
                        v50 = (void *)a1->f0x20_64;
                        v51 = v47 + v48 * 12;
                        v52 = *(uint32_u *)v51;
                        v53 = a1->f0x18_32 - 1;
                        v54 = (v52 >> 7) & v53;
                        for (;;) {
                            v55 = v50 + v54 * 208;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) break;
                            v54 = ((uint32_t)v54 + 1) & v53;
                        }
                        v58 = ctz32(v57);
                        *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                        v59 = v55 + v58 * 12;
                        *(uint32_u *)(v59 + 24) = *(uint32_u *)(v51 + 8);
                        *(uint64_u *)(v59 + 16) = *(uint64_u *)v51;
                        *(uint8_t *)v49 = 128;
                    continue_b20:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v46 = v46 + 208;
                } while ((uint64_t)v46 != v45);
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
    break_b32:
        *(uint64_u *)(v12 + (uint64_t)(v26 >> 4) * 208 + (uint64_t)(v26 & 0xf) * 12 + 20) = v7 | 0x100000000;
        v60 = a1->f0xc_32;
        v61 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v60 + 1;
        if (v61 == NULL) goto continue_b36;
        v62 = v61 + (uint64_t)v60 * 80;
        *(uint64_u *)v62 = v5->f0x0_64;
        *(uint8_t *)(v62 + 8) = v5->f0x8_8;
        *(uint64_u *)(v62 + 16) = v5->f0x10_64;
        *(uint32_u *)(v62 + 24) = v5->f0x18_32;
        v5->f0x10_64 = 0;
        v5->f0x18_32 = 0;
        v5->f0x8_8 = 1;
        *(uint8_t *)(v62 + 32) = v5->f0x20_8;
        *(uint64_u *)(v62 + 40) = v5->f0x28_64;
        *(uint32_u *)(v62 + 48) = v5->f0x30_32;
        v5->f0x28_64 = 0;
        v5->f0x30_32 = 0;
        v5->f0x20_8 = 1;
        v63 = v62 + 56;
        *(uint128_u *)v63 = 0;
        v64 = v5->f0x3c_32;
        v65 = v5->f0x38_32;
        if (((v65 != 0) | (v64 == 0)) != 1) {
            sub_141bc5a80(v63, v64);
            v66 = v62 + 64;
            memcpy(*(uint64_u *)v66, v5->f0x40_64, (uint64_t)v5->f0x3c_32 << 3);
            v67 = *(uint64_u *)v66;
            *(uint64_u *)v63 = v5->f0x38_64;
            v5->f0x38_64 = 0;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
        } else {
            *(uint32_u *)v63 = v65;
            *(uint32_u *)(v62 + 60) = v64;
            v5->f0x3c_32 = 0;
        }
        v68 = v62 + 64;
        *(uint64_u *)v68 = 0;
        *(uint64_u *)v68 = v5->f0x40_64;
        v5->f0x40_64 = 0;
        v5->f0x38_32 = 0;
        *(uint64_u *)(v62 + 72) = v5->f0x48_64;
    continue_b36:
        v5 = (void *)v5 + 80;
    } while ((uint64_t)v5 != v6);
    return;
}
