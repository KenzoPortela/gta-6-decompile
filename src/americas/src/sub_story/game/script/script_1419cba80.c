#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1419cba80(struct s_1419cba80_0 *a1, struct s_1419cba80_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v29,
        v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v59, v60, v61, v62, v63, v67, v70, v71, v73,
        v74, v75;
    void *v7, *v11, *v14, *v21, *v30, *v53, *v54, *v56, *v57, *v58, *v65, *v69, *v72;
    uint128_t v8, v12, v31, v66;
    struct s_1419cba80_32 *v18;
    uint64_t v20, v38, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v64, v68, v76;
    uint8_t v28;

    v1 = a1->f0x998_32;
    if (v1 != 0) {
        v2 = a2->f0x8_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1->f0x9a0_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v2) goto continue_1419cbf10;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b1;
                    v18 = v7 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 20;
                    goto L_b16;
                continue_1419cbf10:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b1:
    v20 = v1;
    for (;;) {
        v21 = (void *)a1->f0x9a0_64;
        if ((uint32_t)v20 == 0) {
            v22 = 0;
        } else {
            v23 = a2->f0x8_32;
            v24 = v20 - 1;
            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = (v27 >> 7) & v24;
            for (;;) {
                v30 = v21 + (uint64_t)v29 * 400;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    for (;;) {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v30 + (uint64_t)v34 * 24 + 16) == v23) {
                            v35 = (uint32_t)v20 << 4;
                            v36 = v34 | (v29 << 4);
                            if (v36 == v35) goto L_b17;
                            v37 = v35 - 1;
                            v38 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v38 >> 4) * 400 + ((uint32_t)v38 & 0xf)))) goto L_b17;
                                if (v37 == (uint32_t)v38) goto L_b17;
                                v38 = (uint32_t)(v38 + 1);
                            }
                        }
                        v39 = (v33 - 1) & v33;
                        if (v39 == 0) break;
                        v33 = v39;
                    }
                }
                v40 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                if (v40 != 0) break;
                v29 = (v29 + 1) & v24;
            }
            v41 = a1->f0x99c_32;
            if (v41 != (uint32_t)v20 * 1392 / 100) break;
            v22 = v41;
        }
        v42 = v22 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = (v48 >> 4) * 400;
        v50 = sub_144d9c140(16, v49);
        a1->f0x9a0_64 = v50;
        a1->f0x998_32 = (uint32_t)(v48 >> 4);
        v51 = 0;
        do {
            *(uint64_u *)(v50 + v51) = 0x8080808080808080;
            *(uint64_u *)((void *)(v50 + v51) + 8) = 0x8080808080808080;
            v51 = v51 + 400;
        } while (v49 != v51);
        if ((uint32_t)v20 != 0) {
            v52 = (uint64_t)(uint32_t)v20 * 400 + (uint64_t)v21;
            v53 = v21;
            for (;;) {
                v54 = v53 + 16;
                v55 = 0;
                do {
                    v56 = v53 + v55;
                    if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b43;
                    v57 = (void *)a1->f0x9a0_64;
                    v58 = v54 + v55 * 24;
                    v59 = *(uint32_u *)v58;
                    v60 = a1->f0x998_32 - 1;
                    v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                    v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                    v63 = (v62 >> 16) ^ v62;
                    v64 = (v63 >> 7) & v60;
                    for (;;) {
                        v65 = v57 + v64 * 400;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        if (v67 != 0) break;
                        v64 = ((uint32_t)v64 + 1) & v60;
                    }
                    v68 = ctz32(v67);
                    *(uint8_t *)(v65 + v68) = (uint8_t)v63 & 0x7f;
                    v69 = v65 + v68 * 24;
                    *(uint64_u *)(v69 + 32) = *(uint64_u *)(v58 + 16);
                    *(uint128_u *)(v69 + 16) = *(uint128_u *)v58;
                    *(uint8_t *)v56 = 128;
                continue_b43:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v53 = v53 + 400;
                if ((uint64_t)v53 == v52) break;
            }
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v20 = a1->f0x998_32;
    }
    v70 = ctz32(v40);
    *(uint8_t *)(v30 + v70) = v28;
    a1->f0x99c_32 = a1->f0x99c_32 + 1;
    v71 = (v29 << 4) | v70;
    v72 = (void *)a1->f0x9a0_64;
    v73 = a1->f0x998_32 << 4;
    if (v71 == v73) {
        v74 = v71;
    } else {
        v74 = v71;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 400 + (v74 & 0xf)))) break;
            v75 = v74 + 1;
            if (v73 == v75) {
                v74 = v73;
                break;
            }
            v74 = v75;
        }
    }
    v76 = (uint64_t)v72 + (uint64_t)(v74 >> 4) * 400 + (uint64_t)(v74 & 0xf) * 24;
    *(uint32_u *)(v76 + 16) = a2->f0x8_32;
    v18 = (struct s_1419cba80_32 *)(v76 + 20);
L_b16:
    v18->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)v18 = *(uint128_u *)a2;
L_b17:
    a1->f0x9c0_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 2480) = *(uint128_u *)a2;
    return sub_1416a35c0(a1);
}
