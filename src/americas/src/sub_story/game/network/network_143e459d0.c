#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e459d0.h"
#include "americas/src/sub_story/game/network/network_141bc5d80.h"
#include "americas/src/sub_story/game/animation/animation_141bc6040.h"

void *sub_143e459d0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v21, v23, v24, v25, v39, v40, v41, v54, v55, v56;
    uint32_t v2, v3, v6, v9, v11, v12, v15, v17, v18, v19, v22, v26, v28, v29, v32, v34, v35, v36, v38,
        v42, v44, v45, v48, v50, v51, v52, v53, v57, v59, v60, v63, v65, v66, v67;
    void *v4, *v13, *v16, *v30, *v33, *v46, *v49, *v61, *v64;
    bool v5, v20, v37;
    uint128_t v10, v14, v27, v31, v43, v47, v58, v62;

    v1 = sub_141bc5d80(a1, a2, a3, a4);
    v2 = *(uint32_u *)&g_14ab56838;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14ab56840;
        v5 = v3 == -1;
        return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
    }
    v4 = *(ptr_u *)&g_14ab56840;
    v6 = v2 - 1;
    v7 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v4 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (uint64_t)v18 * 40) == v1) {
                    v19 = (v12 << 4) | v18;
                    v20 = v19 != -1;
                    if (!v20) goto break_143e45ad6;
                    v21 = v20 ? (uint64_t)(v19 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v18 & 0xf) * 40 + 16 : 0;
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
break_143e45ad6:
    v23 = sub_141bc5d80(a1, a2, (uint32_t)a3, 0);
    v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
    v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
    v26 = (v25 >> 33) ^ v25;
    v27 = (uint8_t)v26 & 0x7f;
    v28 = v26 >> 7;
    for (;;) {
        v29 = v28 & v6;
        v30 = v4 + (uint64_t)v29 * 656;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v32 != 0), 0)) {
            v33 = v30 + 16;
            v34 = (uint16_t)v32;
            for (;;) {
                v35 = ctz32(v34);
                if (*(uint64_u *)(v33 + (uint64_t)v35 * 40) == v23) {
                    v36 = (v29 << 4) | v35;
                    v37 = v36 != -1;
                    if (!v37) goto break_143e45ba2;
                    v21 = v37 ? (uint64_t)(v36 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v35 & 0xf) * 40 + 16 : 0;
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
break_143e45ba2:
    v39 = sub_141bc5d80(a1, a2, 0x44e21c90, (uint32_t)a4);
    v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
    v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
    v42 = (v41 >> 33) ^ v41;
    v43 = (uint8_t)v42 & 0x7f;
    v44 = v42 >> 7;
    for (;;) {
        v45 = v44 & v6;
        v46 = v4 + (uint64_t)v45 * 656;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v48 != 0), 0)) {
            v49 = v46 + 16;
            v50 = (uint16_t)v48;
            for (;;) {
                v51 = ctz32(v50);
                if (*(uint64_u *)(v49 + (uint64_t)v51 * 40) == v39) {
                    v52 = (v45 << 4) | v51;
                    if (v52 == -1) goto break_143e45c7b;
                    v21 = v52 != -1 ? (uint64_t)(v52 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v51 & 0xf) * 40 + 16 : 0;
                    return (void *)(v21 + 8);
                }
                v53 = (v50 - 1) & v50;
                if (v53 == 0) break;
                v50 = v53;
            }
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
        v44 = v45 + 1;
    }
break_143e45c7b:
    v54 = sub_141bc5d80(a1, a2, 0x44e21c90, 0);
    v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
    v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
    v57 = (v56 >> 33) ^ v56;
    v58 = (uint8_t)v57 & 0x7f;
    v59 = v57 >> 7;
    for (;;) {
        v60 = v59 & v6;
        v61 = v4 + (uint64_t)v60 * 656;
        v62 = *(uint128_t *)v61;
        v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v63 != 0), 0)) {
            v64 = v61 + 16;
            v65 = (uint16_t)v63;
            for (;;) {
                v66 = ctz32(v65);
                if (*(uint64_u *)(v64 + (uint64_t)v66 * 40) == v54) {
                    v3 = v66 | (v60 << 4);
                    v5 = v3 == -1;
                    return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
                }
                v67 = (v65 - 1) & v65;
                if (v67 == 0) break;
                v65 = v67;
            }
        }
        if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
            v3 = 0xffffffff;
            v5 = v3 == -1;
            return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
        }
        v59 = v60 + 1;
    }
}
