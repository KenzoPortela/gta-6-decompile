#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c122d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1310.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d710.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14556c030.h"

void class_1462fbd80::sub_142b3db00()
{
    this->sub_142b3db10(); return;
}

void class_1462fbd80::sub_142b3db10()
{
    uint32_t v1, v22, v25, v26;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23;
    uint64_t v3, v4, v24, v27;
    uint16_t v21;
    uint8_t local_40[17];

    v1 = *(uint32_u *)&g_1498f8250;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498f8258;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1498f8254 = 0;
    v21 = this->f0x10_16;
    if (v21 == 0) {
        return;
    }
    v22 = *(uint32_u *)&g_14abbef40;
    v23 = (void *)this->f0x8_64;
    v24 = (uint32_t)v21 << 3;
    do {
        v25 = *(uint32_u *)(((char *)(v23)) + 4);
        sub_142b3dca0(((struct s_1400155c0_1 *)(local_40)), v23);
        if (*(uint8_t *)&local_40[16] == 1) {
            v26 = *(uint32_u *)&local_40[12];
            v27 = (uint64_t)(v26 >> 4) * 144 + *(uint64_u *)local_40 + ((uint64_t)(v26 & 0xf) << 3);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v23;
            *(uint32_u *)(v27 + 20) = v25 == 0 ? v25 : v25 + v22;
        }
        v23 = ((char *)(v23)) + 8;
        v24 = v24 - 8;
    } while (v24 != 0);
    return;
}

void sub_142b3dca0(struct s_142b3dca0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v45, v49;
    void *v2, *v9, *v24, *v39, *v41, *v44, *v47;
    uint8_t v7;
    uint128_t v10, v48;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;

    for (;;) {
        v1 = *(uint32_u *)&g_1498f8250;
        v2 = *(ptr_u *)&g_1498f8258;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_142b3dd48;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b3dd48:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_1498f8254;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                *(uint32_u *)&g_1498f8254 = *(uint32_u *)&g_1498f8254 + 1;
                v23 = (v8 << 4) | v22;
                v25 = *(uint32_u *)&g_1498f8250 << 4;
                v24 = *(ptr_u *)&g_1498f8258;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_1498f8258 = v36;
        *(uint32_u *)&g_1498f8250 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = *(uint32_u *)&g_1498f8250 - 1;
                    v44 = *(ptr_u *)&g_1498f8258;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v44)) + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

int8_t sub_142b3df90(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1;
    uint32_t v2, v32;
    uint8_t v3;
    uint64_t v4, v5, v10, v12, v28, v31, v33, v34;
    v256_t v6, v7, v8, v9, v11, v15, v16, v17, v18, v20, v23, v24, v25, v29, v30, v37, v38, v39, v40,
        v42, v45, v46, v47;
    uint128_t v13, v14, v19, v21, v22, v26, v27, v35, v36, v41, v43, v44, v48, v49;

    v1 = (void *)a5;
    v2 = a6;
    v3 = 1;
    if (a2 == 0) {
        return ((int32_t)a4 < 1) & v3;
    }
    v4 = (uint32_t)a4;
    v5 = (v4 + 7) & 0xfffffffffffffff8;
    v6 = zext256_64(v4 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v8 = concat256_128(ymm4h, xmm4);
        v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        for (;;) {
            v11 = zext256_32(*(uint32_u *)(((char *)(a1)) + (v10 << 2)));
            v12 = 0;
            v13 = (uint32_t)a4;
            v14 = 0;
            do {
                v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
                v18 = xor256(v17, v_eq32x8(v8, v8));
                v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   a3,   v12,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                v12 = v12 + 8;
                v23 = concat256_128(v14, v13);
                v24 = v_add32x8(v_eq32x8(concat256_128(v21, v22), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0)), v23);
                v13 = trunc128_256(v24);
                v14 = extract128_256(v24, 128);
            } while (v5 != v12);
            v10 = v10 + 1;
            v25 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v23, v24);
            v26 = v_add32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
            v27 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            a4 = (uint32_t)v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (__builtin_expect(!!(v10 == a2), 1)) {
                return ((int32_t)a4 < 1) & v3;
            }
        }
    }
    v28 = a2;
    v29 = concat256_128(ymm4h, xmm4);
    v30 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v31 = 0;
    v3 = 0;
    do {
        v32 = *(uint32_u *)(((char *)(a1)) + (v31 << 2));
        v33 = 0;
        do {
            if (v32 == *(uint32_u *)(((char *)(v1)) + (v33 << 2))) {
                return ((int32_t)a4 < 1) & v3;
            }
            v33 = v33 + 1;
        } while (v2 != v33);
        v34 = 0;
        v35 = (uint32_t)a4;
        v36 = 0;
        do {
            v37 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
            v40 = xor256(v39, v_eq32x8(v29, v29));
            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
            v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a3,   v34,   trunc128_256(v42),   extract128_256(v42, 128),   &v43,   &v44);
            v34 = v34 + 8;
            v45 = concat256_128(v36, v35);
            v46 = v_add32x8(v_eq32x8(concat256_128(v43, v44), v_shuffle32x8(zext256_32(v32), zext256_32(v32), 0, 0, 0, 0, 0, 0, 0, 0)), v45);
            v35 = trunc128_256(v46);
            v36 = extract128_256(v46, 128);
        } while (v5 != v34);
        v31 = v31 + 1;
        v47 = v_select32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v45, v46);
        v48 = v_add32x4(v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v47, 128), trunc128_256(v47), 1, 3, 5, 7));
        v49 = v_add32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        a4 = (uint32_t)v_add32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v3 = v31 >= v28;
    } while (v31 != v28);
    return ((int32_t)a4 < 1) & v3;
}

int32_t sub_142b3e1e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t a10)
{
    uint128_t xmm11;
    uint32_t v1, v2, v3, v5, v12, v15, v16, v18, v20, v21, v24, v26, v27, v33, v37, v41, v43, v44, v45,
        v48, v49, v50, v51, v69, v70, v72, v73, v78, v79, v80, v82, v86, v89, v90, v93, v97, v101, v104,
        v105, v108, v112, v118, v123, v124, v126, v130, v132, v133, v136, v137, v139, v140, v141, v142,
        v144, v145, v148, v150, v151, v152, v155, v158, v160, v161, v164, v165, v166, v167, v169, v170,
        v173, v174, v175, v178, v179, v182, v184, v186, v187, v190, v191, v192, v193, v196, v197, v199,
        v201, v203, v204, v205, v208, v210, v211, v212, v216, v218, v219, v220, v223, v225, v226, v227,
        v229, v237, v239, v240, v243, v244, v245, v246, v247, v250, v253, v254, v257, v261, v267;
    int64_t v4;
    void *v6, *v7, *v17, *v22, *v32, *v34, *v36, *v38, *v39, *v42, *v46, *v47, *v71, *v75, *v76, *v77,
        *v81, *v83, *v85, *v88, *v92, *v95, *v96, *v100, *v102, *v103, *v107, *v110, *v111, *v114, *v115,
        *v125, *v127, *v129, *v134, *v138, *v146, *v149, *v157, *v162, *v172, *v177, *v181, *v183, *v188,
        *v200, *v206, *v209, *v217, *v221, *v224, *v230, *v232, *v234, *v241, *v249, *v251, *v252, *v256,
        *v259, *v260, *v263, *v264;
    uint64_t v8, v9, v10, v11, v13, v14, v25, v28, v30, v31, v35, v40, v52, v56, v57, v58, v60, v61, v74,
        v84, v87, v91, v99, v106, v116, v117, v119, v120, v121, v122, v128, v154, v168, v176, v180, v194,
        v195, v198, v213, v228, v231, v233, v238, v242, v248, v255, v265, v266, v268, v269, v270, v271;
    uint128_t v19, v23, v67, v131, v143, v147, v159, v163, v185, v189, v202, v207, v222;
    bool v29, v94, v98, v113, v153, v156, v171, v262;
    v256_t v53, v54, v55, v59, v62, v63, v64, v65, v66, v68;
    uint8_t v109, v258;
    float v135, v214, v215;
    int32_t v235, v236;
    uint8_t local_138[112];
    uint8_t local_c0[17];

    *(uint32_u *)&local_138[44] = a4;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = a6;
        v4 = a2;
        *(uint32_u *)&local_138[60] = a3;
        *(uint32_u *)&local_138[76] = v2;
        v5 = v3 + a2;
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        }
        v7 = (void *)a5;
        sub_140438820(local_138);
        v8 = 0;
        do {
            v9 = v8 << 2;
            v8 = v8 + 1;
            *(uint32_u *)(((char *)(v6)) + v9) = *(uint32_u *)(((char *)(a1)) + v9);
        } while ((uint64_t)v4 != v8);
        *(ptr_u *)&local_138[48] = v6;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            sub_141c12310(v6, ((char *)(v6)) + (v4 << 2), v4, ((uint64_t)(sub_142b3f380)));
        } else {
            v10 = 0;
            do {
                v11 = v10 + 1;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v4 + v10) << 2)) = *(uint32_u *)(((char *)(v7)) + (v10 << 2));
                v10 = v11;
            } while (v3 != v10);
            v12 = a2 + (uint32_t)v11;
            sub_141c12310(v6, ((char *)(v6)) + ((uint64_t)v12 << 2), v12, ((uint64_t)(sub_142b3f380)));
            if (v12 == 0) {
                v13 = __clobbered_r11;
                goto L_b123;
            }
            v4 = v12;
        }
        *(uint64_u *)&local_138[32] = v4;
        *(v256_u *)&local_138[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v14 = 0;
        v13 = __clobbered_r11;
        do {
            v15 = *(uint32_u *)&g_1498f8260;
            if (v15 == 0) goto L_b122;
            v16 = *(uint32_u *)(((char *)(v6)) + (v14 << 2));
            v17 = *(ptr_u *)&g_1498f8268;
            v18 = v15 - 1;
            v19 = (uint8_t)v16 & 0x7f;
            v20 = v16 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = ((char *)(v17)) + (uint64_t)v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint64_t)v22 + 16;
                    v13 = (uint16_t)v24;
                    for (;;) {
                        v26 = ctz32((uint32_t)v13);
                        if (*(uint32_u *)(v25 + (uint64_t)v26 * 24) != v16) goto continue_142b3e380;
                        v27 = (v21 << 4) | v26;
                        v28 = (uint64_t)v17 + (uint64_t)(v27 >> 4) * 400 + (uint64_t)(v26 & 0xf) * 24;
                        v29 = v27 == -1;
                        v30 = (v29 ? 0 : v28 + 16) + 8;
                        v31 = v29 ? 0 : v30;
                        if (v29) goto L_b122;
                        if (v14 == 0) {
                            v32 = *(ptr_u *)v30;
                            v33 = *(uint32_u *)(v28 + 32);
                            if (__builtin_expect(!!(v33 == 0), 0)) {
                                v34 = v32;
                            } else {
                                v34 = v32;
                                v35 = (uint64_t)v33 << 2;
                                while (*(uint32_u *)v34 == 0) {
                                    if (v35 == 4) goto L_b122;
                                    v34 = ((char *)(v34)) + 4;
                                    v35 = v35 - 4;
                                }
                            }
                            v36 = ((char *)(v32)) + ((uint64_t)v33 << 2);
                            if (v34 == v36) goto L_b122;
                            for (;;) {
                                v37 = *(uint32_u *)&local_138[8];
                                v38 = *(ptr_u *)local_138;
                                if (v37 == 0) {
                                    v39 = (void *)sub_144d9c140(4, 128);
                                    *(ptr_u *)local_138 = v39;
                                    if (v39 != NULL) {
                                        *(v256_u *)(((char *)(v39)) + 96) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)(v39)) + 64) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)(v39)) + 32) = v256(0, 0, 0, 0);
                                        *(v256_u *)v39 = v256(0, 0, 0, 0);
                                    }
                                    *(uint64_u *)&local_138[8] = 32;
                                    if (v38 == NULL) {
                                        v40 = 32;
                                        v38 = v39;
                                        v13 = __clobbered_r11;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v38)));
                                        v40 = *(uint32_u *)&local_138[8];
                                        v38 = *(ptr_u *)local_138;
                                        v13 = __clobbered_r11;
                                    }
                                } else {
                                    v40 = v37;
                                }
                                v41 = *(uint32_u *)v34;
                                v42 = ((char *)(v38)) + ((uint64_t)((uint32_t)(v40 - 1) & v41) << 2);
                                v43 = *(uint32_u *)v42;
                                v44 = v43;
                                v45 = v41;
                                while (v44 != v45) {
                                    v46 = ((char *)(v38)) + ((uint64_t)(uint32_t)v40 << 2);
                                    while (v44 != 0) {
                                        v47 = ((char *)(v42)) + 4;
                                        v42 = v47 == v46 ? v38 : v47;
                                        v48 = *(uint32_u *)v42;
                                        if (v48 == v45) goto L_b93;
                                        v44 = v48;
                                    }
                                    v49 = *(uint32_u *)&local_138[12];
                                    v50 = v49 + 1;
                                    if (__builtin_expect(!!(v50 * 100 <= (uint32_t)v40 * 75), 1)) {
                                        *(uint32_u *)v42 = *(uint32_u *)v34;
                                        *(uint32_u *)&local_138[12] = v50;
                                        goto L_b93;
                                    }
                                    if ((uint32_t)v40 == 0) goto continue_b119;
                                    v51 = (uint32_t)((v40 << 1) - 1) < 31 ? 32 : (uint32_t)v40 << 1;
                                    if (v51 == 0) {
                                        *(uint128_t *)local_138 = 0;
                                    } else {
                                        *(uint32_u *)&local_138[56] = v51;
                                        *(uint64_u *)&local_138[64] = v49;
                                        v52 = sub_144d9c140(4, (uint64_t)v51 << 2);
                                        v53 = *(v256_u *)&local_138[80];
                                        v54 = concat256_128(__clobbered_ymm11h, xmm11);
                                        v55 = v_eq32x8(v54, v54);
                                        *(uint64_u *)local_138 = v52;
                                        v56 = (uint64_t)v51 + 0x3fffffffffffffff;
                                        v57 = v56 & 0x3fffffffffffffff;
                                        v58 = v57 - ((uint32_t)v56 & 7) + 8;
                                        v59 = or256(v53, v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0));
                                        v60 = 0;
                                        do {
                                            v13 = v52 + 16;
                                            v61 = v60 + 8;
                                            v62 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
                                            v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v52 + 24), (uint128_t)(v52 + 28), 0, 2), v_shuffle64x2((uint128_t)v13, (uint128_t)(v52 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v52 + 8), (uint128_t)(v52 + 12), 0, 2), v_shuffle64x2((uint128_t)v52, (uint128_t)(v52 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v64 = xor256(v55, v_shuffle64x4(v63, v63, 0, 2, 1, 3));
                                            v65 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v53, or256(v62, v256(0x7, 0x6, 0x5, 0x4))), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(v53, or256(v62, v256(0x3, 0x2, 0x1, 0x0))), v59)));
                                            v66 = xor256(v55, v_shuffle64x4(v65, v65, 0, 2, 1, 3));
                                            v67 = (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64)));
                                            v68 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v67, v67, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v52,   trunc128_256(v68),   0,   extract128_256(v68, 128),   0);
                                            v52 = v52 + 32;
                                            v60 = v61;
                                        } while (v58 != v60);
                                        v69 = *(uint32_u *)&local_138[64];
                                        v70 = *(uint32_u *)&local_138[56];
                                        v6 = *(ptr_u *)&local_138[48];
                                        v4 = *(uint64_u *)&local_138[32];
                                        *(uint32_u *)&local_138[12] = 0;
                                        *(uint32_u *)&local_138[8] = v70;
                                        if (v69 == 0) {
                                            xmm11 = trunc128_256(v55);
                                        } else {
                                            v71 = v38;
                                            do {
                                                v72 = *(uint32_u *)v71;
                                                if (v72 == 0) goto continue_b114;
                                                v73 = *(uint32_u *)&local_138[8];
                                                v74 = *(uint64_u *)local_138;
                                                v75 = (void *)(v74 + ((uint64_t)((v73 - 1) & v72) << 2));
                                                v76 = (void *)(v74 + ((uint64_t)v73 << 2));
                                                while (*(uint32_u *)v75 != 0) {
                                                    v77 = ((char *)(v75)) + 4;
                                                    v75 = (void *)(v77 == v76 ? v74 : (uint64_t)v77);
                                                }
                                                *(uint32_u *)v75 = v72;
                                                *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] + 1;
                                            continue_b114:
                                                v71 = ((char *)(v71)) + 4;
                                            } while (v71 != v46);
                                            xmm11 = trunc128_256(v55);
                                        }
                                    }
                                    if (v38 != NULL) {
                                        sub_144d9c130(((uint64_t)(v38)));
                                        v13 = __clobbered_r11;
                                    }
                                continue_b119:
                                    v78 = *(uint32_u *)&local_138[8];
                                    v79 = *(uint32_u *)v34;
                                    v38 = *(ptr_u *)local_138;
                                    v42 = ((char *)(v38)) + ((uint64_t)((v78 - 1) & v79) << 2);
                                    v80 = *(uint32_u *)v42;
                                    v40 = v78;
                                    v44 = v80;
                                    v45 = v79;
                                }
                            L_b93:
                                v34 = ((char *)(v34)) + 4;
                                for (;;) {
                                    if (v34 == v36) goto L_b122;
                                    if (*(uint32_u *)v34 == 0) {
                                        v34 = ((char *)(v34)) + 4;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v81 = *(ptr_u *)local_138;
                        v82 = *(uint32_u *)&local_138[8];
                        if (__builtin_expect(!!(v82 == 0), 1)) {
                            v83 = v81;
                        } else {
                            v83 = v81;
                            v84 = (uint64_t)v82 << 2;
                            while (*(uint32_u *)v83 == 0) {
                                if (v84 == 4) goto L_b82;
                                v83 = ((char *)(v83)) + 4;
                                v84 = v84 - 4;
                            }
                        }
                        v85 = ((char *)(v81)) + ((uint64_t)v82 << 2);
                        if (v83 != v85) {
                            *(uint64_u *)&local_138[24] = v14;
                            v86 = 0;
                            v87 = 0;
                            v88 = NULL;
                            do {
                                v89 = *(uint32_u *)(v31 + 8);
                                if (v89 != 0) {
                                    v90 = *(uint32_u *)v83;
                                    if (v90 != 0) {
                                        v91 = *(uint64_u *)v31;
                                        v92 = (void *)(v91 + ((uint64_t)((v89 - 1) & v90) << 2));
                                        v93 = *(uint32_u *)v92;
                                        v94 = v93 == 0;
                                        v25 = (v25 & 0xffffffffffffff00) | (uint8_t)v94;
                                        if (!v94 && v93 != v90) {
                                            v95 = (void *)(v91 + ((uint64_t)v89 << 2));
                                            do {
                                                v96 = ((char *)(v92)) + 4;
                                                v92 = (void *)(v96 == v95 ? v91 : (uint64_t)v96);
                                                v97 = *(uint32_u *)v92;
                                                v98 = v97 == 0;
                                                v25 = (v25 & 0xffffffffffffff00) | (uint8_t)v98;
                                            } while (!v98 && v97 != v90);
                                            v13 = v97;
                                        }
                                        if ((uint8_t)v25 == 0 && (uint64_t)v92 != v91 + ((uint64_t)v89 << 2)) goto L_b47;
                                    }
                                }
                                v99 = v86;
                                if (v86 != (uint32_t)v87) {
                                    *(uint32_u *)(((char *)(v88)) + (v99 << 2)) = *(uint32_u *)v83;
                                    v86 = v86 + 1;
                                } else {
                                    v87 = (v86 < 2 ? 1 : v86 >> 1) + v86;
                                    v100 = (void *)sub_144d9c140(4, v87 << 2);
                                    if (v86 != 0) {
                                        memcpy(v100, v88, v99 << 2);
                                    }
                                    if (v88 != NULL) {
                                        sub_144d9c130(((uint64_t)(v88)));
                                    }
                                    v25 = __clobbered_r9;
                                    v13 = __clobbered_r11;
                                    v14 = *(uint64_u *)&local_138[24];
                                    *(uint32_u *)(((char *)(v100)) + (v99 << 2)) = *(uint32_u *)v83;
                                    v86 = v86 + 1;
                                    v88 = v100;
                                }
                            L_b47:
                                v83 = ((char *)(v83)) + 4;
                                for (;;) {
                                    if (v83 == v85) {
                                        v83 = v85;
                                        break;
                                    }
                                    if (*(uint32_u *)v83 != 0) break;
                                    v83 = ((char *)(v83)) + 4;
                                }
                                v101 = *(uint32_u *)&local_138[8];
                            } while ((uint64_t)v83 != ((uint64_t)v101 << 2) + *(uint64_u *)local_138);
                            if (((v101 == 0) | (v86 == 0)) == 0) {
                                v102 = ((char *)(v88)) + ((uint64_t)v86 << 2);
                                v103 = v88;
                                do {
                                    v104 = *(uint32_u *)&local_138[8];
                                    if (v104 == 0) goto continue_b72;
                                    v105 = *(uint32_u *)v103;
                                    if (v105 == 0) goto continue_b72;
                                    v106 = *(uint64_u *)local_138;
                                    v107 = (void *)(v106 + ((uint64_t)((v104 - 1) & v105) << 2));
                                    v108 = *(uint32_u *)v107;
                                    v109 = v108 == 0;
                                    v13 = (v13 & 0xffffffffffffff00) | v109;
                                    if (((v108 == v105) | v109) == 0) {
                                        v110 = (void *)(v106 + ((uint64_t)v104 << 2));
                                        do {
                                            v111 = ((char *)(v107)) + 4;
                                            v107 = (void *)(v111 == v110 ? v106 : (uint64_t)v111);
                                            v112 = *(uint32_u *)v107;
                                            v113 = v112 == 0;
                                            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v113;
                                        } while (!v113 && v112 != v105);
                                    }
                                    if ((uint8_t)v13 != 0) goto continue_b72;
                                    v114 = ((char *)(v107)) + 4;
                                    v115 = (void *)(v106 + ((uint64_t)v104 << 2));
                                    v116 = v104;
                                    for (;;) {
                                        v117 = v114 == v115 ? v106 : (uint64_t)v114;
                                        v118 = *(uint32_u *)v117;
                                        if (v118 == 0) break;
                                        v119 = v106 + ((uint64_t)((uint32_t)(v116 - 1) & v118) << 2);
                                        v120 = (uint32_t)v116;
                                        if (v119 < (uint64_t)v107) {
                                            v121 = v120;
                                        } else {
                                            v121 = 0;
                                        }
                                        if (v119 < v117) {
                                            v122 = v120;
                                        } else {
                                            v122 = 0;
                                        }
                                        if ((uint64_t)v107 + (v121 << 2) - v119 < v117 + (v122 << 2) - v119) {
                                            *(uint32_u *)v107 = v118;
                                            v120 = *(uint32_u *)&local_138[8];
                                            v106 = *(uint64_u *)local_138;
                                            v116 = v120;
                                            v107 = (void *)v117;
                                        }
                                        v114 = (void *)(v117 + 4);
                                        v115 = (void *)(v106 + (v120 << 2));
                                    }
                                    *(uint32_u *)v107 = 0;
                                    *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] - 1;
                                    v13 = v118;
                                continue_b72:
                                    v103 = ((char *)(v103)) + 4;
                                } while (v103 != v102);
                            }
                            v123 = *(uint32_u *)&local_138[12];
                            if (v88 != NULL) {
                                sub_144d9c130(((uint64_t)(v88)));
                                v13 = __clobbered_r11;
                            }
                            v6 = *(ptr_u *)&local_138[48];
                            if (v123 != 0) {
                                v4 = *(uint64_u *)&local_138[32];
                                goto L_b122;
                            }
                            v1 = 0;
                            goto L_b267;
                        }
                    L_b82:
                        if (*(uint32_u *)&local_138[12] != 0) goto L_b122;
                        v1 = 0;
                        goto L_b267;
                    continue_142b3e380:
                        v124 = ((uint32_t)v13 - 1) & (uint32_t)v13;
                        if (v124 != 0) {
                            v13 = v124;
                        } else {
                            v13 = v124;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        L_b122:
            v14 = v14 + 1;
        } while (v14 != (uint64_t)v4);
    L_b123:
        v125 = *(ptr_u *)local_138;
        v126 = *(uint32_u *)&local_138[8];
        if (v126 == 0) {
            v127 = v125;
        } else {
            v127 = v125;
            v128 = (uint64_t)v126 << 2;
            while (*(uint32_u *)v127 == 0) {
                if (v128 == 4) {
                    v1 = 0;
                    goto L_b267;
                }
                v127 = ((char *)(v127)) + 4;
                v128 = v128 - 4;
            }
        }
        v129 = ((char *)(v125)) + ((uint64_t)v126 << 2);
        if (v127 == v129) {
            v1 = 0;
        } else {
            v130 = *(uint32_u *)&local_138[44];
            *(uint32_u *)&local_138[64] = 0;
            *(uint32_u *)&local_138[56] = v130 >> 7;
            v131 = (uint8_t)v130 & 0x7f;
            v132 = 0;
            v133 = 0;
            v134 = NULL;
            v135 = 3.4028235e38f;
            for (;;) {
                *(uint32_u *)&local_138[24] = v132;
                v136 = *(uint32_u *)&g_1498f81e0;
                if (v136 != 0) {
                    v137 = *(uint32_u *)v127;
                    v138 = *(ptr_u *)&g_1498f81e8;
                    v139 = v136 - 1;
                    v140 = ((v137 >> 16) ^ v137) * 0x85ebca6b;
                    v141 = ((v140 >> 13) ^ v140) * 0xc2b2ae35;
                    v142 = (v141 >> 16) ^ v141;
                    v143 = (uint8_t)v142 & 0x7f;
                    v144 = v142 >> 7;
                    for (;;) {
                        v145 = v144 & v139;
                        v146 = ((char *)(v138)) + (uint64_t)v145 * 1168;
                        v147 = *(uint128_t *)v146;
                        v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v148 != 0) {
                            v149 = ((char *)(v146)) + 16;
                            v150 = (uint16_t)v148;
                            do {
                                v151 = ctz32(v150);
                                v13 = (uint64_t)v151 * 9;
                                if (*(uint32_u *)(((char *)(v149)) + (uint64_t)v151 * 72) != v137) goto continue_142b3eade;
                                v152 = (v145 << 4) | v151;
                                v153 = v152 == -1;
                                v154 = v153 ? 0 : (v153 ? 0 : (uint64_t)v138 + (uint64_t)(v152 >> 4) * 1168 + (uint64_t)(v151 & 0xf) * 72 + 16) + 8;
                                if (v153) goto break_b164;
                                *(uint32_u *)&local_138[32] = v133;
                                v155 = *(uint32_u *)&g_1498f8250;
                                v156 = v155 == 0;
                                if (!v156) {
                                    v157 = *(ptr_u *)&g_1498f8258;
                                    v158 = v155 - 1;
                                    v159 = (uint8_t)v137 & 0x7f;
                                    v160 = v137 >> 7;
                                    for (;;) {
                                        v161 = v160 & v158;
                                        v162 = ((char *)(v157)) + (uint64_t)v161 * 144;
                                        v163 = *(uint128_t *)v162;
                                        v164 = movemask8x16(v_eq8x16(v163, v_shuffle8x16(v159, v159, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v164 != 0), 1)) {
                                            v165 = (uint16_t)v164;
                                            do {
                                                v166 = ctz32(v165);
                                                if (*(uint32_u *)(((char *)(v162)) + ((uint64_t)v166 << 3) + 16) != v137) goto continue_142b3eb9c;
                                                v167 = (v161 << 4) | v166;
                                                v168 = v167 != -1 ? (uint64_t)v157 + (uint64_t)(v167 >> 4) * 144 + ((uint64_t)(v166 & 0xf) << 3) + 16 : 0;
                                                if (v167 == -1 || *(uint8_t *)(v154 + 56) != 0) goto break_b150;
                                                if (*(uint32_u *)(v168 + 4) > *(uint32_u *)&local_138[76]) goto break_b150;
                                                v133 = *(uint32_u *)&local_138[32];
                                                goto break_b164;
                                            continue_142b3eb9c:
                                                v169 = (v165 - 1) & v165;
                                                v165 = v169;
                                            } while (v165 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0)) != 0) break;
                                        v160 = v161 + 1;
                                    }
                                }
                            break_b150:
                                v170 = *(uint32_u *)(v154 + 52);
                                v171 = v170 == 0;
                                if (!v171) {
                                    if ((uint8_t)sub_142f050f0(v170) == 0) {
                                        v13 = __clobbered_r11;
                                        v133 = *(uint32_u *)&local_138[32];
                                        goto break_b164;
                                    }
                                }
                                *(ptr_u *)&local_138[80] = v134;
                                v172 = (void *)a7;
                                v173 = a8;
                                if ((uint8_t)sub_142b3f500(((void *)(*(uint64_u *)v154)), *(uint16_u *)(v154 + 8), v172, v173) == 0) {
                                    v174 = *(uint32_u *)&local_138[32];
                                    v175 = *(uint32_u *)&local_138[24];
                                    if (v174 != v175) {
                                        v134 = *(ptr_u *)&local_138[80];
                                        v176 = v175;
                                    } else {
                                        v176 = (v175 < 2 ? 1 : v175 >> 1) + v175;
                                        v134 = (void *)sub_144d9c140(4, v176 << 2);
                                        v177 = *(ptr_u *)&local_138[80];
                                        if (v175 != 0) {
                                            memcpy(v134, v177, (uint64_t)v175 << 2);
                                        }
                                        if (v177 == NULL) {
                                        } else {
                                            sub_144d9c130(((uint64_t)(v177)));
                                        }
                                    }
                                    *(uint32_u *)(((char *)(v134)) + ((uint64_t)v174 << 2)) = *(uint32_u *)v127;
                                    v132 = v176;
                                    v133 = v174 + 1;
                                    v13 = __clobbered_r11;
                                    goto L_b186;
                                }
                                if ((uint8_t)sub_142b3f500(((void *)(*(uint64_u *)(v154 + 16))), *(uint16_u *)(v154 + 24), v172, v173) == 0) {
                                    v178 = *(uint32_u *)&local_138[32];
                                    v179 = *(uint32_u *)&local_138[24];
                                    if (v178 != v179) {
                                        v134 = *(ptr_u *)&local_138[80];
                                        v180 = v179;
                                    } else {
                                        v180 = (v179 < 2 ? 1 : v179 >> 1) + v179;
                                        v134 = (void *)sub_144d9c140(4, v180 << 2);
                                        v181 = *(ptr_u *)&local_138[80];
                                        if (v179 != 0) {
                                            memcpy(v134, v181, (uint64_t)v179 << 2);
                                        }
                                        if (v181 == NULL) {
                                        } else {
                                            sub_144d9c130(((uint64_t)(v181)));
                                        }
                                    }
                                    v182 = v178;
                                    v13 = __clobbered_r11;
                                    *(uint32_u *)(((char *)(v134)) + ((uint64_t)v182 << 2)) = *(uint32_u *)v127;
                                    v133 = v182 + 1;
                                    v132 = v180;
                                    goto L_b186;
                                }
                                if (!v171) {
                                    if (__builtin_expect(!!(!v156), 0)) {
                                        v183 = *(ptr_u *)&g_1498f8258;
                                        v184 = v155 - 1;
                                        v185 = (uint8_t)v137 & 0x7f;
                                        v186 = v137 >> 7;
                                        for (;;) {
                                            v187 = v186 & v184;
                                            v188 = ((char *)(v183)) + (uint64_t)v187 * 144;
                                            v189 = *(uint128_t *)v188;
                                            v190 = movemask8x16(v_eq8x16(v189, v_shuffle8x16(v185, v185, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v190 != 0) {
                                                v191 = (uint16_t)v190;
                                                do {
                                                    v192 = ctz32(v191);
                                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v188)) + ((uint64_t)v192 << 3) + 16) == v137), 1)) {
                                                        if ((v192 | (v187 << 4)) == -1) goto break_b236;
                                                        goto L_b194;
                                                    }
                                                    v193 = (v191 - 1) & v191;
                                                    v191 = v193;
                                                } while (v191 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0)) != 0) break;
                                            v186 = v187 + 1;
                                        }
                                    }
                                break_b236:
                                    sub_14556c030(((struct s_141c18b90_0 *)(&g_1498f8150)), 0);
                                    v194 = sub_142b3f540(*(uint32_u *)v127, *(uint32_u *)&local_138[60], *(uint32_u *)&local_138[44], ((struct s_1400262f0_0 *)(a10)));
                                    v134 = *(ptr_u *)&local_138[80];
                                    if ((uint8_t)v194 == 0) {
                                        v6 = *(ptr_u *)&local_138[48];
                                        v1 = 0;
                                        goto break_b265;
                                    }
                                    v195 = sub_1403639b0();
                                    v196 = *(uint32_u *)&g_14abbef40;
                                    sub_142b3dca0(((struct s_1400155c0_1 *)(local_c0)), v127);
                                    v6 = *(ptr_u *)&local_138[48];
                                    if (*(uint8_t *)&local_c0[16] == 1) {
                                        v197 = *(uint32_u *)&local_c0[12];
                                        v198 = (uint64_t)(v197 >> 4) * 144 + *(uint64_u *)local_c0 + ((uint64_t)(v197 & 0xf) << 3);
                                        *(uint32_u *)(v198 + 16) = *(uint32_u *)v127;
                                        *(uint32_u *)(v198 + 20) = v196 + (uint32_t)v195 * 7200;
                                    }
                                    v1 = ((uint64_t)(uint32_t)v195 & 0xffffffffffffff00) | 1;
                                    goto break_b265;
                                }
                            L_b194:
                                v199 = *(uint32_u *)&g_1498f8240;
                                v134 = *(ptr_u *)&local_138[80];
                                if (v199 == 0) {
                                    v133 = *(uint32_u *)&local_138[32];
                                    v13 = __clobbered_r11;
                                    v132 = *(uint32_u *)&local_138[24];
                                    goto L_b186;
                                }
                                v200 = *(ptr_u *)&g_1498f8248;
                                v201 = v199 - 1;
                                v202 = (uint8_t)v137 & 0x7f;
                                v203 = v137 >> 7;
                                v13 = __clobbered_r11;
                                for (;;) {
                                    v204 = v203 & v201;
                                    v205 = *(uint32_u *)&local_138[32];
                                    v206 = ((char *)(v200)) + (uint64_t)v204 * 208;
                                    v207 = *(uint128_t *)v206;
                                    v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v202, v202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v208 != 0) {
                                        v209 = ((char *)(v206)) + 16;
                                        v210 = (uint16_t)v208;
                                        do {
                                            v211 = ctz32(v210);
                                            v13 = (uint64_t)v211 * 3;
                                            if (*(uint32_u *)(((char *)(v209)) + (uint64_t)v211 * 12) != v137) goto continue_142b3ef14;
                                            v212 = (v204 << 4) | v211;
                                            if (v212 == -1) {
                                                v133 = v205;
                                                v132 = *(uint32_u *)&local_138[24];
                                                goto L_b186;
                                            }
                                            v213 = (uint64_t)v200 + (uint64_t)(v212 >> 4) * 208 + (uint64_t)(v211 & 0xf) * 12;
                                            v214 = (float)(int64_t)(uint64_t)*(uint32_u *)(v213 + 24) + *(float_u *)(v213 + 20);
                                            v215 = v214;
                                            v216 = *(uint32_u *)&g_1498f8230;
                                            if (v216 != 0) {
                                                v217 = *(ptr_u *)&g_1498f8238;
                                                v218 = v216 - 1;
                                                v219 = *(uint32_u *)&local_138[56];
                                                for (;;) {
                                                    v220 = v219 & v218;
                                                    v221 = ((char *)(v217)) + (uint64_t)v220 * 0x3cd0;
                                                    v222 = *(uint128_t *)v221;
                                                    v223 = movemask8x16(v_eq8x16(v222, v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v223 != 0) {
                                                        v224 = ((char *)(v221)) + 16;
                                                        v225 = (uint16_t)v223;
                                                        do {
                                                            v226 = ctz32(v225);
                                                            v13 = (uint64_t)v226 * 972;
                                                            if (*(uint32_u *)(((char *)(v224)) + v13) != *(uint32_u *)&local_138[44]) goto continue_142b3efc2;
                                                            v227 = (v220 << 4) | v226;
                                                            if (v227 == -1) goto break_b232;
                                                            v228 = (uint64_t)(v226 & 0xf) * 972 + ((uint64_t)v217 + (uint64_t)(v227 >> 4) * 0x3cd0);
                                                            v229 = *(uint32_u *)(v228 + 24);
                                                            if (v229 == 0) goto break_b232;
                                                            v230 = (void *)(v228 + 20);
                                                            v231 = ((uint64_t)v229 << 5) + ((uint64_t)v229 << 6);
                                                            v232 = (void *)(v228 + 28);
                                                            v233 = 0;
                                                            for (;;) {
                                                                if (*(uint32_u *)(((char *)(v230)) + v233 + 100) == *(uint32_u *)&local_138[60]) break;
                                                                v233 = v233 + 96;
                                                                if (v231 == v233) goto break_b232;
                                                            }
                                                            v234 = ((char *)(v232)) + v233;
                                                            v235 = *(uint32_u *)(((char *)(v234)) + 88);
                                                            if (v235 < 1) goto break_b232;
                                                            v236 = *(uint32_u *)(((char *)(v234)) + 84) + 1;
                                                            v237 = v235;
                                                            for (;;) {
                                                                v238 = (int64_t)v236 * 1717986919;
                                                                if (*(uint32_u *)(((char *)(v234)) + ((int64_t)(int32_t)(v236 - ((uint32_t)((int64_t)v238 >> 35) + (uint32_t)(v238 >> 63)) * 20) << 2)) == v137) break;
                                                                if (v237 == 1) goto break_b232;
                                                                v236 = v236 + 1;
                                                                v237 = v237 - 1;
                                                            }
                                                            if (a9 == 0) {
                                                                v215 = v214 + v214;
                                                                goto break_b232;
                                                            }
                                                            v239 = *(uint32_u *)&local_138[24];
                                                            if (v205 != v239) {
                                                                v240 = v205;
                                                                v241 = v134;
                                                                v242 = v239;
                                                            } else {
                                                                v242 = (v239 < 2 ? 1 : v239 >> 1) + v239;
                                                                v241 = (void *)sub_144d9c140(4, v242 << 2);
                                                                if (v239 != 0) {
                                                                    memcpy(v241, v134, (uint64_t)v239 << 2);
                                                                }
                                                                if (v134 != NULL) {
                                                                    sub_144d9c130(((uint64_t)(v134)));
                                                                }
                                                                v240 = *(uint32_u *)&local_138[32];
                                                                v13 = __clobbered_r11;
                                                            }
                                                            *(uint32_u *)(((char *)(v241)) + ((uint64_t)v240 << 2)) = *(uint32_u *)v127;
                                                            v133 = v240 + 1;
                                                            v132 = v242;
                                                            v134 = v241;
                                                            goto L_b186;
                                                        continue_142b3efc2:
                                                            v243 = (v225 - 1) & v225;
                                                            v225 = v243;
                                                        } while (v225 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v222, v_neg8x16(v222), v222) & v_ne8x16(v222, 0)) != 0) break;
                                                    v219 = v220 + 1;
                                                }
                                            }
                                        break_b232:
                                            if (!(v135 > v215)) {
                                                v133 = v205;
                                                v132 = *(uint32_u *)&local_138[24];
                                                goto L_b186;
                                            }
                                            *(uint32_u *)&local_138[64] = v137;
                                            v133 = v205;
                                            v135 = v215;
                                            v132 = *(uint32_u *)&local_138[24];
                                            goto L_b186;
                                        continue_142b3ef14:
                                            v244 = (v210 - 1) & v210;
                                            v210 = v244;
                                        } while (v210 != 0);
                                    }
                                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0), 1)) {
                                        v133 = v205;
                                        break;
                                    }
                                    v203 = v204 + 1;
                                }
                                v132 = *(uint32_u *)&local_138[24];
                                goto L_b186;
                            continue_142b3eade:
                                v245 = (v150 - 1) & v150;
                                v150 = v245;
                            } while (v150 != 0);
                        }
                        if (movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0)) != 0) break;
                        v144 = v145 + 1;
                    }
                }
            break_b164:
                v246 = *(uint32_u *)&local_138[24];
                if (v133 != v246) {
                    v247 = v246;
                    *(uint32_u *)(((char *)(v134)) + ((uint64_t)v133 << 2)) = *(uint32_u *)v127;
                    v133 = v133 + 1;
                    v132 = v247;
                } else {
                    v248 = (v246 < 2 ? 1 : v246 >> 1) + v246;
                    v249 = (void *)sub_144d9c140(4, v248 << 2);
                    if (v246 != 0) {
                        memcpy(v249, v134, (uint64_t)v246 << 2);
                    }
                    if (v134 == NULL) {
                        v13 = __clobbered_r11;
                        *(uint32_u *)(((char *)(v249)) + ((uint64_t)v133 << 2)) = *(uint32_u *)v127;
                        v133 = v133 + 1;
                        v132 = v248;
                        v134 = v249;
                    } else {
                        sub_144d9c130(((uint64_t)(v134)));
                        v13 = __clobbered_r11;
                        *(uint32_u *)(((char *)(v249)) + ((uint64_t)v133 << 2)) = *(uint32_u *)v127;
                        v133 = v133 + 1;
                        v132 = v248;
                        v134 = v249;
                    }
                }
            L_b186:
                v127 = ((char *)(v127)) + 4;
                for (;;) {
                    if (v127 == v129) {
                        v127 = v129;
                        break;
                    }
                    if (*(uint32_u *)v127 != 0) break;
                    v127 = ((char *)(v127)) + 4;
                }
                v250 = *(uint32_u *)&local_138[8];
                if ((uint64_t)v127 == ((uint64_t)v250 << 2) + *(uint64_u *)local_138) {
                    if (v133 != 0 && v250 != 0) {
                        v251 = ((char *)(v134)) + ((uint64_t)v133 << 2);
                        v252 = v134;
                        do {
                            v253 = *(uint32_u *)&local_138[8];
                            if (v253 == 0) goto continue_b259;
                            v254 = *(uint32_u *)v252;
                            if (v254 == 0) goto continue_b259;
                            v255 = *(uint64_u *)local_138;
                            v256 = (void *)(v255 + ((uint64_t)((v253 - 1) & v254) << 2));
                            v257 = *(uint32_u *)v256;
                            v258 = v257 == 0;
                            v13 = (v13 & 0xffffffffffffff00) | v258;
                            if (((v257 == v254) | v258) == 0) {
                                v259 = (void *)(v255 + ((uint64_t)v253 << 2));
                                do {
                                    v260 = ((char *)(v256)) + 4;
                                    v256 = (void *)(v260 == v259 ? v255 : (uint64_t)v260);
                                    v261 = *(uint32_u *)v256;
                                    v262 = v261 == 0;
                                    v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v262;
                                } while (!v262 && v261 != v254);
                            }
                            if ((uint8_t)v13 != 0) goto continue_b259;
                            v263 = ((char *)(v256)) + 4;
                            v264 = (void *)(v255 + ((uint64_t)v253 << 2));
                            v265 = v253;
                            for (;;) {
                                v266 = v263 == v264 ? v255 : (uint64_t)v263;
                                v267 = *(uint32_u *)v266;
                                if (v267 == 0) break;
                                v268 = v255 + ((uint64_t)((uint32_t)(v265 - 1) & v267) << 2);
                                v269 = (uint32_t)v265;
                                if (v268 < (uint64_t)v256) {
                                    v270 = v269;
                                } else {
                                    v270 = 0;
                                }
                                if (v268 < v266) {
                                    v271 = v269;
                                } else {
                                    v271 = 0;
                                }
                                if ((uint64_t)v256 + (v270 << 2) - v268 < v266 + (v271 << 2) - v268) {
                                    *(uint32_u *)v256 = v267;
                                    v269 = *(uint32_u *)&local_138[8];
                                    v255 = *(uint64_u *)local_138;
                                    v265 = v269;
                                    v256 = (void *)v266;
                                }
                                v263 = (void *)(v266 + 4);
                                v264 = (void *)(v255 + (v269 << 2));
                            }
                            *(uint32_u *)v256 = 0;
                            *(uint32_u *)&local_138[12] = *(uint32_u *)&local_138[12] - 1;
                            v13 = v267;
                        continue_b259:
                            v252 = ((char *)(v252)) + 4;
                        } while (v252 != v251);
                    }
                    if (*(uint32_u *)&local_138[12] == 0) {
                        v6 = *(ptr_u *)&local_138[48];
                        v1 = 0;
                        break;
                    }
                    v6 = *(ptr_u *)&local_138[48];
                    if (v135 == 3.4028235e38f) {
                        v1 = 0;
                        break;
                    }
                    v1 = (uint32_t)sub_142b3f540(*(uint32_u *)&local_138[64], *(uint32_u *)&local_138[60], *(uint32_u *)&local_138[44], ((struct s_1400262f0_0 *)(a10)));
                    break;
                }
            }
        break_b265:
            if (v134 != NULL) {
                sub_144d9c130(((uint64_t)(v134)));
            }
        }
    L_b267:
        sub_14019a120(((struct s_14019a120_0 *)(local_138)));
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    return v1;
}

int32_t sub_142b3f380(void *a1, void *a2)
{
    int32_t v1, v4, v5, v6, v8, v9, v12, v14, v15, v16, v19, v20, v22, v23, v26, v28, v29, v30, v31;
    void *v2, *v10, *v13, *v24, *v27;
    bool v3, v17;
    uint128_t v7, v11, v21, v25;
    uint64_t v18;

    v1 = *(uint32_u *)&g_1498f8260;
    v2 = *(ptr_u *)&g_1498f8268;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)a1;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == v5) {
                        v4 = v15 | (v9 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b9:
    v17 = v4 == -1;
    v18 = v17 ? 0 : (v17 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    if (v3 || v17) {
        return 0;
    }
    v19 = *(uint32_u *)a2;
    v20 = v1 - 1;
    v21 = (uint8_t)v19 & 0x7f;
    v22 = v19 >> 7;
    for (;;) {
        v23 = v22 & v20;
        v24 = ((char *)(v2)) + (uint64_t)v23 * 400;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = ((char *)(v24)) + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(((char *)(v27)) + (uint64_t)v29 * 24) != v19) goto continue_142b3f4a6;
                v30 = (v23 << 4) | v29;
                if (v30 == -1) {
                    return 0;
                }
                return (uint32_t)(*(uint32_u *)(v18 + 12) < *(uint32_u *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24 + 36));
            continue_142b3f4a6:
                v31 = (v28 - 1) & v28;
                v28 = v31;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return 0;
}

int8_t sub_142b3f500(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = 1;
    if (((a2 == 0) | (a4 == 0)) != 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a3)) + (v2 << 2));
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(a1)) + (v4 << 2)) == v3) {
                return 0;
            }
            v4 = v4 + 1;
        } while (a2 != v4);
        v2 = v2 + 1;
    } while (v2 != a4);
    return v1;
}

int8_t sub_142b3f540(uint32_t a1, uint32_t a2, uint64_t a3, struct s_142b3f540_3 *a4)
{
    uint32_t v1, v3, v6, v7, v8, v11, v13, v14, v15, v19, v27, v29, v31, v34, v36, v39, v40, v41, v42,
        v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v73, v75, v77, v82, v97, v98, v100, v101, v102,
        v103, v105, v107, v109, v110, v113, v115, v116, v117, v119, v120, v122, v123, v124, v125, v127,
        v128, v131, v133, v134, v135, v138;
    uint8_t v2, v76;
    uint128_t v4, v10, v44, v81, v108, v112, v126, v130;
    void *v5, *v9, *v12, *v17, *v18, *v21, *v22, *v24, *v25, *v28, *v30, *v33, *v37, *v43, *v46, *v67,
        *v68, *v69, *v71, *v72, *v74, *v78, *v80, *v84, *v85, *v86, *v90, *v93, *v96, *v99, *v106, *v111,
        *v114, *v121, *v129, *v132;
    uint64_t v16, v20, v23, v35, v52, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v70, v79, v83,
        v87, v88, v89, v91, v92, v104, v118, v137;
    uint32_t v26, v32;
    bool v38, v136;
    v256_t v94, v95;

    v1 = *(uint32_u *)&g_1498f8230;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_1498f8238;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 0x3cd0;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 972) != (uint32_t)a3) goto continue_142b3f5e6;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = (uint64_t)(v14 & 0xf) * 972 + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 0x3cd0);
                    v17 = (void *)(v16 + 20);
                    v18 = (void *)(v16 + 24);
                    v19 = *(uint32_u *)v18;
                    v20 = ((uint64_t)v19 << 5) + ((uint64_t)v19 << 6);
                    if (v19 != 0) {
                        v21 = (void *)(v16 + 120);
                        v22 = (void *)(v16 + 28);
                        v23 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v21)) + v23) != a2) goto continue_142b3f9a5;
                            v24 = ((char *)(v22)) + v23;
                            v25 = ((char *)(v24)) + 88;
                            v26 = *(uint32_u *)v25;
                            if (v26 != 20) {
                                if (v26 > 19) goto L_b62;
                                v27 = v26;
                            } else {
                                *(uint32_u *)v25 = 19;
                                v28 = ((char *)(v24)) + 84;
                                v29 = *(uint32_u *)v28;
                                *(uint32_u *)v28 = v29 != 19 ? v29 + 1 : 0;
                                v27 = 19;
                            }
                            v30 = ((char *)(v24)) + 80;
                            v31 = *(uint32_u *)v30;
                            v32 = v31 != 19 ? v31 + 1 : 0;
                            *(uint32_u *)(((char *)(v24)) + ((int64_t)v32 << 2)) = a1;
                            *(uint32_u *)v30 = v32;
                            *(uint32_u *)v25 = v27 + 1;
                            goto L_b62;
                        continue_142b3f9a5:
                            v23 = v23 + 96;
                        } while (v20 != v23);
                    }
                    v33 = ((char *)(v17)) + v20;
                    *(uint32_u *)v18 = v19 + 1;
                    *(uint32_u *)(((char *)(v33)) + 8) = 0;
                    *(uint32_u *)(((char *)(v33)) + 12) = a1;
                    *(v256_u *)(((char *)(v33)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v33)) + 48) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)(v33)) + 80) = 0;
                    *(uint64_u *)(((char *)(v33)) + 88) = 1;
                    *(uint32_u *)(((char *)(v33)) + 96) = 1;
                    *(uint32_u *)(((char *)(v33)) + 100) = a2;
                    goto L_b62;
                continue_142b3f5e6:
                    v34 = (v13 - 1) & v13;
                    v13 = v34;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v35 = v1;
    v36 = a3;
    for (;;) {
        v37 = *(ptr_u *)&g_1498f8238;
        v38 = (uint32_t)v35 == 0;
        if (__builtin_expect(!!(v38), 1)) {
            v39 = 0;
        } else {
            v40 = v35 - 1;
            v41 = v3;
            for (;;) {
                v42 = v41 & v40;
                v43 = ((char *)(v37)) + (uint64_t)v42 * 0x3cd0;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v4));
                if (v45 != 0) {
                    v46 = ((char *)(v43)) + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 972) != v36) goto continue_142b3f696;
                        v49 = (uint32_t)v35 << 4;
                        v50 = v48 | (v42 << 4);
                        if (v50 == v49) goto L_b62;
                        v51 = v49 - 1;
                        v52 = v50;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)((uint32_t)v52 >> 4) * 0x3cd0 + ((uint32_t)v52 & 0xf)))) goto L_b62;
                            if (v51 == (uint32_t)v52) goto L_b62;
                            v52 = (uint32_t)(v52 + 1);
                        }
                    continue_142b3f696:
                        v53 = (v47 - 1) & v47;
                        v47 = v53;
                    } while (v47 != 0);
                }
                v54 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                if (v54 != 0) break;
                v41 = v42 + 1;
            }
            v55 = *(uint32_u *)&g_1498f8234;
            if (v55 != (uint32_t)v35 * 1392 / 100) break;
            v39 = v55;
        }
        v56 = v39 << 1;
        v57 = mulhi_u64((uint64_t)(v56 < 17 ? 16 : v56) * 100 + 86, 0x2f149902f149903) - 1;
        v58 = (v57 >> 1) | v57;
        v59 = (v58 >> 2) | v58;
        v60 = (v59 >> 4) | v59;
        v61 = (v60 >> 8) | v60;
        v62 = ((v61 >> 16) | v61) + 1;
        v63 = (v62 >> 4) * 0x3cd0;
        v64 = sub_144d9c140(16, v63);
        *(uint64_u *)&g_1498f8238 = v64;
        *(uint32_u *)&g_1498f8230 = (uint32_t)(v62 >> 4);
        v65 = 0;
        do {
            *(uint64_u *)(v64 + v65) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v64 + v65))) + 8) = 0x8080808080808080;
            v65 = v65 + 0x3cd0;
        } while (v63 != v65);
        if (!v38) {
            v66 = (uint64_t)(uint32_t)v35 * 0x3cd0 + (uint64_t)v37;
            v67 = v37;
            v68 = ((char *)(v37)) + 28;
            do {
                v69 = ((char *)(v67)) + 16;
                v70 = 0;
                v71 = v68;
                do {
                    v72 = ((char *)(v67)) + v70;
                    if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b35;
                    v73 = *(uint32_u *)&g_1498f8230;
                    v74 = ((char *)(v69)) + v70 * 972;
                    v75 = *(uint32_u *)v74;
                    v77 = (v73 - 1) & (v75 >> 7);
                    v76 = (uint8_t)v75 & 0x7f;
                    v78 = *(ptr_u *)&g_1498f8238;
                    v79 = v73;
                    do {
                        v80 = ((char *)(v78)) + (uint64_t)v77 * 0x3cd0;
                        v81 = *(uint128_t *)v80;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        if (v82 == 0) goto continue_b34;
                        v83 = ctz32(v82);
                        *(uint8_t *)(((char *)(v80)) + v83) = v76;
                        v84 = ((char *)(v80)) + v83 * 972;
                        *(uint32_u *)(((char *)(v84)) + 16) = *(uint32_u *)v74;
                        v85 = ((char *)(v84)) + 20;
                        *(uint64_u *)v85 = 10;
                        v86 = ((char *)(v74)) + 4;
                        v87 = *(uint64_u *)v86;
                        if (__builtin_expect(!!((((uint32_t)v87 > 10) | ((uint32_t)(v87 >> 32) == 0)) != 0), 0)) {
                            v88 = v87;
                        } else {
                            if ((uint32_t)(v87 >> 32) >= 11) {
                                *(uint32_u *)v85 = (uint32_t)(v87 >> 32);
                            }
                            v89 = (uint32_t)(v87 >> 32);
                            v90 = ((char *)(v84)) + 28;
                            v91 = (v89 << 5) + (v89 << 6);
                            v92 = 0;
                            do {
                                v93 = ((char *)(v71)) + v92;
                                v94 = *(v256_u *)v93;
                                v95 = *(v256_u *)(((char *)(v93)) + 32);
                                v96 = ((char *)(v90)) + v92;
                                *(v256_u *)(((char *)(v96)) + 64) = *(v256_u *)(((char *)(v93)) + 64);
                                *(v256_u *)(((char *)(v96)) + 32) = v95;
                                *(v256_u *)v96 = v94;
                                v92 = v92 + 96;
                            } while (v91 != v92);
                            v88 = *(uint64_u *)v86;
                        }
                        *(uint64_u *)v85 = v88;
                        *(uint8_t *)v72 = 128;
                        *(uint64_u *)v86 = 10;
                        v79 = *(uint32_u *)&g_1498f8230;
                        v78 = *(ptr_u *)&g_1498f8238;
                    continue_b34:
                        v77 = (v77 + 1) & (uint32_t)(v79 - 1);
                    } while ((uint16_t)v82 == 0);
                continue_b35:
                    v70 = v70 + 1;
                    v71 = ((char *)(v71)) + 972;
                } while (v70 != 16);
                v67 = ((char *)(v67)) + 0x3cd0;
                v68 = ((char *)(v68)) + 0x3cd0;
            } while ((uint64_t)v67 != v66);
        }
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        v35 = *(uint32_u *)&g_1498f8230;
        v36 = a3;
    }
    v97 = ctz32(v54);
    v98 = (v42 << 4) | v97;
    *(uint8_t *)(((char *)(v43)) + v97) = v2;
    *(uint32_u *)&g_1498f8234 = *(uint32_u *)&g_1498f8234 + 1;
    v99 = *(ptr_u *)&g_1498f8238;
    v100 = *(uint32_u *)&g_1498f8230 << 4;
    if (v98 != v100) {
        v101 = a2;
        v102 = v98;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v99)) + (uint64_t)(v102 >> 4) * 0x3cd0 + (v102 & 0xf)))) break;
            v103 = v102 + 1;
            if (v100 == v103) {
                v102 = v100;
                break;
            }
            v102 = v103;
        }
    } else {
        v102 = v98;
        v101 = a2;
    }
    v104 = (uint64_t)(v102 & 0xf) * 972 + ((uint64_t)v99 + (uint64_t)(v102 >> 4) * 0x3cd0);
    *(uint32_u *)(v104 + 16) = v36;
    *(uint32_u *)(v104 + 20) = 10;
    *(uint32_u *)(v104 + 28) = 0;
    *(uint32_u *)(v104 + 32) = a1;
    *(v256_u *)(v104 + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(v104 + 68) = v256(0, 0, 0, 0);
    *(uint64_u *)(v104 + 100) = 0;
    *(uint64_u *)(v104 + 108) = 1;
    *(uint32_u *)(v104 + 116) = 1;
    *(uint32_u *)(v104 + 120) = v101;
    *(uint32_u *)(v104 + 24) = 1;
L_b62:
    v105 = *(uint32_u *)&g_1498f8240;
    if (v105 == 0) {
        return 0;
    }
    v106 = *(ptr_u *)&g_1498f8248;
    v107 = v105 - 1;
    v108 = (uint8_t)a1 & 0x7f;
    v109 = a1 >> 7;
    for (;;) {
        v110 = v109 & v107;
        v111 = ((char *)(v106)) + (uint64_t)v110 * 208;
        v112 = *(uint128_t *)v111;
        v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v113 != 0) {
            v114 = ((char *)(v111)) + 16;
            v115 = (uint16_t)v113;
            do {
                v116 = ctz32(v115);
                if (*(uint32_u *)(((char *)(v114)) + (uint64_t)v116 * 12) != a1) goto continue_142b3fb83;
                v117 = (v110 << 4) | v116;
                if (v117 == -1) {
                    return 0;
                }
                v118 = (uint64_t)v106 + (uint64_t)(v117 >> 4) * 208 + (uint64_t)(v116 & 0xf) * 12 + 24;
                *(uint32_u *)v118 = *(uint32_u *)v118 + 1;
                v119 = *(uint32_u *)&g_1498f81e0;
                if (v119 == 0) {
                    v120 = 0xffffffff;
                    v121 = *(ptr_u *)&g_1498f81e8;
                } else {
                    v122 = v119 - 1;
                    v123 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                    v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                    v121 = *(ptr_u *)&g_1498f81e8;
                    v125 = (v124 >> 16) ^ v124;
                    v126 = (uint8_t)v125 & 0x7f;
                    v127 = v125 >> 7;
                    for (;;) {
                        v128 = v127 & v122;
                        v129 = ((char *)(v121)) + (uint64_t)v128 * 1168;
                        v130 = *(uint128_t *)v129;
                        v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16(v126, v126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v131 != 0) {
                            v132 = ((char *)(v129)) + 16;
                            v133 = (uint16_t)v131;
                            do {
                                v134 = ctz32(v133);
                                if (*(uint32_u *)(((char *)(v132)) + (uint64_t)v134 * 72) == a1) {
                                    v120 = v134 | (v128 << 4);
                                    goto break_b82;
                                }
                                v135 = (v133 - 1) & v133;
                                v133 = v135;
                            } while (v133 != 0);
                        }
                        if (movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0)) != 0) {
                            v120 = 0xffffffff;
                            break;
                        }
                        v127 = v128 + 1;
                    }
                }
            break_b82:
                v136 = v120 == -1;
                v137 = v136 ? 0 : (v136 ? 0 : (uint64_t)(v120 >> 4) * 1168 + (uint64_t)v121 + (uint64_t)(v120 & 0xf) * 72 + 16) + 8;
                a4->f0x0_32 = a1;
                a4->f0x8_64 = v137;
                return 1;
            continue_142b3fb83:
                v138 = (v115 - 1) & v115;
                v115 = v138;
            } while (v115 != 0);
        }
        if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) break;
        v109 = v110 + 1;
    }
    return 0;
}
