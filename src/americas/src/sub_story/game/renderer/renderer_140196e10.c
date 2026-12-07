#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_140196dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1454061e0.h"
#include "americas/src/sub_story/game/audio/audio_1455c9b90.h"
#include "americas/src/sub_story/game/audio/audio_1455c9ca0.h"
#include "americas/src/sub_story/game/audio/audio_1455c9dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca010.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

void sub_140196e10(struct s_140196e10_0 *a1)
{
    uint128_t xmm10;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t ymm10h;
    int32_t v1, v3, v5, v6, v9, v14;
    float v2, v116;
    void *v4, *v7, *v26, *v36, *v39, *v42, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v66, *v68, *v71, *v72, *v75, *v76, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v87, *v88,
        *v117, *v146, *v149, *v152, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v174, *v175,
        *v176, *v177, *v178, *v179, *v180, *v183, *v184, *v187, *v188, *v189, *v190, *v191, *v192, *v193,
        *v194, *v197, *v198, *v226, *v227;
    uint64_t v8, v11, v12, v16, v22, v23, v24, v27, v28, v38, v41, v44, v47, v50, v51, v54, v67, v70,
        v118, v119, v120, v122, v123, v125, v129, v132, v133, v134, v136, v137, v138, v148, v151, v154,
        v157, v160, v161, v164, v173, v182, v228, v230;
    uint32_t v10, v13, v15, v18, v19, v37, v40, v43, v45, v46, v121, v126, v128, v147, v150, v153, v155,
        v156, v229;
    struct s_140196e10_32 *v17;
    v256_t v20, v21, v25, v29, v30, v31, v32, v33, v35, v48, v49, v52, v53, v85, v86, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v130, v131, v135, v139, v140, v141, v142, v143, v145, v158,
        v159, v162, v163, v195, v196, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225;
    uint128_t v34, v69, v73, v74, v77, v127, v144, v181, v185, v186;
    bool v124;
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
                v24 = ((v23 >> 2) + 8) & 0xfffffffffffffff8;
                v25 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = v7 + v22;
                v27 = 0;
                do {
                    v28 = v27 + 8;
                    v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v21);
                    v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                    v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v21);
                    v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                    v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v35),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v35, 128));
                    v26 = v26 + 32;
                    v27 = v28;
                } while (v24 != v27);
                xmm10 = extract128_256(v31, 128);
                ymm10h = 0;
            }
        }
        a1->f0x44_32 = v15;
        if (a1->f0x54_32 < v15) {
            if (a1->f0x50_32 < v15) {
                v36 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v37 = a1->f0x54_32;
                if (v37 != 0) {
                    memcpy(v36, a1->f0x58_64, (uint64_t)v37 << 2);
                }
                v38 = a1->f0x58_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                a1->f0x58_64 = (uint64_t)v36;
                a1->f0x50_32 = v15;
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x54_32 = v15;
        if (a1->f0x64_32 < v15) {
            if (a1->f0x60_32 < v15) {
                v39 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v40 = a1->f0x64_32;
                if (v40 != 0) {
                    memcpy(v39, a1->f0x68_64, (uint64_t)v40 << 2);
                }
                v41 = a1->f0x68_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x68_64 = (uint64_t)v39;
                a1->f0x60_32 = v15;
                ymm10h = __clobbered_ymm10h;
            }
        }
        a1->f0x64_32 = v15;
        if (a1->f0x74_32 < v15) {
            if (a1->f0x70_32 < v15) {
                v42 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v43 = a1->f0x74_32;
                if (v43 != 0) {
                    memcpy(v42, a1->f0x78_64, (uint64_t)v43 << 2);
                }
                v44 = a1->f0x78_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                a1->f0x78_64 = (uint64_t)v42;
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
        v45 = a1->f0x94_32;
        if (v45 < v15) {
            if (a1->f0x90_32 < v15) {
                sub_145ba7050((void *)a1 + 144, v15);
                v46 = a1->f0x94_32;
                ymm10h = __clobbered_ymm10h;
            } else {
                v46 = v45;
            }
            if (v46 != v15) {
                v47 = v46;
                v48 = concat256_128(ymm10h, xmm10);
                v49 = v_eq32x8(v48, v48);
                v50 = v15 - v47;
                v51 = a1->f0x98_64 + v47;
                *(uint64_u *)&local_281f8[264] = (v50 + 31) & 0xffffffffffffffe0;
                v52 = zext256_64(v50 - 1);
                v53 = xor256(v_shuffle64x4(v52, v52, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v54 = 0;
                do {
                    v55 = (void *)(v51 + v54);
                    v56 = v55 + 2;
                    v57 = v55 + 3;
                    v58 = v55 + 1;
                    v59 = v55 + 7;
                    v60 = v55 + 4;
                    v61 = v55 + 10;
                    *(ptr_u *)&local_281f8[248] = v55 + 5;
                    *(ptr_u *)&local_281f8[112] = v59;
                    *(ptr_u *)&local_281f8[72] = v55;
                    *(ptr_u *)&local_281f8[32] = v55 + 13;
                    *(ptr_u *)&local_281f8[88] = v56;
                    v62 = v55 + 12;
                    *(ptr_u *)&local_281f8[96] = v57;
                    v63 = v55 + 18;
                    *(ptr_u *)&local_281f8[120] = v61;
                    *(ptr_u *)&local_281f8[80] = v58;
                    *(ptr_u *)&local_281f8[104] = v60;
                    *(ptr_u *)&local_281f8[56] = v55 + 6;
                    *(ptr_u *)&local_281f8[40] = v55 + 14;
                    v64 = v55 + 15;
                    *(ptr_u *)&local_281f8[144] = v63;
                    *(ptr_u *)&local_281f8[64] = v55 + 8;
                    *(ptr_u *)&local_281f8[176] = v64;
                    *(ptr_u *)&local_281f8[256] = v55 + 9;
                    v65 = v55 + 11;
                    v66 = v55 + 17;
                    v67 = *(uint64_u *)&local_281f8[256];
                    *(ptr_u *)&local_281f8[128] = v65;
                    v68 = v55 + 22;
                    v69 = *(uint64_u *)&local_281f8[56];
                    v70 = *(uint64_u *)&local_281f8[248];
                    *(ptr_u *)&local_281f8[168] = v68;
                    v71 = v55 + 19;
                    v72 = v55 + 16;
                    v73 = v_shuffle64x2((uint128_t)*(uint64_u *)&local_281f8[64], (uint128_t)v67, 0, 2);
                    v74 = *(uint64_u *)&local_281f8[40];
                    v75 = v55 + 20;
                    *(ptr_u *)&local_281f8[136] = v75;
                    v76 = v55 + 24;
                    *(ptr_u *)&local_281f8[160] = v76;
                    v77 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)*(uint64_u *)&local_281f8[32], 0, 2);
                    v78 = v55 + 23;
                    *(ptr_u *)&local_281f8[192] = v78;
                    v79 = v55 + 26;
                    v80 = v55 + 21;
                    *(ptr_u *)&local_281f8[208] = v79;
                    *(ptr_u *)&local_281f8[152] = v80;
                    v81 = v55 + 27;
                    *(ptr_u *)&local_281f8[224] = v81;
                    v82 = v55 + 30;
                    v83 = v55 + 25;
                    *(ptr_u *)&local_281f8[232] = v82;
                    *(ptr_u *)&local_281f8[184] = v83;
                    v84 = v55 + 31;
                    v85 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)(uint64_t)v78, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v80, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v71, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v66, 0, 2)), v256(0, 0, 0, 0))));
                    v86 = v_shuffle64x4(v85, v85, 0, 2, 1, 3);
                    *(ptr_u *)&local_281f8[240] = v84;
                    v87 = v55 + 29;
                    *(ptr_u *)&local_281f8[216] = v87;
                    v88 = v55 + 28;
                    *(ptr_u *)&local_281f8[200] = v88;
                    v89 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                    v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)(uint64_t)v84, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v88, (uint128_t)(uint64_t)v87, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v79, (uint128_t)(uint64_t)v81, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v83, 0, 2)), v256(0, 0, 0, 0))));
                    v91 = v_shuffle64x4(v90, v90, 0, 2, 1, 3);
                    v92 = concat256_128(v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v91, v91, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v86, v86, 0, 2, 1, 3))));
                    v93 = v_shuffle64x4(v92, v92, 0, 2, 1, 3);
                    v94 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v74, (uint128_t)(uint64_t)v64, 0, 2), v77), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v65, 0, 2), v73), v256(0, 0, 0, 0))));
                    v95 = v_shuffle64x4(v94, v94, 0, 2, 1, 3);
                    v96 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v69, (uint128_t)(uint64_t)v59, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)v70, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v58, 0, 2)), v256(0, 0, 0, 0))));
                    v97 = v_shuffle64x4(v96, v96, 0, 2, 1, 3);
                    v98 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                    v99 = v_shuffle64x4(v98, v98, 0, 2, 1, 3);
                    v100 = concat256_128(v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v95, v95, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v97, v97, 0, 2, 1, 3))));
                    v101 = v_shuffle64x4(v100, v100, 0, 2, 1, 3);
                    v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v93, v93, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v101, v101, 0, 2, 1, 3)));
                    v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                    v104 = v_shuffle64x4(v103, v103, 0, 2, 1, 3);
                    v105 = concat256_128(v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v99, v99, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v104, v104, 0, 2, 1, 3))));
                    v106 = v_shuffle64x4(v105, v105, 0, 2, 1, 3);
                    v107 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                    v108 = v_shuffle64x4(v107, v107, 0, 2, 1, 3);
                    v109 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v53)));
                    v110 = v_shuffle64x4(v109, v109, 0, 2, 1, 3);
                    v111 = concat256_128(v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v110, v110, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v49, v_shuffle64x4(v108, v108, 0, 2, 1, 3))));
                    v112 = v_shuffle64x4(v111, v111, 0, 2, 1, 3);
                    v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v106, v106, 0, 2, 1, 3)));
                    v114 = and256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), v_shuffle64x4(v102, v102, 0, 2, 1, 3));
                    if ((trunc8_256(v114) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[72] = 0;
                    }
                    v115 = v_shuffle64x4(v114, v114, 0, 2, 1, 3);
                    if ((extract8_256(v115, 8) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[80] = 0;
                    }
                    if ((extract8_256(v115, 16) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[88] = 0;
                    }
                    if ((extract8_256(v115, 24) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[96] = 0;
                    }
                    if ((extract8_256(v115, 32) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[104] = 0;
                    }
                    if ((extract8_256(v115, 40) & 1) != 0) {
                        *(uint8_t *)v70 = 0;
                    }
                    if ((extract8_256(v115, 48) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[56] = 0;
                    }
                    if ((extract8_256(v115, 56) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[112] = 0;
                    }
                    if ((extract8_256(v115, 64) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[64] = 0;
                    }
                    if ((extract8_256(v115, 72) & 1) != 0) {
                        *(uint8_t *)v67 = 0;
                    }
                    if ((extract8_256(v115, 80) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[120] = 0;
                    }
                    if ((extract8_256(v115, 88) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[128] = 0;
                    }
                    if ((extract8_256(v115, 96) & 1) != 0) {
                        *(uint8_t *)v62 = 0;
                    }
                    if ((extract8_256(v115, 104) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[32] = 0;
                    }
                    if ((extract8_256(v115, 112) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[40] = 0;
                    }
                    if ((extract8_256(v115, 120) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[176] = 0;
                    }
                    if ((extract8_256(v115, 128) & 1) != 0) {
                        *(uint8_t *)v72 = 0;
                    }
                    if ((extract8_256(v115, 136) & 1) != 0) {
                        *(uint8_t *)v66 = 0;
                    }
                    if ((extract8_256(v115, 144) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[144] = 0;
                    }
                    if ((extract8_256(v115, 152) & 1) != 0) {
                        *(uint8_t *)v71 = 0;
                    }
                    if ((extract8_256(v115, 160) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[136] = 0;
                    }
                    if ((extract8_256(v115, 168) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[152] = 0;
                    }
                    if ((extract8_256(v115, 176) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[168] = 0;
                    }
                    if ((extract8_256(v115, 184) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[192] = 0;
                    }
                    if ((extract8_256(v115, 192) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[160] = 0;
                    }
                    if ((extract8_256(v115, 200) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[184] = 0;
                    }
                    if ((extract8_256(v115, 208) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[208] = 0;
                    }
                    if ((extract8_256(v115, 216) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[224] = 0;
                    }
                    if ((extract8_256(v115, 224) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[200] = 0;
                    }
                    if ((extract8_256(v115, 232) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[216] = 0;
                    }
                    if ((extract8_256(v115, 240) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[232] = 0;
                    }
                    if ((extract8_256(v115, 248) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[240] = 0;
                    }
                    v54 = v54 + 32;
                } while (*(uint64_u *)&local_281f8[264] != v54);
                xmm10 = trunc128_256(v49);
            }
        }
        v116 = (float)v1 * 3.0517578e-5f;
        a1->f0x94_32 = v15;
        v117 = (void *)a1->f0x58_64;
        v118 = *(uint64_u *)&g_146df5b88;
        v119 = (int32_t)v10;
        do {
            v120 = v119 + 1;
            v118 = (uint64_t)(uint32_t)v118 * 0x5cdcfaa7 + (v118 >> 32);
            v121 = *(uint32_u *)(v117 + ((uint64_t)f32_to_i32_trunc(v116 * (float)(int32_t)((uint32_t)v118 & 0x7fff)) << 2));
            *(uint32_u *)(v117 + ((uint64_t)(uint32_t)v119 << 2)) = v121;
            v122 = (uint64_t)local_281f8 + (v119 << 3);
            *(uint32_u *)(v122 + 0x8110) = v121;
            *(uint16_u *)(v122 + 0x8114) = v119;
            v119 = v120;
        } while ((uint64_t)(int32_t)v15 != v119);
        v17 = *(ptr_u *)&local_281f8[48];
        *(uint64_u *)&g_146df5b88 = v118;
        v16 = (int32_t)v15;
        v10 = v15;
    }
    sub_1454061e0(local_200e8, local_281f8 + (v16 << 3) + 0x8110, v16);
    v123 = v10;
    v124 = (int32_t)v10 < 1;
    if (!v124) {
        v125 = 0;
        do {
            *(uint16_u *)(local_281f8 + (v125 << 1) + 272) = *(uint16_u *)(local_281f8 + (v125 << 3) + 0x8114);
            v125 = v125 + 1;
        } while (v123 != v125);
    }
    sub_1455c9b90(local_280e8, v10, a1->f0x48_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x58_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x68_64);
    sub_1455c9ca0(local_280e8, v10, a1->f0x78_64);
    sub_1455c9dc0(local_280e8, v10, a1->f0x88_64);
    sub_1455ca010(local_280e8, v10, a1->f0x98_64);
    if ((int32_t)v10 < v1) {
        v126 = a1->f0x44_32;
        if (v126 >= v10) {
            v127 = __clobbered_ymm10h;
        } else {
            if (v17->f0x0_32 < v10) {
                sub_14571fe80(v17, v10);
                v128 = a1->f0x44_32;
            } else {
                v128 = v126;
            }
            if (v128 == v10) {
                v127 = __clobbered_ymm10h;
            } else {
                v129 = v128;
                v130 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v131 = v_eq32x8(v130, v130);
                v132 = v123 - v129 + 0x3fffffffffffffff;
                v133 = v132 & 0x3fffffffffffffff;
                v134 = v133 - ((uint32_t)v132 & 7) + 8;
                v135 = or256(v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v136 = (v129 << 2) + a1->f0x48_64;
                v137 = 0;
                do {
                    v138 = v137 + 8;
                    v139 = v_shuffle64x4(zext256_64(v137), zext256_64(v137), 0, 0, 0, 0);
                    v140 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v136 + 24), (uint128_t)(v136 + 28), 0, 2), v_shuffle64x2((uint128_t)(v136 + 16), (uint128_t)(v136 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v136 + 8), (uint128_t)(v136 + 12), 0, 2), v_shuffle64x2((uint128_t)v136, (uint128_t)(v136 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v141 = xor256(v_shuffle64x4(v140, v140, 0, 2, 1, 3), v131);
                    v142 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v139, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v135)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v139, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v135)));
                    v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v131);
                    v144 = (((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v141, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v141)));
                    v145 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v144, v144, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v136,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v145),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v145, 128));
                    v136 = v136 + 32;
                    v137 = v138;
                } while (v134 != v137);
                xmm10 = extract128_256(v141, 128);
                v127 = 0;
            }
        }
        a1->f0x44_32 = v10;
        if (a1->f0x54_32 < v10) {
            if (a1->f0x50_32 < v10) {
                v146 = (void *)sub_144d9c140(4, v123 << 2);
                v147 = a1->f0x54_32;
                if (v147 != 0) {
                    memcpy(v146, a1->f0x58_64, (uint64_t)v147 << 2);
                }
                v148 = a1->f0x58_64;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                a1->f0x58_64 = (uint64_t)v146;
                a1->f0x50_32 = v10;
                v127 = __clobbered_ymm10h;
            }
        }
        a1->f0x54_32 = v10;
        if (a1->f0x64_32 < v10) {
            if (a1->f0x60_32 < v10) {
                v149 = (void *)sub_144d9c140(4, v123 << 2);
                v150 = a1->f0x64_32;
                if (v150 != 0) {
                    memcpy(v149, a1->f0x68_64, (uint64_t)v150 << 2);
                }
                v151 = a1->f0x68_64;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                a1->f0x68_64 = (uint64_t)v149;
                a1->f0x60_32 = v10;
                v127 = __clobbered_ymm10h;
            }
        }
        a1->f0x64_32 = v10;
        if (a1->f0x74_32 < v10) {
            if (a1->f0x70_32 < v10) {
                v152 = (void *)sub_144d9c140(4, v123 << 2);
                v153 = a1->f0x74_32;
                if (v153 != 0) {
                    memcpy(v152, a1->f0x78_64, (uint64_t)v153 << 2);
                }
                v154 = a1->f0x78_64;
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                a1->f0x78_64 = (uint64_t)v152;
                a1->f0x70_32 = v10;
                v127 = __clobbered_ymm10h;
            }
        }
        a1->f0x74_32 = v10;
        if (a1->f0x84_32 < v10) {
            if (a1->f0x80_32 < v10) {
                sub_145791040((void *)a1 + 128, v10);
                v127 = __clobbered_ymm10h;
            }
        }
        a1->f0x84_32 = v10;
        v155 = a1->f0x94_32;
        if (v155 < v10) {
            if (a1->f0x90_32 < v10) {
                sub_145ba7050((void *)a1 + 144, v10);
                v156 = a1->f0x94_32;
                v127 = __clobbered_ymm10h;
            } else {
                v156 = v155;
            }
            if (v156 != v10) {
                v157 = v156;
                v158 = concat256_128(v127, xmm10);
                v159 = v_eq32x8(v158, v158);
                v160 = v123 - v157;
                v161 = a1->f0x98_64 + v157;
                *(uint64_u *)&local_281f8[64] = (v160 + 31) & 0xffffffffffffffe0;
                v162 = zext256_64(v160 - 1);
                v163 = xor256(v_shuffle64x4(v162, v162, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v164 = 0;
                do {
                    v165 = (void *)(v161 + v164);
                    v166 = v165 + 2;
                    v167 = v165 + 6;
                    v168 = v165 + 7;
                    v169 = v165 + 4;
                    v170 = v165 + 5;
                    v171 = v165 + 10;
                    *(ptr_u *)&local_281f8[264] = v165 + 1;
                    v172 = v165 + 3;
                    *(ptr_u *)&local_281f8[80] = v166;
                    *(ptr_u *)&local_281f8[32] = v165 + 8;
                    *(ptr_u *)&local_281f8[128] = v171;
                    *(ptr_u *)&local_281f8[40] = v165 + 13;
                    *(ptr_u *)&local_281f8[96] = v169;
                    *(ptr_u *)&local_281f8[104] = v170;
                    *(ptr_u *)&local_281f8[120] = v168;
                    *(ptr_u *)&local_281f8[72] = v165;
                    *(ptr_u *)&local_281f8[112] = v167;
                    v173 = *(uint64_u *)&local_281f8[264];
                    *(ptr_u *)&local_281f8[56] = v165 + 9;
                    v174 = v165 + 11;
                    *(ptr_u *)&local_281f8[48] = v165 + 14;
                    v175 = v165 + 15;
                    *(ptr_u *)&local_281f8[88] = v172;
                    v176 = v165 + 17;
                    *(ptr_u *)&local_281f8[144] = v174;
                    *(ptr_u *)&local_281f8[192] = v175;
                    *(ptr_u *)&local_281f8[136] = v176;
                    v177 = v165 + 12;
                    v178 = v165 + 20;
                    *(ptr_u *)&local_281f8[152] = v178;
                    v179 = v165 + 24;
                    *(ptr_u *)&local_281f8[176] = v179;
                    v180 = v165 + 19;
                    v181 = *(uint64_u *)&local_281f8[32];
                    v182 = *(uint64_u *)&local_281f8[56];
                    v183 = v165 + 18;
                    *(ptr_u *)&local_281f8[160] = v183;
                    v184 = v165 + 16;
                    v185 = v_shuffle64x2((uint128_t)*(uint64_u *)&local_281f8[48], (uint128_t)(uint64_t)v175, 0, 2);
                    v186 = v_shuffle64x2((uint128_t)(uint64_t)v177, (uint128_t)*(uint64_u *)&local_281f8[40], 0, 2);
                    v187 = v165 + 23;
                    *(ptr_u *)&local_281f8[208] = v187;
                    v188 = v165 + 22;
                    *(ptr_u *)&local_281f8[184] = v188;
                    v189 = v165 + 26;
                    v190 = v165 + 21;
                    *(ptr_u *)&local_281f8[224] = v189;
                    *(ptr_u *)&local_281f8[168] = v190;
                    v191 = v165 + 27;
                    *(ptr_u *)&local_281f8[240] = v191;
                    v192 = v165 + 30;
                    v193 = v165 + 25;
                    *(ptr_u *)&local_281f8[248] = v192;
                    *(ptr_u *)&local_281f8[200] = v193;
                    v194 = v165 + 31;
                    v195 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v188, (uint128_t)(uint64_t)v187, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v178, (uint128_t)(uint64_t)v190, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v183, (uint128_t)(uint64_t)v180, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v184, (uint128_t)(uint64_t)v176, 0, 2)), v256(0, 0, 0, 0))));
                    v196 = v_shuffle64x4(v195, v195, 0, 2, 1, 3);
                    *(ptr_u *)&local_281f8[256] = v194;
                    v197 = v165 + 29;
                    *(ptr_u *)&local_281f8[232] = v197;
                    v198 = v165 + 28;
                    *(ptr_u *)&local_281f8[216] = v198;
                    v199 = v_shuffle64x4(zext256_64(v164), zext256_64(v164), 0, 0, 0, 0);
                    v200 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v192, (uint128_t)(uint64_t)v194, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v198, (uint128_t)(uint64_t)v197, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v189, (uint128_t)(uint64_t)v191, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v179, (uint128_t)(uint64_t)v193, 0, 2)), v256(0, 0, 0, 0))));
                    v201 = v_shuffle64x4(v200, v200, 0, 2, 1, 3);
                    v202 = concat256_128(v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v201, v201, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v196, v196, 0, 2, 1, 3))));
                    v203 = v_shuffle64x4(v202, v202, 0, 2, 1, 3);
                    v204 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v185, v186), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v171, (uint128_t)(uint64_t)v174, 0, 2), v_shuffle64x2(v181, (uint128_t)v182, 0, 2)), v256(0, 0, 0, 0))));
                    v205 = v_shuffle64x4(v204, v204, 0, 2, 1, 3);
                    v206 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v167, (uint128_t)(uint64_t)v168, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v169, (uint128_t)(uint64_t)v170, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)(uint64_t)v172, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v165, (uint128_t)v173, 0, 2)), v256(0, 0, 0, 0))));
                    v207 = v_shuffle64x4(v206, v206, 0, 2, 1, 3);
                    v208 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                    v209 = v_shuffle64x4(v208, v208, 0, 2, 1, 3);
                    v210 = concat256_128(v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v205, v205, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v207, v207, 0, 2, 1, 3))));
                    v211 = v_shuffle64x4(v210, v210, 0, 2, 1, 3);
                    v212 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v203, v203, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v211, v211, 0, 2, 1, 3)));
                    v213 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                    v214 = v_shuffle64x4(v213, v213, 0, 2, 1, 3);
                    v215 = concat256_128(v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v209, v209, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v214, v214, 0, 2, 1, 3))));
                    v216 = v_shuffle64x4(v215, v215, 0, 2, 1, 3);
                    v217 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                    v218 = v_shuffle64x4(v217, v217, 0, 2, 1, 3);
                    v219 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v199, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
                    v220 = v_shuffle64x4(v219, v219, 0, 2, 1, 3);
                    v221 = concat256_128(v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v220, v220, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v159, v_shuffle64x4(v218, v218, 0, 2, 1, 3))));
                    v222 = v_shuffle64x4(v221, v221, 0, 2, 1, 3);
                    v223 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v222, v222, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v216, v216, 0, 2, 1, 3)));
                    v224 = and256(v_shuffle64x4(v223, v223, 0, 2, 1, 3), v_shuffle64x4(v212, v212, 0, 2, 1, 3));
                    if ((trunc8_256(v224) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[72] = 0;
                    }
                    v225 = v_shuffle64x4(v224, v224, 0, 2, 1, 3);
                    if ((extract8_256(v225, 8) & 1) != 0) {
                        *(uint8_t *)v173 = 0;
                    }
                    if ((extract8_256(v225, 16) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[80] = 0;
                    }
                    if ((extract8_256(v225, 24) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[88] = 0;
                    }
                    if ((extract8_256(v225, 32) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[96] = 0;
                    }
                    if ((extract8_256(v225, 40) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[104] = 0;
                    }
                    if ((extract8_256(v225, 48) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[112] = 0;
                    }
                    if ((extract8_256(v225, 56) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[120] = 0;
                    }
                    if ((extract8_256(v225, 64) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[32] = 0;
                    }
                    if ((extract8_256(v225, 72) & 1) != 0) {
                        *(uint8_t *)v182 = 0;
                    }
                    if ((extract8_256(v225, 80) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[128] = 0;
                    }
                    if ((extract8_256(v225, 88) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[144] = 0;
                    }
                    if ((extract8_256(v225, 96) & 1) != 0) {
                        *(uint8_t *)v177 = 0;
                    }
                    if ((extract8_256(v225, 104) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[40] = 0;
                    }
                    if ((extract8_256(v225, 112) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[48] = 0;
                    }
                    if ((extract8_256(v225, 120) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[192] = 0;
                    }
                    if ((extract8_256(v225, 128) & 1) != 0) {
                        *(uint8_t *)v184 = 0;
                    }
                    if ((extract8_256(v225, 136) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[136] = 0;
                    }
                    if ((extract8_256(v225, 144) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[160] = 0;
                    }
                    if ((extract8_256(v225, 152) & 1) != 0) {
                        *(uint8_t *)v180 = 0;
                    }
                    if ((extract8_256(v225, 160) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[152] = 0;
                    }
                    if ((extract8_256(v225, 168) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[168] = 0;
                    }
                    if ((extract8_256(v225, 176) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[184] = 0;
                    }
                    if ((extract8_256(v225, 184) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[208] = 0;
                    }
                    if ((extract8_256(v225, 192) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[176] = 0;
                    }
                    if ((extract8_256(v225, 200) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[200] = 0;
                    }
                    if ((extract8_256(v225, 208) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[224] = 0;
                    }
                    if ((extract8_256(v225, 216) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[240] = 0;
                    }
                    if ((extract8_256(v225, 224) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[216] = 0;
                    }
                    if ((extract8_256(v225, 232) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[232] = 0;
                    }
                    if ((extract8_256(v225, 240) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[248] = 0;
                    }
                    if ((extract8_256(v225, 248) & 1) != 0) {
                        *(uint8_t *)*(uint64_u *)&local_281f8[256] = 0;
                    }
                    v164 = v164 + 32;
                } while (*(uint64_u *)&local_281f8[64] != v164);
            }
        }
        a1->f0x94_32 = v10;
    }
    if (v124) {
        return;
    }
    v226 = (void *)a1->f0x48_64;
    v227 = (void *)a1->f0xa8_64;
    v228 = 0;
    do {
        v229 = *(uint32_u *)(v226 + (v228 << 2));
        v230 = (uint64_t)v229 & 0x1ffff;
        if (v230 != 0x1ffff) {
            *(uint16_u *)(*(uint64_u *)(v227 + (uint64_t)((v229 >> 17) & 0x1f) * 24 + 8) + (v230 << 1)) = v228;
        }
        v228 = v228 + 1;
    } while (v123 != v228);
    return;
}
