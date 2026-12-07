#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fb01c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fb01c0_0 *sub_141fb01c0(struct s_141fb01c0_0 *a1, struct s_141fb01c0_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v13, v14, v18, v22, v23, v24, v25, v26, v28, v32, v33, v34, v41, v42,
        v46, v50, v51, v52, v53, v54, v56, v89, v90;
    uint16_t v7, v8, v9, v10, v35, v36, v37, v38, v60, v61, v62, v63, v80, v81, v82, v83;
    uint64_t v11, v15, v16, v17, v19, v20, v30, v31, v39, v43, v44, v45, v47, v48, v58, v59, v64, v65,
        v66, v67, v70, v71, v74, v75, v76, v79, v84, v85, v87, v88, v93;
    void *v12, *v21, *v29, *v40, *v49, *v57, *v68, *v69, *v73, *v78, *v86, *v92;
    uint128_t v27, v55;
    uint32_t v72, v77, v91;

    a1->f0x40_8 = a2->f0x40_8;
    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    if ((void *)a1 == a2) {
        v2 = *(v256_u *)((void *)a2 + 88);
        v3 = *(v256_u *)((void *)a2 + 120);
        v4 = *(v256_u *)((void *)a2 + 152);
        *(v256_u *)((void *)a1 + 173) = *(v256_u *)((void *)a2 + 173);
        *(v256_u *)((void *)a1 + 152) = v4;
        *(v256_u *)((void *)a1 + 120) = v3;
        *(v256_u *)((void *)a1 + 88) = v2;
        *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 272);
        v5 = *(v256_u *)((void *)a2 + 320);
        v6 = *(v256_u *)((void *)a2 + 361);
        *(v256_u *)((void *)a1 + 352) = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 320) = v5;
        *(v256_u *)((void *)a1 + 361) = v6;
    } else {
        v7 = a1->f0x50_16;
        v8 = a2->f0x50_16;
        if (v7 == v8 || a1->f0x52_16 == 0) {
            v9 = v7;
            v10 = v8;
        } else {
            v11 = a1->f0x48_64;
            if (v11 == 0) {
                v9 = v7;
                v10 = v8;
            } else {
                sub_144d9c130(v11);
                v9 = a1->f0x50_16;
                v10 = a2->f0x50_16;
            }
        }
        if (v9 != v10) {
            a1->f0x50_16 = v10;
            a1->f0x52_16 = v10;
            if (v10 == 0) {
                a1->f0x48_64 = 0;
                goto L_b6;
            }
            v12 = (void *)sub_144d9c140(4, (uint32_t)v10 << 2);
            v13 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v14 = v_eq32x8(v13, v13);
            v15 = (uint64_t)v10 + 0x3fffffffffffffff;
            v16 = v15 & 0x3fffffffffffffff;
            v17 = v16 - ((uint32_t)v15 & 7) + 8;
            v18 = or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            v20 = 0;
            do {
                v21 = v12 + v19;
                v19 = v19 + 32;
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 24), (uint128_t)((uint64_t)v21 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v21 + 16), (uint128_t)((uint64_t)v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 8), (uint128_t)((uint64_t)v21 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)((uint64_t)v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v14);
                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v14);
                v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v12,   v20,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
                v20 = v20 + 8;
            } while (v17 != v20);
            a1->f0x48_64 = (uint64_t)v12;
            v10 = a1->f0x50_16;
        } else {
            v12 = (void *)a1->f0x48_64;
        }
        if (v10 != 0) {
            v29 = (void *)a2->f0x48_64;
            v30 = (uint32_t)v10 << 2;
            v31 = 0;
            for (;;) {
                *(uint32_u *)(v12 + v31) = *(uint32_u *)(v29 + v31);
                v31 = v31 + 4;
                if (v30 == v31) break;
            }
        }
    L_b6:
        v32 = *(v256_u *)((void *)a2 + 88);
        v33 = *(v256_u *)((void *)a2 + 120);
        v34 = *(v256_u *)((void *)a2 + 152);
        *(v256_u *)((void *)a1 + 173) = *(v256_u *)((void *)a2 + 173);
        *(v256_u *)((void *)a1 + 152) = v34;
        *(v256_u *)((void *)a1 + 120) = v33;
        *(v256_u *)((void *)a1 + 88) = v32;
        v35 = a1->f0xd8_16;
        v36 = a2->f0xd8_16;
        if (v35 == v36 || a1->f0xda_16 == 0) {
            v37 = v35;
            v38 = v36;
        } else {
            v39 = a1->f0xd0_64;
            if (v39 == 0) {
                v37 = v35;
                v38 = v36;
            } else {
                sub_144d9c130(v39);
                v37 = a1->f0xd8_16;
                v38 = a2->f0xd8_16;
            }
        }
        if (v37 != v38) {
            a1->f0xd8_16 = v38;
            a1->f0xda_16 = v38;
            if (v38 == 0) {
                a1->f0xd0_64 = 0;
                goto L_b15;
            }
            v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
            v41 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v38 + 0x3fffffffffffffff;
            v44 = v43 & 0x3fffffffffffffff;
            v45 = v44 - ((uint32_t)v43 & 7) + 8;
            v46 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v47 = 0;
            v48 = 0;
            do {
                v49 = v40 + v47;
                v47 = v47 + 32;
                v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v42);
                v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v42);
                v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
                v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v40,   v48,   0,   trunc128_256(v56),   0,   extract128_256(v56, 128));
                v48 = v48 + 8;
            } while (v45 != v48);
            a1->f0xd0_64 = (uint64_t)v40;
            v38 = a1->f0xd8_16;
        } else {
            v40 = (void *)a1->f0xd0_64;
        }
        if (v38 != 0) {
            v57 = (void *)a2->f0xd0_64;
            v58 = (uint32_t)v38 << 2;
            v59 = 0;
            do {
                *(uint32_u *)(v40 + v59) = *(uint32_u *)(v57 + v59);
                v59 = v59 + 4;
            } while (v58 != v59);
        }
    L_b15:
        v60 = a1->f0xe8_16;
        v61 = a2->f0xe8_16;
        if (v60 == v61 || a1->f0xea_16 == 0) {
            v62 = v60;
            v63 = v61;
        } else {
            v64 = a1->f0xe0_64;
            if (v64 == 0) {
                v62 = v60;
                v63 = v61;
            } else {
                sub_144d9c130(v64);
                v62 = a1->f0xe8_16;
                v63 = a2->f0xe8_16;
            }
        }
        if (v62 != v63) {
            a1->f0xe8_16 = v63;
            a1->f0xea_16 = v63;
            if (v63 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b20;
            }
            v65 = (uint32_t)v63 << 3;
            v66 = sub_144d9c140(4, v65);
            v67 = 0;
            do {
                v68 = (void *)(v66 + v67);
                if (v68 != NULL) {
                    *(uint64_u *)v68 = 0;
                }
                v67 = v67 + 8;
            } while (v65 != v67);
            a1->f0xe0_64 = v66;
            v63 = a1->f0xe8_16;
        } else {
            v66 = a1->f0xe0_64;
        }
        if (v63 != 0) {
            v69 = (void *)a2->f0xe0_64;
            v70 = (uint32_t)v63 << 3;
            v71 = 0;
            for (;;) {
                *(uint64_u *)(v66 + v71) = *(uint64_u *)(v69 + v71);
                v71 = v71 + 8;
                if (v70 == v71) break;
            }
        }
    L_b20:
        a1->f0xf4_32 = 0;
        v72 = a2->f0xf4_32;
        if (v72 != 0) {
            v73 = (void *)a2->f0xf8_64;
            v74 = (uint64_t)v72 << 2;
            if (a1->f0xf0_32 < v72) {
                v75 = a1->f0xf8_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                a1->f0xf8_64 = 0;
                a1->f0xf0_32 = 0;
                v76 = sub_144d9c140(4, v74);
                a1->f0xf8_64 = v76;
                if (v76 == 0) {
                    __trap("bp");
                }
                a1->f0xf0_32 = v72;
            }
            memcpy(a1->f0xf8_64, v73, v74);
            a1->f0xf4_32 = v72;
        }
        a1->f0x104_32 = 0;
        v77 = a2->f0x104_32;
        if (v77 != 0) {
            v78 = (void *)a2->f0x108_64;
            v79 = (uint64_t)v77 << 2;
            sub_1418d8b20((void *)a1 + 256, v77);
            memcpy(a1->f0x108_64, v78, v79);
            a1->f0x104_32 = v77;
        }
        *(v256_u *)((void *)a1 + 272) = *(v256_u *)((void *)a2 + 272);
        v80 = a1->f0x138_16;
        v81 = a2->f0x138_16;
        if (v80 == v81 || a1->f0x13a_16 == 0) {
            v82 = v80;
            v83 = v81;
        } else {
            v84 = a1->f0x130_64;
            if (v84 == 0) {
                v82 = v80;
                v83 = v81;
            } else {
                sub_144d9c130(v84);
                v82 = a1->f0x138_16;
                v83 = a2->f0x138_16;
            }
        }
        if (v82 != v83) {
            a1->f0x138_16 = v83;
            a1->f0x13a_16 = v83;
            if (v83 == 0) {
                a1->f0x130_64 = 0;
                goto L_b29;
            }
            v85 = sub_144d9c140(8, (uint32_t)v83 << 3);
            a1->f0x130_64 = v85;
            v83 = a1->f0x138_16;
        } else {
            v85 = a1->f0x130_64;
        }
        if (v83 != 0) {
            v86 = (void *)a2->f0x130_64;
            v87 = (uint32_t)v83 << 3;
            v88 = 0;
            do {
                *(uint64_u *)(v85 + v88) = *(uint64_u *)(v86 + v88);
                v88 = v88 + 8;
            } while (v87 != v88);
        }
    L_b29:
        v89 = *(v256_u *)((void *)a2 + 320);
        v90 = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 361) = *(v256_u *)((void *)a2 + 361);
        *(v256_u *)((void *)a1 + 352) = v90;
        *(v256_u *)((void *)a1 + 320) = v89;
        a1->f0x194_32 = 0;
        v91 = a2->f0x194_32;
        if (v91 != 0) {
            v92 = (void *)a2->f0x198_64;
            v93 = (uint64_t)v91 << 2;
            sub_1418d8b20((void *)a1 + 400, v91);
            memcpy(a1->f0x198_64, v92, v93);
            a1->f0x194_32 = v91;
        }
    }
    a1->f0x1a4_16 = a2->f0x1a4_16;
    a1->f0x1a0_32 = a2->f0x1a0_32;
    return a1;
}
