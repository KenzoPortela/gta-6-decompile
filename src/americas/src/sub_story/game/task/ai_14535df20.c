#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535df20.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e820.h"
#include "americas/src/sub_story/game/task/ai_14535e310.h"

void sub_14535df20(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v42, v45, v46, v47, v53, v54, v56, v57, v58, v61, v72, v73, v75;
    uint64_t v3, v6, v7, v8, v12, v26, v43, v44, v48, v49, v50, v51, v52, v55, v59, v60, v62, v63, v66,
        v67, v68, v69, v70, v71, v74, v76;
    v256_t v5, v9, v13, v14, v15, v16, v18, v21, v22, v23, v27, v28, v29, v30, v32, v35, v36, v38;
    uint128_t v10, v11, v17, v19, v20, v24, v25, v31, v33, v34, v37, v39, v40, v41, v64, v65;
    uint8_t local_e8[48];
    uint8_t local_b8[48];

    v1 = a6;
    v2 = a7;
    *(uint64_u *)&local_b8[32] = a1;
    v3 = v1 - 1;
    if (v1 == 0) {
        *(uint32_u *)&local_e8[40] = 1;
        v4 = 1;
    } else {
        v5 = concat256_128(ymm4h, xmm4);
        v6 = (uint64_t)v1 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = u128(0x100000001, 0x100000001);
        v11 = u128(0x100000001, 0x100000001);
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v5, v5));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a3,   v12,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v12 = v12 + 8;
            v21 = concat256_128(v11, v10);
            v22 = v_mul32x8(concat256_128(v19, v20), v21);
            v10 = trunc128_256(v22);
            v11 = extract128_256(v22, 128);
        } while (v8 != v12);
        v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
        v24 = u128(0x100000001, 0x100000001);
        v25 = u128(0x100000001, 0x100000001);
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
            v30 = xor256(v29, v_eq32x8(v22, v22));
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a4,   v26,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
            v26 = v26 + 8;
            v35 = concat256_128(v25, v24);
            v36 = v_mul32x8(concat256_128(v33, v34), v35);
            v24 = trunc128_256(v36);
            v25 = extract128_256(v36, 128);
        } while (v8 != v26);
        v37 = v_mul32x4(trunc128_256(v23), extract128_256(v23, 128));
        v38 = v_select32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v35, v36);
        v39 = v_mul32x4(v37, v_shuffle32x4(v37, v37, 2, 3, 2, 3));
        v40 = v_mul32x4(trunc128_256(v38), extract128_256(v38, 128));
        v41 = v_mul32x4(v40, v_shuffle32x4(v40, v40, 2, 3, 2, 3));
        *(uint32_u *)&local_e8[40] = v_mul32x4(v41, v_shuffle32x4(v41, v41, 1, 1, 1, 1));
        v4 = v_mul32x4(v39, v_shuffle32x4(v39, v39, 1, 1, 1, 1));
    }
    if (v4 <= v2) {
        return;
    }
    if (*(uint32_u *)&local_e8[40] == 0) {
        return;
    }
    v42 = *(uint32_u *)(a4 + (v3 << 2));
    *(ptr_u *)&local_b8[24] = a2;
    *(uint32_u *)&local_e8[44] = v4;
    if (v42 <= 7) {
        v43 = v3 - 1;
        v44 = v2;
        v45 = 0;
        for (;;) {
            if (v42 != 0) {
                v46 = v44;
                v47 = v45;
                v48 = v42;
                do {
                    *(uint16_u *)(*(uint64_u *)&local_b8[32] + ((uint64_t)v47 << 1)) = *(uint16_u *)(a2 + ((uint64_t)v46 << 1));
                    v46 = v46 + 1;
                    v47 = v47 + 1;
                    v48 = v48 - 1;
                } while (v48 != 0);
            }
            sub_14535e310((uint32_t)v44 + v42, local_b8, a3, v1);
            if (v1 != 1) {
                v49 = v43;
                for (;;) {
                    v50 = v49 << 2;
                    v51 = (uint64_t)local_e8 + v50;
                    v52 = v51 + 52;
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)(a5 + v50 + 4);
                    if (v53 >= *(uint32_u *)(a4 + v50 + 4) + v54) {
                        v55 = v51 + 48;
                        *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
                        v56 = v54;
                    } else {
                        v56 = v53;
                    }
                    *(uint32_u *)v52 = v56 > v54 ? v56 : v54;
                    if ((uint32_t)v49 != 0) {
                        v49 = v49 - 1;
                    } else {
                        break;
                    }
                }
            }
            v44 = sub_14529e820(local_b8, a3, v1);
            a2 = *(ptr_u *)&local_b8[24];
            if ((uint32_t)v44 >= *(uint32_u *)&local_e8[44]) {
                return;
            }
            v57 = v45 + v42;
            if (v57 >= *(uint32_u *)&local_e8[40]) {
                return;
            }
            v45 = v57;
        }
    }
    v58 = (v42 + 7) & 0xfffffff8;
    *(uint32_u *)&local_b8[20] = v58;
    *(uint64_u *)&local_b8[40] = v3 - 1;
    v59 = v2;
    v60 = 0;
    v61 = v1;
    do {
        v62 = *(uint64_u *)&local_b8[32];
        if (*(uint32_u *)&local_b8[20] != 0) {
            v63 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a2,   (uint32_t)((uint32_t)v59 + v63),   &v64,   &v65);
                v66 = v63 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   (uint32_t)(v60 + v63),   v62,   v65,   v64);
                v63 = v66;
            } while (v63 < v58);
        }
        v67 = v61;
        sub_14535e310((uint32_t)v59 + v42, local_b8, a3, v61);
        if (v1 != 1) {
            v68 = *(uint64_u *)&local_b8[40];
            for (;;) {
                v69 = v68 << 2;
                v70 = (uint64_t)local_e8 + v69;
                v71 = v70 + 52;
                v72 = *(uint32_u *)v71;
                v73 = *(uint32_u *)(a5 + v69 + 4);
                if (v72 >= *(uint32_u *)(a4 + v69 + 4) + v73) {
                    v74 = v70 + 48;
                    *(uint32_u *)v74 = *(uint32_u *)v74 + 1;
                    v75 = v73;
                } else {
                    v75 = v72;
                }
                v76 = v68 - 1;
                *(uint32_u *)v71 = v75 > v73 ? v75 : v73;
                if ((uint32_t)v68 == 0) break;
                v68 = v76;
            }
        }
        v59 = sub_14529e820(local_b8, a3, v61);
        a2 = *(ptr_u *)&local_b8[24];
        if ((uint32_t)v59 >= *(uint32_u *)&local_e8[44]) {
            return;
        }
        v60 = v60 + v42;
        v61 = v67;
    } while ((uint32_t)v60 < *(uint32_u *)&local_e8[40]);
    return;
}
