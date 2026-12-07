#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143185970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/network/network_1406d2570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_1443731a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144376750.h"
#include "americas/src/sub_story/game/scene/scene_144376820.h"
#include "americas/src/sub_story/game/physics/physics_1447b3270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *class_1463d1380__vf29(uint64_t a1, void *a2, struct s_143185970_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v13;
    void *v4;
    uint8_t v5;
    struct s_143186ec0_1 *v11;
    bool v12;
    uint8_t local_e0[15];
    uint8_t local_d1[89];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a5;
    ((struct class_1463d1380 *)((struct class_1463d1380 *)a1))->vf28(((struct s_140001440_32 *)(a3)), (uint64_t)(&v2));
    v3 = VCALL(a3, 21)(a3);
    v4 = (void *)VCALL(a3, 36)(a3);
    v5 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 16);
    }
    if (((v3 == 0) | (v1 == -1)) == 0) {
        v7 = (uint64_t)local_d1 & 0xfffffffffffffff0;
        if (v7 == 0) {
            v8 = (uint64_t)sub_143186d90;
            v9 = (uint64_t)sub_141b7b630;
            v10 = (uint64_t)sub_140004380;
        } else {
            *(uint64_u *)v7 = v3;
            *(uint32_u *)(v7 + 8) = v1;
            *(uint64_u *)(v7 + 16) = v6;
            v8 = (uint64_t)sub_143186d90;
            v9 = (uint64_t)sub_141b7b630;
            v10 = (uint64_t)sub_140004380;
        }
    } else {
        v8 = (uint64_t)sub_140004870;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_d1[65] = v8;
    *(uint64_u *)&local_d1[73] = v9;
    *(uint64_u *)&local_d1[81] = v10;
    v11 = (struct s_143186ec0_1 *)sub_1406d2460((uint32_t)v2);
    v12 = (uint32_t)v2 == 2;
    if (__builtin_expect(!!((uint32_t)v2 >= 2), 1)) {
        if (v12) {
            *(ptr_u *)local_78 = local_e0;
            *(ptr_u *)&local_78[8] = (void *)sub_143186dc0;
            *(ptr_u *)&local_78[16] = (void *)sub_143186de0;
            *(ptr_u *)&local_78[24] = (void *)sub_143186e30;
            sub_143186ec0(a2, v11, v4, a4, ((uint64_t)(local_78)));
            goto L_b13;
        }
        if ((uint32_t)v2 != 3) {
            *(uint32_u *)a2 = 0;
            goto L_b13;
        }
    }
    *(ptr_u *)local_58 = local_e0;
    *(ptr_u *)&local_58[8] = (void *)sub_143186dc0;
    *(ptr_u *)&local_58[16] = (void *)sub_143186de0;
    *(ptr_u *)&local_58[24] = (void *)sub_143186e30;
    sub_143186e50(a2, a3, v11, a4, ((uint64_t)(local_58)));
L_b13:
    v13 = *(uint64_u *)&local_d1[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_d1 & 0xfffffffffffffff0);
    }
    return a2;
}

uint64_t class_1463d1380__vf30(uint64_t a1, void *a2, void *a3, struct s_143185b20_3 *a4)
{
    void *v1, *v6;
    uint8_t v2;
    struct s_143185b20_32 *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_460[40];
    uint8_t local_438[1024];

    v1 = (void *)VCALL(a3, 36)(a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (uint32_t)sub_1443731a0(a4->f0x4_32, ((void *)(a4->f0x8_64)));
    v5 = ((v3->f0x10_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
    v7 = ((v5 >> 47) ^ (v4 ^ v5)) * 0x9ddfea08eb382d69;
    v6 = *(ptr_u *)a2;
    v8 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    if (v6 == NULL) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)v6;
    }
    if (__builtin_expect(!!(v9 == v8), 0)) {
        v1 = (void *)v9;
    } else {
        *(uint32_u *)&local_460[32] = 256;
        memset(local_438, 0, 1024);
        *(uint32_u *)&local_460[36] = 256;
        *(ptr_u *)local_460 = v3;
        *(ptr_u *)&local_460[8] = a4;
        *(ptr_u *)&local_460[16] = local_438;
        *(uint32_u *)&local_460[24] = 0;
        v1 = (void *)sub_144e2ac90(((struct s_14001a000_35 *)(*(uint64_u *)(((char *)(v1)) + 168))), v8, (__clobbered_r8 & 0xffffffffffff0000) | 11, ((uint64_t)(sub_143186c30)), ((uint64_t)(sub_143186cc0)), ((uint64_t)(local_460)), ((uint64_t)(a2)));
    }
    return (uint64_t)v1;
}

uint64_t class_1463d1380__vf31(uint64_t a1, uint64_t a2, struct s_143185c60_2 *a3, struct s_143185c60_3 *a4)
{
    uint128_t xmm7;
    void *v1, *v7, *v12, *v21, *v23, *v29, *v60, *v61, *v66, *v67, *v68, *v73, *v76, *v86, *v90, *v121,
        *v122, *v126, *v127, *v150, *v151, *v155, *v156;
    uint8_t v2;
    struct s_143185c60_32 *v3;
    struct s_140004b40_0 *v4;
    struct s_143185c60_33 *v5;
    uint32_t v6, v11, v14, v16, v18, v20, v22, v26, v27, v30, v31, v32, v34, v35, v38, v39, v62, v64,
        v71, v72, v75, v77, v78, v79, v81, v83, v84, v85, v88, v91, v92, v93, v94, v95, v97, v98, v99,
        v100, v123, v125, v128, v129, v152, v154;
    uint128_t v8, v45, v52, v106, v113, v135, v142;
    uint64_t v9, v13, v15, v17, v19, v24, v28, v33, v36, v37, v40, v42, v47, v50, v51, v54, v56, v57,
        v63, v65, v69, v80, v82, v89, v96, v101, v103, v107, v110, v111, v115, v117, v118, v124, v130,
        v132, v137, v140, v141, v144, v146, v147, v153, v157, v159, v160;
    struct s_143185c60_34 *v10;
    bool v25, v74, v87, v158;
    v256_t v41, v43, v44, v46, v48, v49, v53, v55, v58, v59, v102, v104, v105, v108, v109, v112, v114,
        v116, v119, v120, v131, v133, v134, v136, v138, v139, v143, v145, v148, v149;
    struct s_143185c60_35 *v70;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[56];
    uint8_t local_110[56];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = (void *)VCALL(a3, 36)(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    *(ptr_u *)local_148 = v3;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if (v3->f0x9c_32 == 0) {
        return (uint64_t)v1;
    }
    if (a3->f0x30_8 == 3) {
        if (a4->f0x20_32 != 0) {
            v4 = ((struct s_140004b40_0 *)(((char *)((void *)v3)) + 120));
            sub_140004b40(v4);
            if (__builtin_expect(!!(v3->f0xe8_8 == 0), 1)) {
                v3->f0xe8_8 = 1;
                *(ptr_u *)&local_148[16] = v4;
                *(ptr_u *)&local_148[24] = a4;
                *(uint64_u *)&local_148[32] = a2;
                sub_142ba2480(local_110, ((struct s_140057970_32 *)(((char *)((void *)v3)) + 192)));
                v5 = ((struct s_1401516f0_0 *)(*(ptr_u *)local_148));
                v6 = v5->f0x9c_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0xa0_64;
                    v8 = v_eq32x4(xmm7, xmm7);
                    *(ptr_u *)&local_148[40] = ((char *)(v7)) + (uint64_t)v6 * 40;
                    *(v256_u *)&local_110[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    v9 = __clobbered_r9;
                    do {
                        v10 = ((struct s_143185c60_34 *)(*(ptr_u *)(((char *)(v7)) + 32)));
                        v11 = *(uint32_u *)&g_149aaefb0;
                        v12 = *(ptr_u *)&g_149aaefb8;
                        if (__builtin_expect(!!(v11 == 0), 0)) {
                            v13 = 0;
                        } else {
                            v13 = 0;
                            while (*(uint32_u *)(((char *)(v12)) + (v13 << 3)) == 0) {
                                v13 = v13 + 1;
                                if (v11 == v13) goto L_b15;
                            }
                        }
                        if ((uint32_t)v13 == v11) goto L_b15;
                        for (;;) {
                            v14 = v10->f0x18_32;
                            local_168 = (uint64_t)v12;
                            *(ptr_u *)&local_148[48] = v7;
                            if (__builtin_expect(!!(v14 != 0), 0)) {
                                v15 = (uint64_t)(uint32_t)v13 << 3;
                                v16 = *(uint32_u *)(local_168 + v15);
                                if (v16 != 0) {
                                    v17 = v10->f0x20_64;
                                    v18 = v14 - 1;
                                    v19 = v16 & v18;
                                    v20 = *(uint32_u *)(v17 + (v19 << 3));
                                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
                                    if (v20 != 0 && v20 != v16) {
                                        v21 = (void *)(v17 + 8);
                                        do {
                                            v19 = (uint32_t)(((uint64_t)v21 + (v19 << 3) - v17) >> 3) & v18;
                                            v22 = *(uint32_u *)(v17 + (v19 << 3));
                                            v9 = (v9 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                                        } while (v22 != 0 && v22 != v16);
                                    }
                                    if ((uint8_t)v9 != 0) {
                                        v23 = (void *)local_168;
                                        v24 = v14;
                                        for (;;) {
                                            v25 = (uint32_t)v24 == 0;
                                            if (__builtin_expect(!!(!v25), 1)) {
                                                v26 = *(uint32_u *)(((char *)(v23)) + v15);
                                                v27 = v24 - 1;
                                                v28 = v26 & v27;
                                                v29 = (void *)(v17 + (v28 << 3));
                                                v30 = *(uint32_u *)v29;
                                                if (__builtin_expect(!!(v30 != v26), 0)) {
                                                    v9 = v30;
                                                    while ((uint32_t)v9 != 0) {
                                                        v28 = (uint32_t)(((uint64_t)v29 - v17 + 8) >> 3) & v27;
                                                        v29 = (void *)(v17 + (v28 << 3));
                                                        v31 = *(uint32_u *)v29;
                                                        if (v31 == v26) {
                                                            v9 = v31;
                                                            goto L_b63;
                                                        }
                                                        v9 = v31;
                                                    }
                                                    if (v10->f0x1c_32 == (uint32_t)v24 * 75 / 100) goto L_b33;
                                                    *(uint32_u *)v29 = v26;
                                                    v10->f0x1c_32 = v10->f0x1c_32 + 1;
                                                    v17 = v10->f0x20_64;
                                                    v32 = v10->f0x18_32;
                                                    v33 = (uint64_t)v29 - v17;
                                                    v34 = v33 >> 3;
                                                    if (v32 != (uint32_t)(v33 >> 3)) {
                                                        for (;;) {
                                                            if (*(uint32_u *)(v17 + ((uint64_t)v34 << 3)) != 0) break;
                                                            v35 = v34 + 1;
                                                            if (v32 == v35) {
                                                                v34 = v32;
                                                                break;
                                                            }
                                                            v34 = v35;
                                                        }
                                                    }
                                                    v36 = v34;
                                                    sub_1405d1570(((void *)(v17 + (v36 << 3) + 4)));
                                                    break;
                                                }
                                                v9 = v30;
                                                for (;;) {
                                                L_b63:
                                                    if ((uint32_t)v24 == (uint32_t)v28) break;
                                                    v37 = (uint32_t)v28;
                                                    if (*(uint32_u *)(v17 + (v37 << 3)) != 0) {
                                                        v24 = v37;
                                                        break;
                                                    }
                                                    v28 = (uint32_t)v28 + 1;
                                                }
                                                v36 = (uint32_t)v24;
                                                break;
                                            }
                                        L_b33:
                                            v38 = v24 << 1;
                                            v39 = v38 < 33 ? 32 : v38;
                                            v40 = sub_144d9c140(4, (uint64_t)v39 << 3);
                                            v41 = *(v256_u *)&local_110[24];
                                            v10->f0x20_64 = v40;
                                            v10->f0x18_32 = v39;
                                            v42 = ((uint64_t)v39 + 7) & 0x1fffffff8;
                                            v43 = zext256_64((uint64_t)v39 - 1);
                                            v44 = v_shuffle64x4(v43, v43, 0, 0, 0, 0);
                                            v45 = trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000);
                                            v46 = xor256(v41, v44);
                                            v47 = 0;
                                            do {
                                                v48 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                                                v49 = or256(v48, v256(0x3, 0x2, 0x1, 0x0));
                                                v50 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                                                v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v8);
                                                if (((uint8_t)v51 & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3)) = 0;
                                                }
                                                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 8) = 0;
                                                }
                                                v52 = v_truncsats32to16x8(zext256_128(v45));
                                                v53 = concat256_128(v52, v_truncsats32to16x8(v_sgt64x4(xor256(v41, v49), v46)));
                                                v54 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v8);
                                                if (((uint8_t)v54 & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 16) = 0;
                                                }
                                                if (((uint8_t)(v54 >> 16) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 24) = 0;
                                                }
                                                v55 = or256(v48, v256(0x7, 0x6, 0x5, 0x4));
                                                v56 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v45));
                                                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v8);
                                                if (((uint8_t)(v57 >> 32) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 32) = 0;
                                                }
                                                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 40) = 0;
                                                }
                                                v58 = v_sgt64x4(xor256(v41, v55), v46);
                                                v59 = concat256_128(v_truncsats32to16x8(v58), v52);
                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 48) = 0;
                                                }
                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                    *(uint32_u *)(v40 + (v47 << 3) + 56) = 0;
                                                }
                                                v47 = v47 + 8;
                                            } while (v42 != v47);
                                            if (!v25) {
                                                v60 = (void *)(v17 + ((uint64_t)(uint32_t)v24 << 3));
                                                v61 = (void *)v17;
                                                do {
                                                    v62 = *(uint32_u *)v61;
                                                    if (v62 == 0) goto continue_b58;
                                                    v63 = v10->f0x20_64;
                                                    v64 = v10->f0x18_32 - 1;
                                                    v65 = v64 & v62;
                                                    v66 = (void *)(v63 + 8);
                                                    while (*(uint32_u *)(v63 + (v65 << 3)) != 0) {
                                                        v65 = (uint32_t)(((uint64_t)v66 + (v65 << 3) - v63) >> 3) & v64;
                                                    }
                                                    v67 = (void *)(v63 + (v65 << 3));
                                                    *(uint32_u *)v67 = v62;
                                                    *(uint32_u *)(((char *)(v67)) + 4) = *(uint32_u *)(((char *)(v61)) + 4);
                                                    *(uint32_u *)v61 = 0;
                                                continue_b58:
                                                    v61 = ((char *)(v61)) + 8;
                                                } while (v61 != v60);
                                            }
                                            if (v17 != 0) {
                                                sub_144d9c130(v17);
                                            }
                                            v24 = v10->f0x18_32;
                                            v17 = v10->f0x20_64;
                                        }
                                        if (*(uint16_u *)(v17 + (v36 << 3) + 6) != 0) {
                                            v68 = (void *)local_168;
                                            local_150 = (uint64_t)v10;
                                            local_158 = v17;
                                            local_160 = v36;
                                            *(uint32_u *)&local_148[12] = *(uint32_u *)(((char *)(v68)) + v15 + 4);
                                            v69 = 0;
                                            do {
                                                v70 = ((struct s_14024d4b0_0 *)(*(ptr_u *)local_148));
                                                v71 = *(uint32_u *)((v69 << 2) + v10->f0x30_64 + ((uint64_t)*(uint16_u *)(v17 + (v36 << 3) + 4) << 2));
                                                for (;;) {
                                                    v72 = v70->f0xb0_32;
                                                    v73 = (void *)v70->f0xb8_64;
                                                    v74 = v72 == 0;
                                                    if (__builtin_expect(!!(!v74), 1)) {
                                                        v75 = v72 - 1;
                                                        v76 = ((char *)(v73)) + ((uint64_t)(v75 & v71) << 3);
                                                        v77 = *(uint32_u *)v76;
                                                        if (v77 != v71) {
                                                            v78 = v77;
                                                            while (v78 != 0) {
                                                                v76 = ((char *)(v73)) + ((uint64_t)((uint32_t)(((uint64_t)v76 - (uint64_t)v73 + 8) >> 3) & v75) << 3);
                                                                v79 = *(uint32_u *)v76;
                                                                if (v79 == v71) goto L_b138;
                                                                v78 = v79;
                                                            }
                                                            if (v70->f0xb4_32 == v72 * 75 / 100) goto L_1431861e0;
                                                            *(uint32_u *)v76 = v71;
                                                            v70->f0xb4_32 = v70->f0xb4_32 + 1;
                                                            v80 = v70->f0xb8_64;
                                                            v81 = v70->f0xb0_32;
                                                            v82 = (uint64_t)v76 - v80;
                                                            v83 = v82 >> 3;
                                                            if (v81 != (uint32_t)(v82 >> 3)) {
                                                                for (;;) {
                                                                    if (*(uint32_u *)(v80 + ((uint64_t)v83 << 3)) != 0) break;
                                                                    v84 = v83 + 1;
                                                                    if (v81 == v84) {
                                                                        v83 = v81;
                                                                        break;
                                                                    }
                                                                    v83 = v84;
                                                                }
                                                            }
                                                            *(uint32_u *)(v80 + ((uint64_t)v83 << 3) + 4) = 0;
                                                        }
                                                        for (;;) {
                                                        L_b138:
                                                            v85 = v70->f0xb0_32;
                                                            v86 = (void *)v70->f0xb8_64;
                                                            v87 = v85 == 0;
                                                            if (__builtin_expect(!!(!v87), 1)) {
                                                                v88 = v85 - 1;
                                                                v89 = v88 & v71;
                                                                v90 = ((char *)(v86)) + (v89 << 3);
                                                                v91 = *(uint32_u *)v90;
                                                                if (__builtin_expect(!!(v91 != v71), 1)) {
                                                                    v92 = v91;
                                                                    while (v92 != 0) {
                                                                        v89 = (uint32_t)(((uint64_t)v90 - (uint64_t)v86 + 8) >> 3) & v88;
                                                                        v90 = ((char *)(v86)) + (v89 << 3);
                                                                        v93 = *(uint32_u *)v90;
                                                                        if (v93 == v71) goto L_b150;
                                                                        v92 = v93;
                                                                    }
                                                                    if (v70->f0xb4_32 == v85 * 75 / 100) goto L_b110;
                                                                    *(uint32_u *)v90 = v71;
                                                                    v70->f0xb4_32 = v70->f0xb4_32 + 1;
                                                                    v86 = (void *)v70->f0xb8_64;
                                                                    v94 = (uint32_t)(((uint64_t)v90 - (uint64_t)v86) >> 3);
                                                                    v95 = v70->f0xb0_32;
                                                                    if (__builtin_expect(!!(v95 == v94), 1)) {
                                                                        v96 = v94;
                                                                        break;
                                                                    }
                                                                    v10 = (struct s_143185c60_34 *)local_150;
                                                                    v17 = local_158;
                                                                    v36 = local_160;
                                                                    v96 = v94;
                                                                    for (;;) {
                                                                        if (*(uint32_u *)(((char *)(v86)) + ((uint64_t)(uint32_t)v96 << 3)) != 0) goto break_b157;
                                                                        v97 = (uint32_t)v96 + 1;
                                                                        if (v95 == v97) {
                                                                            v96 = v95;
                                                                            goto break_b157;
                                                                        }
                                                                        v96 = v97;
                                                                    }
                                                                }
                                                            L_b150:
                                                                if (__builtin_expect(!!(v85 == (uint32_t)v89), 1)) {
                                                                    v96 = v85;
                                                                    break;
                                                                }
                                                                v10 = (struct s_143185c60_34 *)local_150;
                                                                v17 = local_158;
                                                                v36 = local_160;
                                                                for (;;) {
                                                                    v96 = (uint32_t)v89;
                                                                    if (*(uint32_u *)(((char *)(v86)) + (v96 << 3)) != 0) break;
                                                                    v98 = (uint32_t)v89 + 1;
                                                                    if (v85 == v98) {
                                                                        v96 = v85;
                                                                        goto break_b157;
                                                                    }
                                                                    v89 = v98;
                                                                }
                                                                goto break_b157;
                                                            }
                                                        L_b110:
                                                            v99 = v85 << 1;
                                                            v100 = v99 < 33 ? 32 : v99;
                                                            v101 = sub_144d9c140(4, (uint64_t)v100 << 3);
                                                            v102 = *(v256_u *)&local_110[24];
                                                            v70->f0xb8_64 = v101;
                                                            v70->f0xb0_32 = v100;
                                                            v103 = ((uint64_t)v100 + 7) & 0x1fffffff8;
                                                            v104 = zext256_64((uint64_t)v100 - 1);
                                                            v105 = v_shuffle64x4(v104, v104, 0, 0, 0, 0);
                                                            v106 = trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000);
                                                            v107 = 0;
                                                            do {
                                                                v108 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
                                                                v109 = or256(v108, v256(0x3, 0x2, 0x1, 0x0));
                                                                v110 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v109) ^ u128(0x8000000000000000, 0x8000000000000000), v106));
                                                                v111 = v_truncsats32to16x4((((uint128_t)v110 << 64) | v110) ^ v8);
                                                                if (((uint8_t)v111 & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3)) = 0;
                                                                }
                                                                if (((uint8_t)(v111 >> 16) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 8) = 0;
                                                                }
                                                                v112 = xor256(v102, v105);
                                                                v113 = v_truncsats32to16x8(v105);
                                                                v114 = concat256_128(v113, v_truncsats32to16x8(v_sgt64x4(xor256(v102, v109), v112)));
                                                                v115 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 128) ^ v8);
                                                                if (((uint8_t)v115 & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 16) = 0;
                                                                }
                                                                if (((uint8_t)(v115 >> 16) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 24) = 0;
                                                                }
                                                                v116 = or256(v108, v256(0x7, 0x6, 0x5, 0x4));
                                                                v117 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v116) ^ u128(0x8000000000000000, 0x8000000000000000), v106));
                                                                v118 = v_truncsats32to16x4((((uint128_t)v117 << 64) | v117) ^ v8);
                                                                if (((uint8_t)(v118 >> 32) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 32) = 0;
                                                                }
                                                                if (((uint8_t)(v118 >> 48) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 40) = 0;
                                                                }
                                                                v119 = v_sgt64x4(xor256(v102, v116), v112);
                                                                v120 = concat256_128(v_truncsats32to16x8(v119), v113);
                                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 48) = 0;
                                                                }
                                                                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v119, v119, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                                    *(uint32_u *)(v101 + (v107 << 3) + 56) = 0;
                                                                }
                                                                v107 = v107 + 8;
                                                            } while (v103 != v107);
                                                            if (v87) {
                                                                v9 = __clobbered_r9;
                                                            } else {
                                                                v121 = ((char *)(v86)) + ((uint64_t)v85 << 3);
                                                                v122 = v86;
                                                                v9 = __clobbered_r9;
                                                                do {
                                                                    v123 = *(uint32_u *)v122;
                                                                    if (v123 == 0) goto continue_b135;
                                                                    v125 = v70->f0xb0_32 - 1;
                                                                    v124 = v70->f0xb8_64;
                                                                    v9 = v125 & v123;
                                                                    v126 = (void *)(v124 + 8);
                                                                    while (*(uint32_u *)(v124 + (v9 << 3)) != 0) {
                                                                        v9 = (uint32_t)(((uint64_t)v126 + (v9 << 3) - v124) >> 3) & v125;
                                                                    }
                                                                    v127 = (void *)(v124 + (v9 << 3));
                                                                    *(uint32_u *)v127 = v123;
                                                                    *(uint32_u *)(((char *)(v127)) + 4) = *(uint32_u *)(((char *)(v122)) + 4);
                                                                    *(uint32_u *)v122 = 0;
                                                                continue_b135:
                                                                    v122 = ((char *)(v122)) + 8;
                                                                } while (v122 != v121);
                                                            }
                                                            if (v86 != NULL) {
                                                                sub_144d9c130(((uint64_t)(v86)));
                                                                v9 = __clobbered_r9;
                                                            }
                                                        }
                                                        v17 = local_158;
                                                        v36 = local_160;
                                                        v10 = (struct s_143185c60_34 *)local_150;
                                                        break;
                                                    }
                                                L_1431861e0:
                                                    v128 = v72 << 1;
                                                    v129 = v128 < 33 ? 32 : v128;
                                                    v130 = sub_144d9c140(4, (uint64_t)v129 << 3);
                                                    v131 = *(v256_u *)&local_110[24];
                                                    v70->f0xb8_64 = v130;
                                                    v70->f0xb0_32 = v129;
                                                    v132 = ((uint64_t)v129 + 7) & 0x1fffffff8;
                                                    v133 = zext256_64((uint64_t)v129 - 1);
                                                    v134 = v_shuffle64x4(v133, v133, 0, 0, 0, 0);
                                                    v135 = trunc128_256(v134) ^ u128(0x8000000000000000, 0x8000000000000000);
                                                    v136 = xor256(v131, v134);
                                                    v137 = 0;
                                                    do {
                                                        v138 = v_shuffle64x4(zext256_64(v137), zext256_64(v137), 0, 0, 0, 0);
                                                        v139 = or256(v138, v256(0x3, 0x2, 0x1, 0x0));
                                                        v140 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v139) ^ u128(0x8000000000000000, 0x8000000000000000), v135));
                                                        v141 = v_truncsats32to16x4((((uint128_t)v140 << 64) | v140) ^ v8);
                                                        if (((uint8_t)v141 & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3)) = 0;
                                                        }
                                                        if (((uint8_t)(v141 >> 16) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 8) = 0;
                                                        }
                                                        v142 = v_truncsats32to16x8(zext256_128(v135));
                                                        v143 = concat256_128(v142, v_truncsats32to16x8(v_sgt64x4(xor256(v131, v139), v136)));
                                                        v144 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), 128) ^ v8);
                                                        if (((uint8_t)v144 & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 16) = 0;
                                                        }
                                                        if (((uint8_t)(v144 >> 16) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 24) = 0;
                                                        }
                                                        v145 = or256(v138, v256(0x7, 0x6, 0x5, 0x4));
                                                        v146 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v145) ^ u128(0x8000000000000000, 0x8000000000000000), v135));
                                                        v147 = v_truncsats32to16x4((((uint128_t)v146 << 64) | v146) ^ v8);
                                                        if (((uint8_t)(v147 >> 32) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 32) = 0;
                                                        }
                                                        if (((uint8_t)(v147 >> 48) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 40) = 0;
                                                        }
                                                        v148 = v_sgt64x4(xor256(v131, v145), v136);
                                                        v149 = concat256_128(v_truncsats32to16x8(v148), v142);
                                                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 48) = 0;
                                                        }
                                                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v148, v148, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
                                                            *(uint32_u *)(v130 + (v137 << 3) + 56) = 0;
                                                        }
                                                        v137 = v137 + 8;
                                                    } while (v132 != v137);
                                                    if (v74) {
                                                        v9 = __clobbered_r9;
                                                    } else {
                                                        v150 = ((char *)(v73)) + ((uint64_t)v72 << 3);
                                                        v151 = v73;
                                                        v9 = __clobbered_r9;
                                                        do {
                                                            v152 = *(uint32_u *)v151;
                                                            if (v152 == 0) goto continue_b102;
                                                            v153 = v70->f0xb8_64;
                                                            v154 = v70->f0xb0_32 - 1;
                                                            v9 = v154 & v152;
                                                            v155 = (void *)(v153 + 8);
                                                            while (*(uint32_u *)(v153 + (v9 << 3)) != 0) {
                                                                v9 = (uint32_t)(((uint64_t)v155 + (v9 << 3) - v153) >> 3) & v154;
                                                            }
                                                            v156 = (void *)(v153 + (v9 << 3));
                                                            *(uint32_u *)v156 = v152;
                                                            *(uint32_u *)(((char *)(v156)) + 4) = *(uint32_u *)(((char *)(v151)) + 4);
                                                            *(uint32_u *)v151 = 0;
                                                        continue_b102:
                                                            v151 = ((char *)(v151)) + 8;
                                                        } while (v151 != v150);
                                                    }
                                                    if (v73 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v73)));
                                                        v9 = __clobbered_r9;
                                                    }
                                                }
                                            break_b157:
                                                v69 = v69 + 1;
                                                v157 = (uint64_t)v86 + ((uint64_t)(uint32_t)v96 << 3) + 4;
                                                *(uint32_u *)v157 = *(uint32_u *)v157 | *(uint32_u *)&local_148[12];
                                            } while (v69 < *(uint16_u *)(v17 + (v36 << 3) + 6));
                                        }
                                    }
                                }
                            }
                            v7 = *(ptr_u *)&local_148[48];
                            v12 = (void *)local_168;
                            v13 = (uint32_t)v13 + 1;
                            for (;;) {
                                v158 = (uint32_t)v13 == v11;
                                if ((uint32_t)v13 >= v11) {
                                    if (v158) goto L_b15;
                                } else if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v13 << 3)) != 0) break;
                                v13 = (uint32_t)v13 + 1;
                            }
                        }
                    L_b15:
                        v7 = ((char *)(v7)) + 40;
                    } while ((uint64_t)v7 != *(uint64_u *)&local_148[40]);
                }
                sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_110)));
                v4 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_148[16]));
                a4 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_148[24]));
                a2 = *(uint64_u *)&local_148[32];
            }
            sub_144d9dab0(v4);
            *(ptr_u *)local_110 = local_148;
            v3 = ((struct s_140005d90_0 *)(*(ptr_u *)local_148));
            *(ptr_u *)local_b8 = local_110;
            *(ptr_u *)&local_110[8] = a4;
            *(uint64_u *)&local_110[16] = a2;
            *(ptr_u *)&local_b8[8] = (void *)sub_143186b40;
            *(ptr_u *)&local_b8[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            v159 = (uint64_t)local_b8;
            v160 = 0;
            v1 = (void *)sub_1447b3270(v3, ((struct s_140007b80_0 *)(v159)), v160);
            return (uint64_t)v1;
        }
    }
    *(ptr_u *)local_110 = local_148;
    *(ptr_u *)&local_110[8] = a4;
    *(uint64_u *)&local_110[16] = a2;
    *(ptr_u *)local_d8 = local_110;
    *(ptr_u *)&local_d8[8] = (void *)sub_143186b90;
    *(ptr_u *)&local_d8[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    v159 = (uint64_t)local_d8;
    v160 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v1 = (void *)sub_1447b3270(v3, ((struct s_140007b80_0 *)(v159)), v160);
    return (uint64_t)v1;
}

uint64_t class_1463d1380__vf32(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    struct s_143186960_32 *v3;
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = (void *)VCALL(a3, 36)(a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        local_50 = (uint64_t)v3;
        if (v3 != NULL && v3->f0x9c_32 != 0) {
            *(ptr_u *)local_48 = &local_50;
            *(uint64_u *)&local_48[8] = a4;
            *(ptr_u *)local_30 = local_48;
            *(ptr_u *)&local_30[8] = (void *)sub_143186a30;
            *(uint64_u *)&local_48[16] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v1 = (void *)sub_1447b3270(v3, ((struct s_140007b80_0 *)(local_30)), 1);
        }
    }
    return (uint64_t)v1;
}

int32_t class_1463d1380__vf33(uint64_t a1, struct s_143186a00_1 *a2, uint32_t a3)
{
    uint64_t r9;
    uint64_t v1;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    if (a3 > 2) {
        if (a3 - 5 <= 1) {
            return 0;
        }
        v1 = 0;
    } else {
        v1 = (r9 & 0xffffffffffffff00) | 1;
    }
    return sub_14527f5c0(a2, 0, 0, v1);
}

int32_t sub_143186a30(struct s_143186a30_0 *a1, uint32_t a2)
{
    struct s_143186a30_32 *v1;
    uint32_t v2, v6, v11, v14, v15;
    struct s_143186a30_33 *v3;
    void *v4, *v13;
    uint64_t v5, v7, v8, v12, v16;
    struct s_143186a30_34 *v9;
    struct s_143186a30_35 *v10;

    v1 = ((struct s_1401516f0_0 *)(*(ptr_u *)a1->f0x0_64));
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0xa0_64;
    v3 = (struct s_143186a30_33 *)a1->f0x8_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v6 = v3->f0x4_32;
    v7 = v3->f0x8_64;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v4)) + v8 + 32)));
        if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v9->f0x8_64)), v9->f0x10_16, a2, v6, v7) != 0) break;
        v8 = v8 + 40;
        if (v5 == v8) {
            return 0;
        }
    }
    v10 = (struct s_143186a30_35 *)a1->f0x10_64;
    v11 = v10->f0x4_32;
    if (v11 != v10->f0x0_32) {
        v12 = v11;
        v13 = (void *)v10->f0x8_64;
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v10->f0x4_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v13, ((void *)(v10->f0x8_64)), (uint64_t)v15 << 2);
        }
        v16 = v10->f0x8_64;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144d9c130(v16);
        }
        v10->f0x8_64 = (uint64_t)v13;
        v10->f0x0_32 = v14;
        v12 = v10->f0x4_32;
    }
    v10->f0x4_32 = v12 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = a2;
    return 0;
}

int8_t sub_143186b40(struct s_143186b40_0 *a1, uint32_t a2)
{
    struct s_143186b40_33 *v1;
    uint32_t v2;
    void *v3;

    if ((uint8_t)sub_144376820(((struct s_14024d4b0_34 *)(*(uint64_u *)a1->f0x0_64)), a2, *(uint32_u *)(a1->f0x8_64 + 32)) != 0) {
        v1 = (struct s_143186b40_33 *)a1->f0x10_64;
        v2 = v1->f0x4_32;
        if (__builtin_expect(!!(v2 >= v1->f0x0_32), 0)) {
            return 1;
        }
        v3 = (void *)v1->f0x8_64;
        v1->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2)) = a2;
    }
    return 0;
}

int8_t sub_143186b90(struct s_143186b90_0 *a1, uint32_t a2)
{
    struct s_143186b90_32 *v1;
    uint32_t v2, v6, v11;
    struct s_143186b90_33 *v3;
    void *v4, *v12;
    uint64_t v5, v7, v8;
    struct s_143186b90_34 *v9;
    struct s_143186b90_35 *v10;

    v1 = ((struct s_1401516f0_0 *)(*(ptr_u *)a1->f0x0_64));
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0xa0_64;
    v3 = (struct s_143186b90_33 *)a1->f0x8_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v6 = v3->f0x4_32;
    v7 = v3->f0x8_64;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v4)) + v8 + 32)));
        if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v9->f0x8_64)), v9->f0x10_16, a2, v6, v7) != 0) break;
        v8 = v8 + 40;
        if (v5 == v8) {
            return 0;
        }
    }
    v10 = (struct s_143186b90_35 *)a1->f0x10_64;
    v11 = v10->f0x4_32;
    if (__builtin_expect(!!(v11 >= v10->f0x0_32), 0)) {
        return 1;
    }
    v12 = (void *)v10->f0x8_64;
    v10->f0x4_32 = v11 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = a2;
    return 0;
}

int32_t sub_143186c30(struct s_143186c30_0 *a1)
{
    struct s_1447b3270_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (struct s_1447b3270_0 *)a1->f0x0_64;
    local_58 = (uint64_t)v1;
    v2 = a1->f0x10_64;
    v3 = a1->f0x8_64;
    local_64 = 0;
    local_60 = v2;
    *(ptr_u *)local_30 = &local_58;
    *(uint64_u *)&local_30[8] = v3;
    *(ptr_u *)&local_30[16] = &local_60;
    *(ptr_u *)&local_30[24] = &local_64;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_143186cf0;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1447b3270(v1, ((struct s_140007b80_0 *)(local_50)), 1);
    v4 = local_64;
    a1->f0x18_32 = v4;
    return v4 << 2;
}

int32_t sub_143186cc0(struct s_143186cc0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->f0x18_32 << 2;
    memcpy(a2, ((void *)(a1->f0x10_64)), v1);
    return v1;
}

int32_t sub_143186cf0(struct s_143186cf0_0 *a1, uint32_t a2)
{
    struct s_143186cf0_32 *v1;
    uint32_t v2, v6, v11;
    struct s_143186cf0_33 *v3;
    void *v4, *v10, *v12;
    uint64_t v5, v7, v8;
    struct s_143186cf0_34 *v9;

    v1 = ((struct s_1401516f0_0 *)(*(ptr_u *)a1->f0x0_64));
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0xa0_64;
    v3 = (struct s_143186cf0_33 *)a1->f0x8_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v6 = v3->f0x4_32;
    v7 = v3->f0x8_64;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_142ba2590_38 *)(*(ptr_u *)(((char *)(v4)) + v8 + 32)));
        if ((uint8_t)sub_144376750(((struct s_144376750_0 *)(v9->f0x8_64)), v9->f0x10_16, a2, v6, v7) != 0) break;
        v8 = v8 + 40;
        if (v5 == v8) {
            return 0;
        }
    }
    v10 = (void *)a1->f0x18_64;
    v11 = *(uint32_u *)v10;
    v12 = *(ptr_u *)a1->f0x10_64;
    *(uint32_u *)v10 = v11 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = a2;
    return 0;
}

int8_t sub_143186d90(struct s_143186d90_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401b5a00(((struct s_140005d90_0 *)(a1->f0x10_64)), a2);
    v2 = a1->f0x8_32;
    if (v2 != (uint32_t)v1) {
        return sub_144e06070(((struct class_146699e40 *)(a1->f0x0_64)), v2, (uint32_t)v1);
    }
    return 1;
}

uint64_t sub_143186dc0(struct s_143186dc0_0 *a1, void *a2)
{
    return ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, *(uint32_u *)a2);
}

void sub_143186de0(struct s_143186de0_0 *a1, struct s_143186de0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x58_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x50_64 = a2->f0x50_64;
        a1->f0x58_64 = v1;
        a1->f0x60_64 = a2->f0x60_64;
    }
    return;
}

uint64_t sub_143186e30(struct s_143186e30_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

void sub_143186e50(void *a1, void *a2, struct s_143186ec0_1 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (void *)a5;
    v2 = (void *)VCALL(a2, 36)(a2);
    *(v256_u *)local_48 = *(v256_u *)v1;
    sub_143186ec0(&local_4c, a3, v2, a4, ((uint64_t)(local_48)));
    *(uint32_u *)a1 = local_4c;
    return;
}

void sub_143186ec0(void *a1, struct s_143186ec0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v7, v11, v12, v14, v16, v22, v36, v44, v45, v61, v69, v70, v71, v72, v78, v94, v95,
        v96, v99;
    uint8_t v2;
    struct s_143186ec0_32 *v3;
    struct s_143186ec0_33 *v5;
    uint32_t v6, v18, v20, v21, v24, v25, v28, v30, v31, v32, v33, v34, v35, v37, v38, v41, v43, v46,
        v47, v49, v50, v53, v55, v56, v57, v58, v59, v60, v66, v67, v68, v73, v75, v76, v79, v81, v83,
        v84, v85, v88, v89, v90, v91, v92, v97;
    struct s_143186ec0_38 *v8;
    uint16_t v9;
    struct s_143186ec0_40 *v10, *v13;
    void *v15, *v19, *v26, *v29, *v39, *v40, *v42, *v51, *v54, *v62, *v63, *v65, *v82, *v86;
    struct s_143186ec0_41 *v17;
    uint128_t v23, v27, v48, v52, v77, v87;
    struct s_143186ec0_45 *v64;
    struct s_143186ec0_46 *v74;
    struct s_143186ec0_47 *v80;
    struct s_143186ec0_48 *v93;
    bool v98;
    uint8_t local_98[8];
    uint8_t local_90[80];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(uint8_t *)&g_14a95df40;
    *(uint64_u *)&local_90[48] = a4;
    *(ptr_u *)&local_90[72] = a1;
    v2 = *(uint8_t *)(((char *)(a3)) + v1 + 192);
    if (v2 == 255) {
        *(uint64_u *)&local_90[64] = 0;
    } else {
        *(uint64_u *)&local_90[64] = *(uint64_u *)(((char *)(a3)) + ((uint64_t)v2 << 3) + 16);
    }
    if (a2->f0x10_64 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
        return;
    }
    if (a2->f0x18_64 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
        return;
    }
    v3 = ((struct s_140001550_33 *)(*(ptr_u *)&local_90[48]));
    *(ptr_u *)&local_90[40] = a2;
    v4 = (((uint64_t)v3->f0x4_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&local_90[64]));
    *(ptr_u *)&local_90[16] = ((char *)((void *)local_98)) - v4;
    sub_142ba2480(local_90, ((struct s_140057970_32 *)(((char *)((void *)v5)) + 192)));
    v6 = v5->f0x9c_32;
    if (v6 == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    } else if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_90[40] + 24) + 24) == 0) {
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)&local_90[64] + 160);
        *(uint64_u *)&local_90[24] = v7;
        *(uint64_u *)&local_90[8] = v7 + (uint64_t)v6 * 40;
        do {
            v8 = ((struct s_143186ec0_38 *)(*(ptr_u *)(*(uint64_u *)&local_90[40] + 24)));
            v9 = v8->f0x18_16;
            if (v9 == 0) goto continue_b83;
            v10 = (struct s_143186ec0_40 *)v8->f0x10_64;
            v11 = *(uint64_u *)(*(uint64_u *)&local_90[24] + 24);
            v12 = v9;
            v13 = v10;
            do {
                v14 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + (v14 << 4);
                v16 = *(uint64_u *)v15;
                v12 = v16 >= v11 ? v14 : ~v14 + v12;
                v13 = (struct s_143186ec0_40 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v10 + ((uint32_t)v9 << 4) || v13->f0x0_64 != v11) goto continue_b83;
            v17 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_90[40]));
            v18 = v17->f0x0_32;
            v19 = (void *)v17->f0x8_64;
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v20 = v18 << 4;
            } else {
                v21 = v18 - 1;
                v22 = *(uint64_u *)v13->f0x8_64;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = (uint32_t)v22 >> 7;
                for (;;) {
                    v25 = v24 & v21;
                    v26 = ((char *)(v19)) + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = ((char *)(v26)) + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint64_u *)(((char *)(v29)) + (uint64_t)v31 * 24) != v22) goto continue_143187072;
                            v32 = v31 | (v25 << 4);
                            if (v32 == -1) {
                                v20 = v18 << 4;
                                goto L_b27;
                            }
                            v33 = v18 << 4;
                            if (v32 == v33) {
                                v20 = v32;
                                goto L_b27;
                            }
                            v20 = v32;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto L_b27;
                                v34 = v20 + 1;
                                if (v33 == v34) {
                                    v20 = v33;
                                    goto L_b27;
                                }
                                v20 = v34;
                            }
                        continue_143187072:
                            v35 = (v30 - 1) & v30;
                            v30 = v35;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v24 = v25 + 1;
                }
                v20 = v18 << 4;
            }
        L_b27:
            v36 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24;
            if (v36 == (uint64_t)(v18 & 0xfffffff) * 400) {
                *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
                sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_90)));
                return;
            }
            v37 = *(uint32_u *)(*(uint64_u *)&local_90[48] + 4);
            if (v37 == 0) {
                v38 = 0;
            } else {
                v39 = *(ptr_u *)(*(uint64_u *)&local_90[48] + 8);
                v40 = ((char *)(v19)) + (v36 + 16);
                v41 = *(uint32_u *)(((char *)(v40)) + 8);
                v42 = *(ptr_u *)(((char *)(v40)) + 16);
                *(ptr_u *)&local_90[56] = ((char *)(v39)) + ((uint64_t)v37 << 2);
                v43 = v41 << 4;
                *(uint32_u *)&local_90[32] = v41 - 1;
                v44 = (uint64_t)(v41 & 0xfffffff) * 400 + 16;
                v38 = 0;
                v45 = 0;
                do {
                    if (v41 == 0) {
                        v46 = 0;
                    } else {
                        v47 = *(uint32_u *)v39;
                        v48 = (uint8_t)v47 & 0x7f;
                        v49 = v47 >> 7;
                        for (;;) {
                            v50 = v49 & *(uint32_u *)&local_90[32];
                            v51 = ((char *)(v42)) + (uint64_t)v50 * 400;
                            v52 = *(uint128_t *)v51;
                            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v53 != 0) {
                                v54 = ((char *)(v51)) + 16;
                                v55 = (uint16_t)v53;
                                do {
                                    v56 = ctz32(v55);
                                    if (*(uint32_u *)(((char *)(v54)) + (uint64_t)v56 * 24) != v47) goto continue_1431871bc;
                                    v57 = v56 | (v50 << 4);
                                    if (v57 == -1 || v57 == v43) {
                                        v46 = v43;
                                        goto L_b43;
                                    }
                                    v58 = v57;
                                    do {
                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v58 >> 4) * 400 + (v58 & 0xf)))), 0)) {
                                            v46 = v58;
                                            goto L_b43;
                                        }
                                        v59 = v58 + 1;
                                        v58 = v59;
                                    } while (v43 != v58);
                                    v46 = v43;
                                    goto L_b43;
                                continue_1431871bc:
                                    v60 = (v55 - 1) & v55;
                                    v55 = v60;
                                } while (v55 != 0);
                            }
                            if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                            v49 = v50 + 1;
                        }
                        v46 = v43;
                    }
                L_b43:
                    v61 = (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf) * 24 + 16;
                    if (v61 == v44) {
                        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
                        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_90)));
                        return;
                    }
                    v62 = *(ptr_u *)&local_90[16];
                    v63 = ((char *)(v42)) + v61;
                    *(ptr_u *)(((char *)(v62)) + (v45 << 3)) = ((char *)(v63)) + 8;
                    v38 = *(uint32_u *)(((char *)(v63)) + 12) < *(uint32_u *)(*(uint64_u *)(((char *)(v62)) + ((int64_t)(int32_t)v38 << 3)) + 4) ? (uint32_t)v45 : v38;
                    v39 = ((char *)(v39)) + 4;
                    v45 = v45 + 1;
                } while ((uint64_t)v39 != *(uint64_u *)&local_90[56]);
            }
            v64 = ((struct s_1400262f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_90[16] + ((int64_t)(int32_t)v38 << 3))));
            v65 = (void *)v64->f0x8_64;
            v66 = v64->f0x0_32 << 4;
            if (v66 == 0) {
                v67 = 0;
            } else {
                v67 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 80 + (v67 & 0xf)))) break;
                    v68 = v67 + 1;
                    if (v66 == v68) {
                        v67 = v66;
                        break;
                    }
                    v67 = v68;
                }
            }
            v69 = (uint64_t)v66 * 5;
            v70 = (uint64_t)(v67 >> 4) * 80 + ((uint64_t)(v67 & 0xf) << 2);
            if (v70 == v69) goto continue_b83;
            v71 = v38;
            *(uint64_u *)&local_90[32] = v69 + 16;
            *(uint64_u *)&local_90[56] = v71;
            v72 = v70 + 16;
            do {
                v73 = *(uint32_u *)(((char *)(v65)) + v72);
                v74 = ((struct s_140001550_33 *)(*(ptr_u *)&local_90[48]));
                *(uint32_u *)*(uint64_u *)&local_90[72] = v73;
                v75 = v74->f0x4_32;
                v76 = v73 >> 7;
                v77 = (uint8_t)v73 & 0x7f;
                v78 = 0;
                v79 = 1;
                for (;;) {
                continue_b55:
                    if (v78 != v75) {
                        if (v78 == v71) {
                            v78 = v78 + 1;
                            continue;
                        }
                        v80 = ((struct s_1400262f0_0 *)(*(ptr_u *)(*(uint64_u *)&local_90[16] + (v78 << 3))));
                        v81 = v80->f0x0_32;
                        if (__builtin_expect(!!(v81 != 0), 0)) {
                            v82 = (void *)v80->f0x8_64;
                            v83 = v81 - 1;
                            v84 = v76;
                            for (;;) {
                                v85 = v84 & v83;
                                v86 = ((char *)(v82)) + (uint64_t)v85 * 80;
                                v87 = *(uint128_t *)v86;
                                v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v88 != 0), 0)) {
                                    v89 = (uint16_t)v88;
                                    do {
                                        v90 = ctz32(v89);
                                        if (*(uint32_u *)(((char *)(v86)) + ((uint64_t)v90 << 2) + 16) != v73) goto continue_143187389;
                                        v71 = *(uint64_u *)&local_90[56];
                                        v91 = v90 | (v85 << 4);
                                        v79 = v79 + (v91 != -1);
                                        if (v91 == -1) goto break_b68;
                                        v78 = v78 + 1;
                                        goto continue_b55;
                                    continue_143187389:
                                        v92 = (v89 - 1) & v89;
                                        v89 = v92;
                                    } while (v89 != 0);
                                }
                                if (__builtin_expect(!!(movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0)) != 0), 1)) {
                                    v71 = *(uint64_u *)&local_90[56];
                                    break;
                                }
                                v84 = v85 + 1;
                            }
                        }
                    }
                break_b68:
                    if (v79 == v75) {
                        if ((uint8_t)sub_140a9e210(((struct s_140005d90_0 *)(*(uint64_u *)&local_90[64])), v73) != 0) {
                            v93 = (struct s_143186ec0_48 *)a5;
                            v94 = v93->f0x0_64;
                            v95 = v93->f0x8_64;
                            if (v94 == 0) {
                                v96 = ((fn_t)v95)(*(uint64_u *)&local_90[72]);
                            } else {
                                v96 = ((fn_t)v95)(v94, *(uint64_u *)&local_90[72]);
                            }
                            if (__builtin_expect(!!((uint8_t)v96 != 0), 0)) {
                                sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_90)));
                                return;
                            }
                        }
                    }
                    if (v67 == v66) {
                        v97 = v66;
                        break;
                    }
                    v97 = v67 + 1;
                    for (;;) {
                        v98 = v97 == v66;
                        if (v97 >= v66) {
                            if (v98) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v97 >> 4) * 80 + (v97 & 0xf)))) goto break_b82;
                        v97 = v97 + 1;
                    }
                    v97 = v66;
                    break;
                }
            break_b82:
                v72 = (uint64_t)(v97 >> 4) * 80 + ((uint64_t)(v97 & 0xf) << 2) + 16;
                v67 = v97;
            } while (v72 != *(uint64_u *)&local_90[32]);
        continue_b83:
            v99 = *(uint64_u *)&local_90[24] + 40;
            *(uint64_u *)&local_90[24] = v99;
        } while (v99 != *(uint64_u *)&local_90[8]);
        *(uint32_u *)*(uint64_u *)&local_90[72] = 0;
    }
    sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_90)));
    return;
}
