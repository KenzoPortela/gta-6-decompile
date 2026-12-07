#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bd4f0.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"

int8_t sub_1452bd4f0(struct s_1452bd4f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v10, v12, v13, v16, v17, v18, v19, v22, v41, v42, v43, v44, v67, v68, v69,
        v70, v75, v76, v77, v78, v79;
    uint64_t v2, v3, v4, v20, v26, v27, v28, v31, v32, v47, v48, v52, v53, v54, v57, v58, v72;
    void *v6, *v9, *v14, *v15, *v23, *v30, *v40, *v45, *v46, *v49, *v56, *v66, *v71, *v73, *v74;
    uint8_t v11;
    bool v21;
    v256_t v24, v25, v29, v33, v34, v35, v36, v37, v39, v50, v51, v55, v59, v60, v61, v62, v63, v65;
    uint128_t v38, v64;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = v6 + ((uint64_t)((uint32_t)(v4 - 1) & ((v8 >> 16) ^ v8)) << 2);
    v10 = *(uint32_u *)v9;
    if (v10 == v5) {
        v11 = 0;
        *(ptr_u *)a3 = v9;
        return v11;
    }
    v12 = v10;
    v13 = v5;
    do {
        v14 = v6 + ((uint64_t)(uint32_t)v4 << 2);
        while (v12 != 0) {
            v15 = v9 + 4;
            v9 = v15 == v14 ? v6 : v15;
            v16 = *(uint32_u *)v9;
            if (v16 == v13) {
                v11 = 0;
                *(ptr_u *)a3 = v9;
                return v11;
            }
            v12 = v16;
        }
        v17 = a1->f0xc_32;
        v18 = v17 + 1;
        if (v18 * 100 <= (uint32_t)v4 * 75) {
            v19 = *(uint32_u *)a2;
            a1->f0xc_32 = v18;
            *(uint32_u *)v9 = v19;
            v11 = 1;
            *(ptr_u *)a3 = v9;
            return v11;
        }
        v20 = v4 << 1;
        v21 = (uint32_t)v4 == 0;
        if (v21 || (uint32_t)(v20 - 32) > 0xffffffe0) {
            if (v21) goto continue_b45;
            v22 = (uint32_t)v20 - 1 > 30 ? (uint32_t)v20 : 32;
            if (v22 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v24 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v25 = v_eq32x8(v24, v24);
                a1->f0x0_64 = (uint64_t)v23;
                v26 = (uint64_t)v22 + 0x3fffffffffffffff;
                v27 = v26 & 0x3fffffffffffffff;
                v28 = v27 - ((uint32_t)v26 & 7) + 8;
                v29 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v30 = v23;
                v31 = 0;
                do {
                    v32 = v31 + 8;
                    v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                    v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 24), (uint128_t)((uint64_t)v30 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 8), (uint128_t)((uint64_t)v30 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v25);
                    v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v33, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                    v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v25);
                    v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                    v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v30,   0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
                    v30 = v30 + 32;
                    v31 = v32;
                } while (v28 != v31);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v22;
                if (v17 != 0) {
                    v40 = v6;
                    do {
                        v41 = *(uint32_u *)v40;
                        if (v41 == 0) goto continue_b38;
                        v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                        v44 = a1->f0x8_32;
                        v45 = v23 + ((uint64_t)((v44 - 1) & ((v43 >> 16) ^ v43)) << 2);
                        if (__builtin_expect(!!(*(uint32_u *)v45 != 0), 0)) {
                            for (;;) {
                                v46 = v45 + 4;
                                v47 = a1->f0x0_64;
                                v45 = (void *)((uint64_t)v46 == v47 + ((uint64_t)v44 << 2) ? v47 : (uint64_t)v46);
                                if (*(uint32_u *)v45 == 0) break;
                            }
                        }
                        *(uint32_u *)v45 = v41;
                        a1->f0xc_32 = a1->f0xc_32 + 1;
                    continue_b38:
                        v40 = v40 + 4;
                    } while (v40 != v14);
                }
            }
        } else if ((uint32_t)v20 == 0) {
            *(uint128_u *)a1 = 0;
        } else {
            v48 = (uint32_t)v20;
            v49 = (void *)sub_144d9c140(4, v48 << 2);
            v50 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v51 = v_eq32x8(v50, v50);
            a1->f0x0_64 = (uint64_t)v49;
            v52 = v48 + 0x3fffffffffffffff;
            v53 = v52 & 0x3fffffffffffffff;
            v54 = v53 - ((uint32_t)v52 & 7) + 8;
            v55 = or256(v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v56 = v49;
            v57 = 0;
            do {
                v58 = v57 + 8;
                v59 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                v60 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 24), (uint128_t)((uint64_t)v56 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v56 + 16), (uint128_t)((uint64_t)v56 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 8), (uint128_t)((uint64_t)v56 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)((uint64_t)v56 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v61 = xor256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), v51);
                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v55)));
                v63 = xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v51);
                v64 = (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61)));
                v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v56,   0,   trunc128_256(v65),   0,   extract128_256(v65, 128));
                v56 = v56 + 32;
                v57 = v58;
            } while (v54 != v57);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v20;
            if (v17 != 0) {
                v66 = v6;
                do {
                    v67 = *(uint32_u *)v66;
                    if (v67 == 0) goto continue_b20;
                    v68 = a1->f0x8_32;
                    v69 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                    v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                    v71 = v49 + ((uint64_t)((v68 - 1) & ((v70 >> 16) ^ v70)) << 2);
                    if (*(uint32_u *)v71 != 0) {
                        v72 = a1->f0x0_64;
                        v73 = (void *)(v72 + ((uint64_t)v68 << 2));
                        for (;;) {
                            v74 = v71 + 4;
                            v71 = (void *)(v74 == v73 ? v72 : (uint64_t)v74);
                            if (*(uint32_u *)v71 == 0) break;
                        }
                    }
                    *(uint32_u *)v71 = v67;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b20:
                    v66 = v66 + 4;
                } while (v66 != v14);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b45:
        v75 = *(uint32_u *)a2;
        v76 = a1->f0x8_32;
        v6 = (void *)a1->f0x0_64;
        v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
        v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
        v9 = v6 + ((uint64_t)((v76 - 1) & ((v78 >> 16) ^ v78)) << 2);
        v79 = *(uint32_u *)v9;
        v4 = v76;
        v12 = v79;
        v13 = v75;
    } while (v12 != v13);
    v11 = 0;
    *(ptr_u *)a3 = v9;
    return v11;
}
