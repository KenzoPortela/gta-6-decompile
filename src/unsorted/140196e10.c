#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140196e10.h"
#include "unsorted/140049600.h"
#include "unsorted/14007a980.h"
#include "unsorted/140196dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454061e0.h"
#include "unsorted/1455c9b90.h"
#include "unsorted/1455c9ca0.h"
#include "unsorted/1455c9dc0.h"
#include "unsorted/1455ca010.h"
#include "unsorted/145647140.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145791040.h"
#include "unsorted/145ba7050.h"

void sub_140196e10(struct s_140196e10_0 *a1)
{
    uint128_t xmm10;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t ymm10h;
    int32_t v1, v3, v5, v6, v9, v14;
    float v2;
    void *v4, *v7, *v25, *v35, *v38, *v41, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63,
        *v64, *v65, *v67, *v70, *v71, *v74, *v75, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v86, *v87,
        *v115, *v143, *v146, *v149, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177, *v180, *v181, *v184, *v185, *v186, *v187, *v188, *v189, *v190,
        *v191, *v194, *v195, *v223, *v224;
    uint64_t v8, v11, v12, v16, v22, v23, v26, v27, v37, v40, v43, v46, v49, v50, v53, v66, v69, v116,
        v117, v118, v120, v121, v123, v127, v130, v131, v133, v134, v135, v145, v148, v151, v154, v157,
        v158, v161, v170, v179, v225, v227;
    uint32_t v10, v13, v15, v18, v19, v36, v39, v42, v44, v45, v119, v124, v126, v144, v147, v150, v152,
        v153, v226;
    struct s_140196e10_32 *v17;
    v256_t v20, v21, v24, v28, v29, v30, v31, v32, v34, v47, v48, v51, v52, v84, v85, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v128, v129, v132, v136, v137, v138, v139, v140, v142, v155,
        v156, v159, v160, v192, v193, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222;
    uint128_t v33, v68, v72, v73, v76, v125, v141, v178, v182, v183;
    bool v122;
    uint8_t local_281f8[272];
    uint8_t local_280e8[32768];
    uint8_t local_200e8[131072];

    __chkstk();
    v1 = a1->f0x54_32;
    if (v1 < 2) {
        return;
    }
    v2 = a1->f0x8_f32;
    v3 = a1->f0xb8_32;
    v4 = (void *)a1->f0x58_64;
    v5 = f32_to_i32_trunc(f32_round_floor(v2 * (float)v3 / (1.0f - v2) + 0.5f));
    v6 = v5 > 1 ? v5 : 1;
    v7 = (void *)a1->f0x48_64;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v8 << 2;
        if ((~*(uint32_u *)(v7 + v11) & 0x1ffff) == 0) {
            if (v9 >= v6) goto continue_b6;
            v9 = v9 + 1;
        }
        v12 = (uint64_t)local_281f8 + ((int64_t)(int32_t)v10 << 3);
        *(uint32_u *)(v12 + 0x8110) = *(uint32_u *)(v4 + v11);
        *(uint16_u *)(v12 + 0x8114) = v8;
        v10 = v10 + 1;
    continue_b6:
        v8 = v8 + 1;
    } while ((uint32_t)v1 != v8);
    v13 = a1->f0x40_32;
    v14 = v6 + v3;
    v15 = v14 >= (int32_t)v13 ? v13 : (uint32_t)v14;
    if ((int32_t)v10 >= (int32_t)v15) {
        v16 = (int32_t)v10;
        v17 = (void *)a1 + 64;
    } else {
        v18 = a1->f0x44_32;
        *(ptr_u *)&local_281f8[48] = (void *)a1 + 64;
        if (v18 < v15) {
            if (v13 < v15) {
                sub_14571fe80(*(uint64_u *)&local_281f8[48], v15);
                v19 = a1->f0x44_32;
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
                v7 = (void *)a1->f0x48_64;
                ymm10h = __clobbered_ymm10h;
            } else {
                v19 = v18;
            }
            if (v19 != v15) {
                v20 = concat256_128(ymm4h, xmm4);
                v21 = v_eq32x8(v20, v20);
                v22 = (uint64_t)v19 << 2;
                v23 = ((uint64_t)v15 << 2) - v22 - 4;
                v24 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v25 = v7 + v22;
                v26 = 0;
                do {
                    v27 = v26 + 8;
                    v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v21);
                    v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v21);
                    v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                    v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v25,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v34),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v34, 128));
                    v25 = v25 + 32;
                    v26 = v27;
                } while ((((v23 >> 2) + 8) & 0xfffffffffffffff8) != v26);
                xmm10 = extract128_256(v30, 128);
                ymm10h = 0;
            }
        }
        a1->f0x44_32 = v15;
        if (a1->f0x54_32 < v15) {
            if (a1->f0x50_32 < v15) {
                v35 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v36 = a1->f0x54_32;
                if (v36 != 0) {
                    memcpy(v35, a1->f0x58_64, (uint64_t)v36 << 2);
                }
                v37 = a1->f0x58_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                a1->f0x58_64 = (uint64_t)v35;
                a1->f0x50_32 = v15;
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x54_32 = v15;
        if (a1->f0x64_32 < v15) {
            if (a1->f0x60_32 < v15) {
                v38 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v39 = a1->f0x64_32;
                if (v39 != 0) {
                    memcpy(v38, a1->f0x68_64, (uint64_t)v39 << 2);
                }
                v40 = a1->f0x68_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x68_64 = (uint64_t)v38;
                a1->f0x60_32 = v15;
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x64_32 = v15;
        if (a1->f0x74_32 < v15) {
            if (a1->f0x70_32 < v15) {
                v41 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v42 = a1->f0x74_32;
                if (v42 != 0) {
                    memcpy(v41, a1->f0x78_64, (uint64_t)v42 << 2);
                }
                v43 = a1->f0x78_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                a1->f0x78_64 = (uint64_t)v41;
                a1->f0x70_32 = v15;
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x74_32 = v15;
        if (a1->f0x84_32 < v15) {
            if (a1->f0x80_32 < v15) {
                sub_145791040((void *)a1 + 128, v15);
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x84_32 = v15;
        v44 = a1->f0x94_32;
        if (v44 < v15) {
            if (a1->f0x90_32 < v15) {
                sub_145ba7050((void *)a1 + 144, v15);
                v45 = a1->f0x94_32;
                ymm10h = __clobbered_ymm10h;
            } else {
                v45 = v44;
            }
            if (v45 != v15) {
                v46 = v45;
                v47 = concat256_128(ymm10h, xmm10);
                v48 = v_eq32x8(v47, v47);
                v49 = v15 - v46;
                v50 = a1->f0x98_64 + v46;
                *(uint64_u *)&local_281f8[264] = (v49 + 31) & 0xffffffffffffffe0;
                v51 = zext256_64(v49 - 1);
                v52 = xor256(v_shuffle64x4(v51, v51, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v53 = 0;
                do {
                    v54 = (void *)(v50 + v53);
                    v55 = v54 + 2;
                    v56 = v54 + 3;
                    v57 = v54 + 1;
                    v58 = v54 + 7;
                    v59 = v54 + 4;
                    v60 = v54 + 10;
                    *(ptr_u *)&local_281f8[248] = v54 + 5;
                    *(ptr_u *)&local_281f8[112] = v58;
                    *(ptr_u *)&local_281f8[72] = v54;
                    *(ptr_u *)&local_281f8[32] = v54 + 13;
                    *(ptr_u *)&local_281f8[88] = v55;
                    v61 = v54 + 12;
                    *(ptr_u *)&local_281f8[96] = v56;
                    v62 = v54 + 18;
                    *(ptr_u *)&local_281f8[120] = v60;
                    *(ptr_u *)&local_281f8[80] = v57;
                    *(ptr_u *)&local_281f8[104] = v59;
                    *(ptr_u *)&local_281f8[56] = v54 + 6;
                    *(ptr_u *)&local_281f8[40] = v54 + 14;
                    v63 = v54 + 15;
                    *(ptr_u *)&local_281f8[144] = v62;
                    *(ptr_u *)&local_281f8[64] = v54 + 8;
                    *(ptr_u *)&local_281f8[176] = v63;
                    *(ptr_u *)&local_281f8[256] = v54 + 9;
                    v64 = v54 + 11;
                    v65 = v54 + 17;
                    v66 = *(uint64_u *)&local_281f8[256];
                    *(ptr_u *)&local_281f8[128] = v64;
                    v67 = v54 + 22;
                    v68 = *(uint64_u *)&local_281f8[56];
                    v69 = *(uint64_u *)&local_281f8[248];
                    *(ptr_u *)&local_281f8[168] = v67;
                    v70 = v54 + 19;
                    v71 = v54 + 16;
                    v72 = v_shuffle64x2((uint128_t)*(uint64_u *)&local_281f8[64], (uint128_t)v66, 0, 2);
                    v73 = *(uint64_u *)&local_281f8[40];
                    v74 = v54 + 20;
                    *(ptr_u *)&local_281f8[136] = v74;
                    v75 = v54 + 24;
                    *(ptr_u *)&local_281f8[160] = v75;
                    v76 = v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)*(uint64_u *)&local_281f8[32], 0, 2);
                    v77 = v54 + 23;
                    *(ptr_u *)&local_281f8[192] = v77;
                    v78 = v54 + 26;
                    v79 = v54 + 21;
                    *(ptr_u *)&local_281f8[208] = v78;
                    *(ptr_u *)&local_281f8[152] = v79;
                    v80 = v54 + 27;
                    *(ptr_u *)&local_281f8[224] = v80;
                    v81 = v54 + 30;
                    v82 = v54 + 25;
                    *(ptr_u *)&local_281f8[232] = v81;
                    *(ptr_u *)&local_281f8[184] = v82;
                    v83 = v54 + 31;
                    v84 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)(uint64_t)v77, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v74, (uint128_t)(uint64_t)v79, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v70, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)(uint64_t)v65, 0, 2)), v256(0, 0, 0, 0))));
                    v85 = v_shuffle64x4(v84, v84, 0, 2, 1, 3);
                    *(ptr_u *)&local_281f8[240] = v83;
                    v86 = v54 + 29;
                    *(ptr_u *)&local_281f8[216] = v86;
                    v87 = v54 + 28;
                    *(ptr_u *)&local_281f8[200] = v87;
                    v88 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                    v89 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v81, (uint128_t)(uint64_t)v83, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)(uint64_t)v86, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)(uint64_t)v80, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v82, 0, 2)), v256(0, 0, 0, 0))));
                    v90 = v_shuffle64x4(v89, v89, 0, 2, 1, 3);
                    v91 = concat256_128(v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v90, v90, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v85, v85, 0, 2, 1, 3))));
                    v92 = v_shuffle64x4(v91, v91, 0, 2, 1, 3);
                    v93 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v73, (uint128_t)(uint64_t)v63, 0, 2), v76), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v64, 0, 2), v72), v256(0, 0, 0, 0))));
                    v94 = v_shuffle64x4(v93, v93, 0, 2, 1, 3);
                    v95 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v68, (uint128_t)(uint64_t)v58, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)v69, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v57, 0, 2)), v256(0, 0, 0, 0))));
                    v96 = v_shuffle64x4(v95, v95, 0, 2, 1, 3);
                    v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v98 = v_shuffle64x4(v97, v97, 0, 2, 1, 3);
                    v99 = concat256_128(v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v94, v94, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v96, v96, 0, 2, 1, 3))));
                    v100 = v_shuffle64x4(v99, v99, 0, 2, 1, 3);
                    v101 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v92, v92, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v100, v100, 0, 2, 1, 3)));
                    v102 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v103 = v_shuffle64x4(v102, v102, 0, 2, 1, 3);
                    v104 = concat256_128(v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v98, v98, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v103, v103, 0, 2, 1, 3))));
                    v105 = v_shuffle64x4(v104, v104, 0, 2, 1, 3);
                    v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v107 = v_shuffle64x4(v106, v106, 0, 2, 1, 3);
                    v108 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v109 = v_shuffle64x4(v108, v108, 0, 2, 1, 3);
                    v110 = concat256_128(v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v109, v109, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v48, v_shuffle64x4(v107, v107, 0, 2, 1, 3))));
                    v111 = v_shuffle64x4(v110, v110, 0, 2, 1, 3);
                    v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v105, v105, 0, 2, 1, 3)));
                    v113 = and256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v_shuffle64x4(v101, v101, 0, 2, 1, 3));
                    if ((trunc8_256(v113) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[72] = 0;
                    }
                    v114 = v_shuffle64x4(v113, v113, 0, 2, 1, 3);
                    if ((extract8_256(v114, 8) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[80] = 0;
                    }
                    if ((extract8_256(v114, 16) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[88] = 0;
                    }
                    if ((extract8_256(v114, 24) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[96] = 0;
                    }
                    if ((extract8_256(v114, 32) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[104] = 0;
                    }
                    if ((extract8_256(v114, 40) & 1) != 0) {
                        *(uint8_t *)v69 = 0;
                    }
                    if ((extract8_256(v114, 48) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[56] = 0;
                    }
                    if ((extract8_256(v114, 56) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[112] = 0;
                    }
                    if ((extract8_256(v114, 64) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[64] = 0;
                    }
                    if ((extract8_256(v114, 72) & 1) != 0) {
                        *(uint8_t *)v66 = 0;
                    }
                    if ((extract8_256(v114, 80) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[120] = 0;
                    }
                    if ((extract8_256(v114, 88) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[128] = 0;
                    }
                    if ((extract8_256(v114, 96) & 1) != 0) {
                        *(uint8_t *)v61 = 0;
                    }
                    if ((extract8_256(v114, 104) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[32] = 0;
                    }
                    if ((extract8_256(v114, 112) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[40] = 0;
                    }
                    if ((extract8_256(v114, 120) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[176] = 0;
                    }
                    if ((extract8_256(v114, 128) & 1) != 0) {
                        *(uint8_t *)v71 = 0;
                    }
                    if ((extract8_256(v114, 136) & 1) != 0) {
                        *(uint8_t *)v65 = 0;
                    }
                    if ((extract8_256(v114, 144) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[144] = 0;
                    }
                    if ((extract8_256(v114, 152) & 1) != 0) {
                        *(uint8_t *)v70 = 0;
                    }
                    if ((extract8_256(v114, 160) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[136] = 0;
                    }
                    if ((extract8_256(v114, 168) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[152] = 0;
                    }
                    if ((extract8_256(v114, 176) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[168] = 0;
                    }
                    if ((extract8_256(v114, 184) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[192] = 0;
                    }
                    if ((extract8_256(v114, 192) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[160] = 0;
                    }
                    if ((extract8_256(v114, 200) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[184] = 0;
                    }
                    if ((extract8_256(v114, 208) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[208] = 0;
                    }
                    if ((extract8_256(v114, 216) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[224] = 0;
                    }
                    if ((extract8_256(v114, 224) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[200] = 0;
                    }
                    if ((extract8_256(v114, 232) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[216] = 0;
                    }
                    if ((extract8_256(v114, 240) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[232] = 0;
                    }
                    if ((extract8_256(v114, 248) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[240] = 0;
                    }
                    v53 = v53 + 32;
                } while (*(uint64_u *)&local_281f8[264] != v53);
                xmm10 = trunc128_256(v48);
            }
        }
        a1->f0x94_32 = v15;
        v115 = (void *)a1->f0x58_64;
        v116 = *(uint64_u *)&g_146df5b88;
        v117 = (int32_t)v10;
        do {
            v118 = v117 + 1;
            v116 = (uint64_t)(uint32_t)v116 * 0x5cdcfaa7 + (v116 >> 32);
            v119 = *(uint32_u *)(v115 + ((uint64_t)f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v116 & 0x7fff)) << 2));
            *(uint32_u *)(v115 + ((uint64_t)(uint32_t)v117 << 2)) = v119;
            v120 = (uint64_t)local_281f8 + (v117 << 3);
            *(uint32_u *)(v120 + 0x8110) = v119;
            *(uint16_u *)(v120 + 0x8114) = v117;
            v117 = v118;
        } while ((uint64_t)(int32_t)v15 != v117);
        v17 = *(ptr_u *)&local_281f8[48];
        *(uint64_u *)&g_146df5b88 = v116;
        v16 = (int32_t)v15;
        v10 = v15;
    }
    sub_1454061e0(local_200e8, local_281f8 + (v16 << 3) + 0x8110, v16);
    v121 = v10;
    v122 = (int32_t)v10 < 1;
    if (!v122) {
        v123 = 0;
        do {
            *(uint16_u *)(local_281f8 + (v123 << 1) + 272) = *(uint16_u *)(local_281f8 + (v123 << 3) + 0x8114);
            v123 = v123 + 1;
        } while (v121 != v123);
    }
    sub_1455c9b90(local_280e8, v10, a1->f0x48_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x58_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x68_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x78_64);
    sub_1455c9dc0(local_280e8, v10, a1->f0x88_64);
    sub_1455ca010(local_280e8, v10, a1->f0x98_64);
    if ((int32_t)v10 < v1) {
        v124 = a1->f0x44_32;
        if (v124 >= v10) {
            v125 = __clobbered_ymm10h;
        } else {
            if (v17->f0x0_32 < v10) {
                sub_14571fe80(v17, v10);
                v126 = a1->f0x44_32;
            } else {
                v126 = v124;
            }
            if (v126 == v10) {
                v125 = __clobbered_ymm10h;
            } else {
                v127 = v126;
                v128 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v129 = v_eq32x8(v128, v128);
                v130 = v121 - v127 + 0x3fffffffffffffff;
                v131 = v130 & 0x3fffffffffffffff;
                v132 = or256(v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v133 = (v127 << 2) + a1->f0x48_64;
                v134 = 0;
                do {
                    v135 = v134 + 8;
                    v136 = v_shuffle64x4(zext256_64(v134), zext256_64(v134), 0, 0, 0, 0);
                    v137 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v133 + 24), (uint128_t)(v133 + 28), 0, 2), v_shuffle64x2((uint128_t)(v133 + 16), (uint128_t)(v133 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v133 + 8), (uint128_t)(v133 + 12), 0, 2), v_shuffle64x2((uint128_t)v133, (uint128_t)(v133 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v138 = xor256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), v129);
                    v139 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v136, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)));
                    v140 = xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), v129);
                    v141 = (((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v140))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v138, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v138)));
                    v142 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v141, v141, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v133,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v142),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v142, 128));
                    v133 = v133 + 32;
                    v134 = v135;
                } while (v131 - ((uint32_t)v130 & 7) + 8 != v134);
                xmm10 = extract128_256(v138, 128);
                v125 = 0;
            }
        }
        a1->f0x44_32 = v10;
        if (a1->f0x54_32 < v10) {
            if (a1->f0x50_32 < v10) {
                v143 = (void *)sub_144d9c140(4, v121 << 2);
                v144 = a1->f0x54_32;
                if (v144 != 0) {
                    memcpy(v143, a1->f0x58_64, (uint64_t)v144 << 2);
                }
                v145 = a1->f0x58_64;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                a1->f0x58_64 = (uint64_t)v143;
                a1->f0x50_32 = v10;
                v125 = __clobbered_ymm10h;
            }
        }
        a1->f0x54_32 = v10;
        if (a1->f0x64_32 < v10) {
            if (a1->f0x60_32 < v10) {
                v146 = (void *)sub_144d9c140(4, v121 << 2);
                v147 = a1->f0x64_32;
                if (v147 != 0) {
                    memcpy(v146, a1->f0x68_64, (uint64_t)v147 << 2);
                }
                v148 = a1->f0x68_64;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                a1->f0x68_64 = (uint64_t)v146;
                a1->f0x60_32 = v10;
                v125 = __clobbered_ymm10h;
            }
        }
        a1->f0x64_32 = v10;
        if (a1->f0x74_32 < v10) {
            if (a1->f0x70_32 < v10) {
                v149 = (void *)sub_144d9c140(4, v121 << 2);
                v150 = a1->f0x74_32;
                if (v150 != 0) {
                    memcpy(v149, a1->f0x78_64, (uint64_t)v150 << 2);
                }
                v151 = a1->f0x78_64;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                a1->f0x78_64 = (uint64_t)v149;
                a1->f0x70_32 = v10;
                v125 = __clobbered_ymm10h;
            }
        }
        a1->f0x74_32 = v10;
        if (a1->f0x84_32 < v10) {
            if (a1->f0x80_32 < v10) {
                sub_145791040((void *)a1 + 128, v10);
                v125 = __clobbered_ymm10h;
            }
        }
        a1->f0x84_32 = v10;
        v152 = a1->f0x94_32;
        if (v152 < v10) {
            if (a1->f0x90_32 < v10) {
                sub_145ba7050((void *)a1 + 144, v10);
                v153 = a1->f0x94_32;
                v125 = __clobbered_ymm10h;
            } else {
                v153 = v152;
            }
            if (v153 != v10) {
                v154 = v153;
                v155 = concat256_128(v125, xmm10);
                v156 = v_eq32x8(v155, v155);
                v157 = v121 - v154;
                v158 = a1->f0x98_64 + v154;
                *(uint64_u *)&local_281f8[64] = (v157 + 31) & 0xffffffffffffffe0;
                v159 = zext256_64(v157 - 1);
                v160 = xor256(v_shuffle64x4(v159, v159, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v161 = 0;
                do {
                    v162 = (void *)(v158 + v161);
                    v163 = v162 + 2;
                    v164 = v162 + 6;
                    v165 = v162 + 7;
                    v166 = v162 + 4;
                    v167 = v162 + 5;
                    v168 = v162 + 10;
                    *(ptr_u *)&local_281f8[264] = v162 + 1;
                    v169 = v162 + 3;
                    *(ptr_u *)&local_281f8[80] = v163;
                    *(ptr_u *)&local_281f8[32] = v162 + 8;
                    *(ptr_u *)&local_281f8[128] = v168;
                    *(ptr_u *)&local_281f8[40] = v162 + 13;
                    *(ptr_u *)&local_281f8[96] = v166;
                    *(ptr_u *)&local_281f8[104] = v167;
                    *(ptr_u *)&local_281f8[120] = v165;
                    *(ptr_u *)&local_281f8[72] = v162;
                    *(ptr_u *)&local_281f8[112] = v164;
                    v170 = *(uint64_u *)&local_281f8[264];
                    *(ptr_u *)&local_281f8[56] = v162 + 9;
                    v171 = v162 + 11;
                    *(ptr_u *)&local_281f8[48] = v162 + 14;
                    v172 = v162 + 15;
                    *(ptr_u *)&local_281f8[88] = v169;
                    v173 = v162 + 17;
                    *(ptr_u *)&local_281f8[144] = v171;
                    *(ptr_u *)&local_281f8[192] = v172;
                    *(ptr_u *)&local_281f8[136] = v173;
                    v174 = v162 + 12;
                    v175 = v162 + 20;
                    *(ptr_u *)&local_281f8[152] = v175;
                    v176 = v162 + 24;
                    *(ptr_u *)&local_281f8[176] = v176;
                    v177 = v162 + 19;
                    v178 = *(uint64_u *)&local_281f8[32];
                    v179 = *(uint64_u *)&local_281f8[56];
                    v180 = v162 + 18;
                    *(ptr_u *)&local_281f8[160] = v180;
                    v181 = v162 + 16;
                    v182 = v_shuffle64x2((uint128_t)*(uint64_u *)&local_281f8[48], (uint128_t)(uint64_t)v172, 0, 2);
                    v183 = v_shuffle64x2((uint128_t)(uint64_t)v174, (uint128_t)*(uint64_u *)&local_281f8[40], 0, 2);
                    v184 = v162 + 23;
                    *(ptr_u *)&local_281f8[208] = v184;
                    v185 = v162 + 22;
                    *(ptr_u *)&local_281f8[184] = v185;
                    v186 = v162 + 26;
                    v187 = v162 + 21;
                    *(ptr_u *)&local_281f8[224] = v186;
                    *(ptr_u *)&local_281f8[168] = v187;
                    v188 = v162 + 27;
                    *(ptr_u *)&local_281f8[240] = v188;
                    v189 = v162 + 30;
                    v190 = v162 + 25;
                    *(ptr_u *)&local_281f8[248] = v189;
                    *(ptr_u *)&local_281f8[200] = v190;
                    v191 = v162 + 31;
                    v192 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v185, (uint128_t)(uint64_t)v184, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v175, (uint128_t)(uint64_t)v187, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v180, (uint128_t)(uint64_t)v177, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v181, (uint128_t)(uint64_t)v173, 0, 2)), v256(0, 0, 0, 0))));
                    v193 = v_shuffle64x4(v192, v192, 0, 2, 1, 3);
                    *(ptr_u *)&local_281f8[256] = v191;
                    v194 = v162 + 29;
                    *(ptr_u *)&local_281f8[232] = v194;
                    v195 = v162 + 28;
                    *(ptr_u *)&local_281f8[216] = v195;
                    v196 = v_shuffle64x4(zext256_64(v161), zext256_64(v161), 0, 0, 0, 0);
                    v197 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v189, (uint128_t)(uint64_t)v191, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v195, (uint128_t)(uint64_t)v194, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v186, (uint128_t)(uint64_t)v188, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v176, (uint128_t)(uint64_t)v190, 0, 2)), v256(0, 0, 0, 0))));
                    v198 = v_shuffle64x4(v197, v197, 0, 2, 1, 3);
                    v199 = concat256_128(v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v198, v198, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v193, v193, 0, 2, 1, 3))));
                    v200 = v_shuffle64x4(v199, v199, 0, 2, 1, 3);
                    v201 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v182, v183), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v168, (uint128_t)(uint64_t)v171, 0, 2), v_shuffle64x2(v178, (uint128_t)v179, 0, 2)), v256(0, 0, 0, 0))));
                    v202 = v_shuffle64x4(v201, v201, 0, 2, 1, 3);
                    v203 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v164, (uint128_t)(uint64_t)v165, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)(uint64_t)v167, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v163, (uint128_t)(uint64_t)v169, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v162, (uint128_t)v170, 0, 2)), v256(0, 0, 0, 0))));
                    v204 = v_shuffle64x4(v203, v203, 0, 2, 1, 3);
                    v205 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)));
                    v206 = v_shuffle64x4(v205, v205, 0, 2, 1, 3);
                    v207 = concat256_128(v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v202, v202, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v204, v204, 0, 2, 1, 3))));
                    v208 = v_shuffle64x4(v207, v207, 0, 2, 1, 3);
                    v209 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v200, v200, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v208, v208, 0, 2, 1, 3)));
                    v210 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)));
                    v211 = v_shuffle64x4(v210, v210, 0, 2, 1, 3);
                    v212 = concat256_128(v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v206, v206, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v211, v211, 0, 2, 1, 3))));
                    v213 = v_shuffle64x4(v212, v212, 0, 2, 1, 3);
                    v214 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)));
                    v215 = v_shuffle64x4(v214, v214, 0, 2, 1, 3);
                    v216 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v160)));
                    v217 = v_shuffle64x4(v216, v216, 0, 2, 1, 3);
                    v218 = concat256_128(v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v217, v217, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v156, v_shuffle64x4(v215, v215, 0, 2, 1, 3))));
                    v219 = v_shuffle64x4(v218, v218, 0, 2, 1, 3);
                    v220 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v219, v219, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v213, v213, 0, 2, 1, 3)));
                    v221 = and256(v_shuffle64x4(v220, v220, 0, 2, 1, 3), v_shuffle64x4(v209, v209, 0, 2, 1, 3));
                    if ((trunc8_256(v221) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[72] = 0;
                    }
                    v222 = v_shuffle64x4(v221, v221, 0, 2, 1, 3);
                    if ((extract8_256(v222, 8) & 1) != 0) {
                        *(uint8_t *)v170 = 0;
                    }
                    if ((extract8_256(v222, 16) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[80] = 0;
                    }
                    if ((extract8_256(v222, 24) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[88] = 0;
                    }
                    if ((extract8_256(v222, 32) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[96] = 0;
                    }
                    if ((extract8_256(v222, 40) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[104] = 0;
                    }
                    if ((extract8_256(v222, 48) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[112] = 0;
                    }
                    if ((extract8_256(v222, 56) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[120] = 0;
                    }
                    if ((extract8_256(v222, 64) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[32] = 0;
                    }
                    if ((extract8_256(v222, 72) & 1) != 0) {
                        *(uint8_t *)v179 = 0;
                    }
                    if ((extract8_256(v222, 80) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[128] = 0;
                    }
                    if ((extract8_256(v222, 88) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[144] = 0;
                    }
                    if ((extract8_256(v222, 96) & 1) != 0) {
                        *(uint8_t *)v174 = 0;
                    }
                    if ((extract8_256(v222, 104) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[40] = 0;
                    }
                    if ((extract8_256(v222, 112) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[48] = 0;
                    }
                    if ((extract8_256(v222, 120) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[192] = 0;
                    }
                    if ((extract8_256(v222, 128) & 1) != 0) {
                        *(uint8_t *)v181 = 0;
                    }
                    if ((extract8_256(v222, 136) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[136] = 0;
                    }
                    if ((extract8_256(v222, 144) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[160] = 0;
                    }
                    if ((extract8_256(v222, 152) & 1) != 0) {
                        *(uint8_t *)v177 = 0;
                    }
                    if ((extract8_256(v222, 160) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[152] = 0;
                    }
                    if ((extract8_256(v222, 168) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[168] = 0;
                    }
                    if ((extract8_256(v222, 176) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[184] = 0;
                    }
                    if ((extract8_256(v222, 184) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[208] = 0;
                    }
                    if ((extract8_256(v222, 192) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[176] = 0;
                    }
                    if ((extract8_256(v222, 200) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[200] = 0;
                    }
                    if ((extract8_256(v222, 208) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[224] = 0;
                    }
                    if ((extract8_256(v222, 216) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[240] = 0;
                    }
                    if ((extract8_256(v222, 224) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[216] = 0;
                    }
                    if ((extract8_256(v222, 232) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[232] = 0;
                    }
                    if ((extract8_256(v222, 240) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[248] = 0;
                    }
                    if ((extract8_256(v222, 248) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[256] = 0;
                    }
                    v161 = v161 + 32;
                } while (*(uint64_u *)&local_281f8[64] != v161);
            }
        }
        a1->f0x94_32 = v10;
    }
    if (v122) {
        return;
    }
    v223 = (void *)a1->f0x48_64;
    v224 = (void *)a1->f0xa8_64;
    v225 = 0;
    do {
        v226 = *(uint32_u *)(v223 + (v225 << 2));
        v227 = (uint64_t)v226 & 0x1ffff;
        if (v227 != 0x1ffff) {
            *(uint16_u *)(*(uint64_u *)(v224 + (uint64_t)((v226 >> 17) & 0x1f) * 24 + 8) + (v227 << 1)) = v225;
        }
        v225 = v225 + 1;
    } while (v121 != v225);
    return;
}
