#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cce940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141b330c0.h"
#include "americas/src/sub_story/game/network/network_141b33150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9d30.h"

void sub_141cce940(struct s_141cce940_0 *a1, struct s_141cce940_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v4, v27, v28, v29, v30, v53, v54, v55, v56, v79, v80, v81, v82, v105, v106, v107, v110,
        v111, v118, v119, v120, v121, v143, v144, v145, v146, v168, v169, v170, v171;
    struct s_141cce940_33 *v2;
    uint64_t v3, v6, v9, v10, v22, v24, v31, v35, v36, v37, v39, v40, v50, v51, v57, v61, v62, v63, v65,
        v66, v76, v77, v83, v87, v88, v89, v91, v92, v102, v103, v113, v114, v117, v122, v126, v127, v128,
        v130, v131, v141, v142, v147, v151, v152, v153, v155, v156, v166, v167, v172, v176, v177, v178,
        v180, v181, v191, v192;
    struct s_141b33150_0 *v5, *v8;
    uint32_t v7, v112;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v23, *v25, *v26, *v32, *v41,
        *v49, *v52, *v58, *v67, *v75, *v78, *v84, *v93, *v101, *v104, *v109, *v115, *v123, *v132, *v140,
        *v148, *v157, *v165, *v173, *v182, *v190;
    v256_t v33, v34, v38, v42, v43, v44, v45, v46, v48, v59, v60, v64, v68, v69, v70, v71, v72, v74, v85,
        v86, v90, v94, v95, v96, v97, v98, v100, v124, v125, v129, v133, v134, v135, v136, v137, v139,
        v149, v150, v154, v158, v159, v160, v161, v162, v164, v174, v175, v179, v183, v184, v185, v186,
        v187, v189;
    uint128_t v47, v73, v99, v138, v163, v188;
    struct s_141cce940_34 *v108;
    struct s_141cce940_35 *v116;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        sub_141b330c0(a2); return;
    }
    v2 = (struct s_141cce940_33 *)a2->f0x0_64;
    v3 = ((uint32_t)((uint64_t)v1 * 5) << 4) + (uint64_t)v2;
    do {
        v4 = a1->f0x8_16;
        v5 = (struct s_141b33150_0 *)a1->f0x0_64;
        if (__builtin_expect(!!(v4 == a1->f0xa_16), 0)) {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v7 = (uint64_t)v4 + 16;
            v8 = (struct s_141b33150_0 *)sub_144d9c140(8, (uint64_t)(v7 << 4) * 5);
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v9 = (uint64_t)((uint32_t)v4 << 4) * 5;
                v10 = 0;
                do {
                    v11 = (void *)v8 + v10;
                    if (v11 == NULL) goto continue_b106;
                    v12 = (void *)v5 + v10;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v6 == 0) {
                        *(uint32_u *)(v11 + 8) = 0;
                    }
                    *(uint32_u *)(v11 + 8) = *(uint32_u *)(v12 + 8);
                    v13 = v12 + 16;
                    *(uint64_u *)(v11 + 16) = *(uint64_u *)v13;
                    v14 = v12 + 24;
                    *(uint32_u *)(v11 + 24) = *(uint32_u *)v14;
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)v14 = 0;
                    v15 = v12 + 32;
                    *(uint64_u *)(v11 + 32) = *(uint64_u *)v15;
                    v16 = v12 + 40;
                    *(uint32_u *)(v11 + 40) = *(uint32_u *)v16;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v16 = 0;
                    v17 = v12 + 48;
                    *(uint64_u *)(v11 + 48) = *(uint64_u *)v17;
                    v18 = v12 + 56;
                    *(uint32_u *)(v11 + 56) = *(uint32_u *)v18;
                    *(uint64_u *)v17 = 0;
                    *(uint32_u *)v18 = 0;
                    v19 = v12 + 64;
                    *(uint64_u *)(v11 + 64) = *(uint64_u *)v19;
                    v20 = v12 + 72;
                    *(uint32_u *)(v11 + 72) = *(uint32_u *)v20;
                    *(uint64_u *)v19 = 0;
                    *(uint32_u *)v20 = 0;
                continue_b106:
                    v10 = v10 + 80;
                } while (v9 != v10);
            }
            v21 = (void *)v8 + ((uint32_t)((uint64_t)v4 * 5) << 4);
            v22 = 0;
            do {
                v23 = v21 + v22;
                if (v23 == NULL) goto continue_b113;
                *(uint64_u *)v23 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v6 == 0) {
                    *(uint32_u *)(v23 + 8) = 0;
                }
                *(uint64_u *)(v23 + 16) = 0;
                *(uint32_u *)(v23 + 24) = 0;
                *(uint64_u *)(v23 + 32) = 0;
                *(uint32_u *)(v23 + 40) = 0;
                *(uint64_u *)(v23 + 48) = 0;
                *(uint32_u *)(v23 + 56) = 0;
                *(uint64_u *)(v23 + 64) = 0;
                *(uint32_u *)(v23 + 72) = 0;
            continue_b113:
                v22 = v22 + 80;
            } while (v22 != 1280);
            sub_141b33150(v5, a1->f0xa_16);
            a1->f0xa_16 = v7;
            a1->f0x0_64 = (uint64_t)v8;
            v24 = a1->f0x8_16;
            v5 = v8;
        } else {
            v24 = v4;
        }
        a1->f0x8_16 = v24 + 1;
        v25 = (void *)v5 + ((uint32_t)((uint64_t)(uint16_t)v24 * 5) << 4);
        *(uint64_u *)v25 = v2->f0x0_64;
        *(uint32_u *)(v25 + 8) = v2->f0x8_32;
        if (v25 == v2) goto continue_b85;
        v26 = v25 + 24;
        v27 = *(uint16_u *)v26;
        v28 = v2->f0x18_16;
        if (__builtin_expect(!!(v27 == v28 || *(uint16_u *)(v25 + 26) == 0), 0)) {
            v29 = v27;
            v30 = v28;
        } else {
            v31 = *(uint64_u *)(v25 + 16);
            if (v31 == 0) {
                v29 = v27;
                v30 = v28;
            } else {
                sub_144d9c130(v31);
                v29 = *(uint16_u *)v26;
                v30 = v2->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v29 != v30), 1)) {
            *(uint16_u *)v26 = v30;
            *(uint16_u *)(v25 + 26) = v30;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                *(uint64_u *)(v25 + 16) = 0;
                goto L_b14;
            }
            v32 = (void *)sub_144d9c140(4, (uint32_t)v30 << 2);
            v33 = concat256_128(__clobbered_ymm9h, xmm9);
            v34 = v_eq32x8(v33, v33);
            v35 = (uint64_t)v30 + 0x3fffffffffffffff;
            v36 = v35 & 0x3fffffffffffffff;
            v37 = v36 - ((uint32_t)v35 & 7) + 8;
            v38 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = 0;
            v40 = 0;
            do {
                v41 = v32 + v39;
                v39 = v39 + 32;
                v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v44 = xor256(v34, v_shuffle64x4(v43, v43, 0, 2, 1, 3));
                v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v46 = xor256(v34, v_shuffle64x4(v45, v45, 0, 2, 1, 3));
                v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v32,   v40,   trunc128_256(v48),   0,   extract128_256(v48, 128),   0);
                v40 = v40 + 8;
            } while (v37 != v40);
            *(ptr_u *)(v25 + 16) = v32;
            v30 = *(uint16_u *)v26;
            xmm9 = trunc128_256(v34);
        } else {
            v32 = *(ptr_u *)(v25 + 16);
        }
        if (v30 != 0) {
            v49 = (void *)v2->f0x10_64;
            v50 = (uint32_t)v30 << 2;
            v51 = 0;
            do {
                *(uint32_u *)(v32 + v51) = *(uint32_u *)(v49 + v51);
                v51 = v51 + 4;
            } while (v50 != v51);
        }
    L_b14:
        v52 = v25 + 40;
        v53 = *(uint16_u *)v52;
        v54 = v2->f0x28_16;
        if (v53 == v54 || *(uint16_u *)(v25 + 42) == 0) {
            v55 = v53;
            v56 = v54;
        } else {
            v57 = *(uint64_u *)(v25 + 32);
            if (v57 == 0) {
                v55 = v53;
                v56 = v54;
            } else {
                sub_144d9c130(v57);
                v55 = *(uint16_u *)v52;
                v56 = v2->f0x28_16;
            }
        }
        if (v55 != v56) {
            *(uint16_u *)v52 = v56;
            *(uint16_u *)(v25 + 42) = v56;
            if (v56 == 0) {
                *(uint64_u *)(v25 + 32) = 0;
                goto L_b23;
            }
            v58 = (void *)sub_144d9c140(4, (uint32_t)v56 << 2);
            v59 = concat256_128(__clobbered_ymm9h, xmm9);
            v60 = v_eq32x8(v59, v59);
            v61 = (uint64_t)v56 + 0x3fffffffffffffff;
            v62 = v61 & 0x3fffffffffffffff;
            v63 = v62 - ((uint32_t)v61 & 7) + 8;
            v64 = or256(v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v65 = 0;
            v66 = 0;
            do {
                v67 = v58 + v65;
                v65 = v65 + 32;
                v68 = v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0);
                v69 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 24), (uint128_t)((uint64_t)v67 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v67 + 16), (uint128_t)((uint64_t)v67 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v67 + 8), (uint128_t)((uint64_t)v67 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)((uint64_t)v67 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v70 = xor256(v60, v_shuffle64x4(v69, v69, 0, 2, 1, 3));
                v71 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v68, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v68, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64)));
                v72 = xor256(v60, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                v73 = (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70)));
                v74 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v73, v73, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v58,   v66,   trunc128_256(v74),   0,   extract128_256(v74, 128),   0);
                v66 = v66 + 8;
            } while (v63 != v66);
            *(ptr_u *)(v25 + 32) = v58;
            v56 = *(uint16_u *)v52;
            xmm9 = trunc128_256(v60);
        } else {
            v58 = *(ptr_u *)(v25 + 32);
        }
        if (v56 != 0) {
            v75 = (void *)v2->f0x20_64;
            v76 = (uint32_t)v56 << 2;
            v77 = 0;
            do {
                *(uint32_u *)(v58 + v77) = *(uint32_u *)(v75 + v77);
                v77 = v77 + 4;
            } while (v76 != v77);
        }
    L_b23:
        v78 = v25 + 56;
        v79 = *(uint16_u *)v78;
        v80 = v2->f0x38_16;
        if (v79 == v80 || *(uint16_u *)(v25 + 58) == 0) {
            v81 = v79;
            v82 = v80;
        } else {
            v83 = *(uint64_u *)(v25 + 48);
            if (v83 == 0) {
                v81 = v79;
                v82 = v80;
            } else {
                sub_144d9c130(v83);
                v81 = *(uint16_u *)v78;
                v82 = v2->f0x38_16;
            }
        }
        if (v81 != v82) {
            *(uint16_u *)v78 = v82;
            *(uint16_u *)(v25 + 58) = v82;
            if (v82 == 0) {
                *(uint64_u *)(v25 + 48) = 0;
                goto L_b32;
            }
            v84 = (void *)sub_144d9c140(4, (uint32_t)v82 << 2);
            v85 = concat256_128(__clobbered_ymm9h, xmm9);
            v86 = v_eq32x8(v85, v85);
            v87 = (uint64_t)v82 + 0x3fffffffffffffff;
            v88 = v87 & 0x3fffffffffffffff;
            v89 = v88 - ((uint32_t)v87 & 7) + 8;
            v90 = or256(v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v91 = 0;
            v92 = 0;
            do {
                v93 = v84 + v91;
                v91 = v91 + 32;
                v94 = v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0);
                v95 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v93 + 24), (uint128_t)((uint64_t)v93 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v93 + 16), (uint128_t)((uint64_t)v93 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v93 + 8), (uint128_t)((uint64_t)v93 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v93, (uint128_t)((uint64_t)v93 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v96 = xor256(v86, v_shuffle64x4(v95, v95, 0, 2, 1, 3));
                v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v94, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v94, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v90)));
                v98 = xor256(v86, v_shuffle64x4(v97, v97, 0, 2, 1, 3));
                v99 = (((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v96, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v96)));
                v100 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v99, v99, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v84,   v92,   trunc128_256(v100),   0,   extract128_256(v100, 128),   0);
                v92 = v92 + 8;
            } while (v89 != v92);
            *(ptr_u *)(v25 + 48) = v84;
            v82 = *(uint16_u *)v78;
            xmm9 = trunc128_256(v86);
        } else {
            v84 = *(ptr_u *)(v25 + 48);
        }
        if (v82 != 0) {
            v101 = (void *)v2->f0x30_64;
            v102 = (uint32_t)v82 << 2;
            v103 = 0;
            do {
                *(uint32_u *)(v84 + v103) = *(uint32_u *)(v101 + v103);
                v103 = v103 + 4;
            } while (v102 != v103);
        }
    L_b32:
        v104 = v25 + 72;
        v105 = *(uint16_u *)v104;
        v106 = v2->f0x48_16;
        if (__builtin_expect(!!(v105 == v106), 0)) {
            v107 = v105;
            v108 = *(ptr_u *)(v25 + 64);
        } else {
            v109 = v25 + 74;
            v110 = *(uint16_u *)v109;
            if (v110 != 0) {
                sub_145ed9d30(*(uint64_u *)(v25 + 64), v110);
                v111 = *(uint16_u *)v104;
                v112 = v2->f0x48_16;
            } else {
                v111 = v105;
                v112 = v106;
            }
            if (v111 == (uint16_t)v112) {
                v107 = v112;
                v108 = *(ptr_u *)(v25 + 64);
            } else {
                *(uint16_u *)v104 = v112;
                *(uint16_u *)v109 = v112;
                if (__builtin_expect(!!((uint16_t)v112 == 0), 0)) {
                    *(uint64_u *)(v25 + 64) = 0;
                    goto continue_b85;
                }
                v113 = (uint64_t)(uint16_t)v112 * 56;
                v108 = (struct s_141cce940_34 *)sub_144d9c140(8, v113);
                v114 = 0;
                do {
                    v115 = (void *)v108 + v114;
                    if (v115 != NULL) {
                        *(uint32_u *)v115 = 0;
                        *(uint64_u *)(v115 + 8) = 0;
                        *(uint32_u *)(v115 + 16) = 0;
                        *(uint64_u *)(v115 + 24) = 0;
                        *(uint32_u *)(v115 + 32) = 0;
                        *(uint64_u *)(v115 + 40) = 0;
                        *(uint32_u *)(v115 + 48) = 0;
                    }
                    v114 = v114 + 56;
                } while (v113 != v114);
                *(ptr_u *)(v25 + 64) = v108;
                v107 = *(uint16_u *)v104;
            }
        }
        if (v107 == 0) goto continue_b85;
        v116 = (struct s_141cce940_35 *)v2->f0x40_64;
        v117 = (uint64_t)v107 * 56 + (uint64_t)v116;
        for (;;) {
            v108->f0x0_32 = v116->f0x0_32;
            if (__builtin_expect(!!((void *)v108 != v116), 1)) {
                v118 = v108->f0x10_16;
                v119 = v116->f0x10_16;
                if (v118 == v119 || v108->f0x12_16 == 0) {
                    v120 = v118;
                    v121 = v119;
                } else {
                    v122 = v108->f0x8_64;
                    if (v122 == 0) {
                        v120 = v118;
                        v121 = v119;
                    } else {
                        sub_144d9c130(v122);
                        v120 = v108->f0x10_16;
                        v121 = v116->f0x10_16;
                    }
                }
                if (__builtin_expect(!!(v120 != v121), 0)) {
                    v108->f0x10_16 = v121;
                    v108->f0x12_16 = v121;
                    if (v121 == 0) {
                        v108->f0x8_64 = 0;
                        goto L_b53;
                    }
                    v123 = (void *)sub_144d9c140(4, (uint32_t)v121 << 2);
                    v124 = concat256_128(__clobbered_ymm9h, xmm9);
                    v125 = v_eq32x8(v124, v124);
                    v126 = (uint64_t)v121 + 0x3fffffffffffffff;
                    v127 = v126 & 0x3fffffffffffffff;
                    v128 = v127 - ((uint32_t)v126 & 7) + 8;
                    v129 = or256(v_shuffle64x4(zext256_64(v127), zext256_64(v127), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v130 = 0;
                    v131 = 0;
                    do {
                        v132 = v123 + v130;
                        v130 = v130 + 32;
                        v133 = v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0);
                        v134 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v132 + 24), (uint128_t)((uint64_t)v132 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v132 + 16), (uint128_t)((uint64_t)v132 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v132 + 8), (uint128_t)((uint64_t)v132 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v132, (uint128_t)((uint64_t)v132 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v135 = xor256(v125, v_shuffle64x4(v134, v134, 0, 2, 1, 3));
                        v136 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v129)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v129)));
                        v137 = xor256(v125, v_shuffle64x4(v136, v136, 0, 2, 1, 3));
                        v138 = (((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v135, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v135)));
                        v139 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v138, v138, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v123,   v131,   trunc128_256(v139),   0,   extract128_256(v139, 128),   0);
                        v131 = v131 + 8;
                    } while (v128 != v131);
                    v108->f0x8_64 = (uint64_t)v123;
                    v121 = v108->f0x10_16;
                    xmm9 = trunc128_256(v125);
                } else {
                    v123 = (void *)v108->f0x8_64;
                }
                if (v121 != 0) {
                    v140 = (void *)v116->f0x8_64;
                    v141 = (uint32_t)v121 << 2;
                    v142 = 0;
                    do {
                        *(uint32_u *)(v123 + v142) = *(uint32_u *)(v140 + v142);
                        v142 = v142 + 4;
                    } while (v141 != v142);
                }
            L_b53:
                v143 = v108->f0x20_16;
                v144 = v116->f0x20_16;
                if (v143 == v144 || v108->f0x22_16 == 0) {
                    v145 = v143;
                    v146 = v144;
                } else {
                    v147 = v108->f0x18_64;
                    if (v147 == 0) {
                        v145 = v143;
                        v146 = v144;
                    } else {
                        sub_144d9c130(v147);
                        v145 = v108->f0x20_16;
                        v146 = v116->f0x20_16;
                    }
                }
                if (v145 != v146) {
                    v108->f0x20_16 = v146;
                    v108->f0x22_16 = v146;
                    if (v146 == 0) {
                        v108->f0x18_64 = 0;
                        goto L_b62;
                    }
                    v148 = (void *)sub_144d9c140(4, (uint32_t)v146 << 2);
                    v149 = concat256_128(__clobbered_ymm9h, xmm9);
                    v150 = v_eq32x8(v149, v149);
                    v151 = (uint64_t)v146 + 0x3fffffffffffffff;
                    v152 = v151 & 0x3fffffffffffffff;
                    v153 = v152 - ((uint32_t)v151 & 7) + 8;
                    v154 = or256(v_shuffle64x4(zext256_64(v152), zext256_64(v152), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v155 = 0;
                    v156 = 0;
                    do {
                        v157 = v148 + v155;
                        v155 = v155 + 32;
                        v158 = v_shuffle64x4(zext256_64(v156), zext256_64(v156), 0, 0, 0, 0);
                        v159 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v157 + 24), (uint128_t)((uint64_t)v157 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v157 + 16), (uint128_t)((uint64_t)v157 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v157 + 8), (uint128_t)((uint64_t)v157 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v157, (uint128_t)((uint64_t)v157 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v160 = xor256(v150, v_shuffle64x4(v159, v159, 0, 2, 1, 3));
                        v161 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v158, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v154)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v158, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v154)));
                        v162 = xor256(v150, v_shuffle64x4(v161, v161, 0, 2, 1, 3));
                        v163 = (((uint128_t)v_truncsats32to16x4(extract128_256(v162, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v162))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v160, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v160)));
                        v164 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v163, v163, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v148,   v156,   trunc128_256(v164),   0,   extract128_256(v164, 128),   0);
                        v156 = v156 + 8;
                    } while (v153 != v156);
                    v108->f0x18_64 = (uint64_t)v148;
                    v146 = v108->f0x20_16;
                    xmm9 = trunc128_256(v150);
                } else {
                    v148 = (void *)v108->f0x18_64;
                }
                if (v146 != 0) {
                    v165 = (void *)v116->f0x18_64;
                    v166 = (uint32_t)v146 << 2;
                    v167 = 0;
                    do {
                        *(uint32_u *)(v148 + v167) = *(uint32_u *)(v165 + v167);
                        v167 = v167 + 4;
                    } while (v166 != v167);
                }
            L_b62:
                v168 = v108->f0x30_16;
                v169 = v116->f0x30_16;
                if (v168 == v169 || v108->f0x32_16 == 0) {
                    v170 = v168;
                    v171 = v169;
                } else {
                    v172 = v108->f0x28_64;
                    if (v172 == 0) {
                        v170 = v168;
                        v171 = v169;
                    } else {
                        sub_144d9c130(v172);
                        v170 = v108->f0x30_16;
                        v171 = v116->f0x30_16;
                    }
                }
                if (v170 != v171) {
                    v108->f0x30_16 = v171;
                    v108->f0x32_16 = v171;
                    if (v171 == 0) {
                        v108->f0x28_64 = 0;
                        goto L_b71;
                    }
                    v173 = (void *)sub_144d9c140(4, (uint32_t)v171 << 2);
                    v174 = concat256_128(__clobbered_ymm9h, xmm9);
                    v175 = v_eq32x8(v174, v174);
                    v176 = (uint64_t)v171 + 0x3fffffffffffffff;
                    v177 = v176 & 0x3fffffffffffffff;
                    v178 = v177 - ((uint32_t)v176 & 7) + 8;
                    v179 = or256(v_shuffle64x4(zext256_64(v177), zext256_64(v177), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v180 = 0;
                    v181 = 0;
                    do {
                        v182 = v173 + v180;
                        v180 = v180 + 32;
                        v183 = v_shuffle64x4(zext256_64(v181), zext256_64(v181), 0, 0, 0, 0);
                        v184 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v182 + 24), (uint128_t)((uint64_t)v182 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v182 + 16), (uint128_t)((uint64_t)v182 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v182 + 8), (uint128_t)((uint64_t)v182 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v182, (uint128_t)((uint64_t)v182 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v185 = xor256(v175, v_shuffle64x4(v184, v184, 0, 2, 1, 3));
                        v186 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v183, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v179)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v183, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v179)));
                        v187 = xor256(v175, v_shuffle64x4(v186, v186, 0, 2, 1, 3));
                        v188 = (((uint128_t)v_truncsats32to16x4(extract128_256(v187, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v187))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v185, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v185)));
                        v189 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v188, v188, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v173,   v181,   trunc128_256(v189),   0,   extract128_256(v189, 128),   0);
                        v181 = v181 + 8;
                    } while (v178 != v181);
                    v108->f0x28_64 = (uint64_t)v173;
                    v171 = v108->f0x30_16;
                    xmm9 = trunc128_256(v175);
                } else {
                    v173 = (void *)v108->f0x28_64;
                }
                if (v171 != 0) {
                    v190 = (void *)v116->f0x28_64;
                    v191 = (uint32_t)v171 << 2;
                    v192 = 0;
                    do {
                        *(uint32_u *)(v173 + v192) = *(uint32_u *)(v190 + v192);
                        v192 = v192 + 4;
                    } while (v191 != v192);
                }
            }
        L_b71:
            v108 = (void *)v108 + 56;
            v116 = (void *)v116 + 56;
            if ((uint64_t)v116 == v117) break;
        }
    continue_b85:
        v2 = (void *)v2 + 80;
    } while ((uint64_t)v2 != v3);
    sub_141b330c0(a2); return;
}
