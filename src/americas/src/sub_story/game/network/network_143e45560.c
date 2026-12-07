#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e45560.h"
#include "americas/src/sub_story/game/network/network_141bc5d80.h"
#include "americas/src/sub_story/game/animation/animation_141bc5ea0.h"

void *sub_143e45560(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v21, v23, v24, v25, v39, v40, v41, v55, v56, v57, v70, v71, v72;
    uint32_t v2, v3, v6, v9, v11, v12, v15, v17, v18, v19, v22, v26, v28, v29, v32, v34, v35, v36, v38,
        v42, v44, v45, v48, v50, v51, v52, v54, v58, v60, v61, v64, v66, v67, v68, v69, v73, v75, v76,
        v79, v81, v82, v83;
    void *v4, *v13, *v16, *v30, *v33, *v46, *v49, *v62, *v65, *v77, *v80;
    bool v5, v20, v37, v53;
    uint128_t v10, v14, v27, v31, v43, v47, v59, v63, v74, v78;

    v1 = sub_141bc5d80(a1, a2, a3, a4);
    v2 = *(uint32_u *)&g_14ab56828;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14ab56830;
        v5 = v3 == -1;
        return (void *)(v5 ? 0 : (v5 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 8);
    }
    v4 = *(ptr_u *)&g_14ab56830;
    v6 = v2 - 1;
    v7 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v4 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) == v1) {
                    v19 = (v12 << 4) | v18;
                    v20 = v19 != -1;
                    if (!v20) goto break_143e45669;
                    v21 = v20 ? ((v18 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v4) + 16 : 0;
                    return (void *)(v21 + 8);
                }
                v22 = (v17 - 1) & v17;
                if (v22 == 0) break;
                v17 = v22;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
break_143e45669:
    v23 = sub_141bc5d80(a1, a2, (uint32_t)a3, 0);
    v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
    v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
    v26 = (v25 >> 33) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    v28 = v26 >> 7;
    for (;;) {
        v29 = v28 & v6;
        v30 = v4 + (uint64_t)v29 * 272;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v32 != 0), 0)) {
            v33 = v30 + 16;
            v34 = (uint16_t)v32;
            for (;;) {
                v35 = ctz32(v34);
                if (*(uint64_u *)(v33 + (v35 << 4)) == v23) {
                    v36 = (v29 << 4) | v35;
                    v37 = v36 != -1;
                    if (!v37) goto break_143e45738;
                    v21 = v37 ? ((v35 & 0xf) << 4) + ((uint64_t)(v36 >> 4) * 272 + (uint64_t)v4) + 16 : 0;
                    return (void *)(v21 + 8);
                }
                v38 = (v34 - 1) & v34;
                if (v38 == 0) break;
                v34 = v38;
            }
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
break_143e45738:
    v39 = sub_141bc5d80(a1, a2, 0x44e21c90, (uint32_t)a4);
    v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
    v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
    v42 = (v41 >> 33) ^ v41;
    v43 = (uint8_t)v42 & 0x7f;
    v44 = v42 >> 7;
    for (;;) {
        v45 = v44 & v6;
        v46 = v4 + (uint64_t)v45 * 272;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v48 != 0), 0)) {
            v49 = v46 + 16;
            v50 = (uint16_t)v48;
            for (;;) {
                v51 = ctz32(v50);
                if (*(uint64_u *)(v49 + (v51 << 4)) == v39) {
                    v52 = (v45 << 4) | v51;
                    v53 = v52 != -1;
                    if (!v53) goto break_143e4580f;
                    v21 = v53 ? ((v51 & 0xf) << 4) + ((uint64_t)(v52 >> 4) * 272 + (uint64_t)v4) + 16 : 0;
                    return (void *)(v21 + 8);
                }
                v54 = (v50 - 1) & v50;
                if (v54 == 0) break;
                v50 = v54;
            }
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
        v44 = v45 + 1;
    }
break_143e4580f:
    v55 = sub_141bc5d80(a1, a2, 0x44e21c90, 0);
    v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
    v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53;
    v58 = (v57 >> 33) ^ v57;
    v59 = (uint8_t)v58 & 0x7f;
    v60 = v58 >> 7;
    for (;;) {
        v61 = v60 & v6;
        v62 = v4 + (uint64_t)v61 * 272;
        v63 = *(uint128_t *)v62;
        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v64 != 0), 0)) {
            v65 = v62 + 16;
            v66 = (uint16_t)v64;
            for (;;) {
                v67 = ctz32(v66);
                if (*(uint64_u *)(v65 + (v67 << 4)) == v55) {
                    v68 = (v61 << 4) | v67;
                    if (v68 == -1) goto break_143e458e2;
                    v21 = v68 != -1 ? ((v67 & 0xf) << 4) + ((uint64_t)(v68 >> 4) * 272 + (uint64_t)v4) + 16 : 0;
                    return (void *)(v21 + 8);
                }
                v69 = (v66 - 1) & v66;
                if (v69 == 0) break;
                v66 = v69;
            }
        }
        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
        v60 = v61 + 1;
    }
break_143e458e2:
    v70 = sub_141bc5d80(a1, 0, 0x44e21c90, 0);
    v71 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
    v72 = ((v71 >> 33) ^ v71) * 0xc4ceb9fe1a85ec53;
    v73 = (v72 >> 33) ^ v72;
    v74 = (uint8_t)v73 & 0x7f;
    v75 = v73 >> 7;
    for (;;) {
        v76 = v75 & v6;
        v77 = v4 + (uint64_t)v76 * 272;
        v78 = *(uint128_t *)v77;
        v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v79 != 0), 0)) {
            v80 = v77 + 16;
            v81 = (uint16_t)v79;
            for (;;) {
                v82 = ctz32(v81);
                if (__builtin_expect(!!(*(uint64_u *)(v80 + (v82 << 4)) == v70), 0)) {
                    v3 = v82 | (v76 << 4);
                    v5 = v3 == -1;
                    return (void *)(v5 ? 0 : (v5 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 8);
                }
                v83 = (v81 - 1) & v81;
                if (v83 == 0) break;
                v81 = v83;
            }
        }
        if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
            v3 = 0xffffffff;
            v5 = v3 == -1;
            return (void *)(v5 ? 0 : (v5 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 8);
        }
        v75 = v76 + 1;
    }
}
