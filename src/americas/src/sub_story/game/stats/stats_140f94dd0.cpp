#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/script/script_1401989b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/script/script_140198f40.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1403e2150.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/scene/scene_145108370.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/task/ai_1453b7e50.h"
#include "americas/src/sub_story/game/task/ai_1453b7e70.h"
#include "americas/src/sub_story/game/physics/physics_1455a20d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

int8_t sub_140f94dd0(struct s_140f94dd0_0 *a1, struct s_140f94dd0_1 *a2, struct s_145064d90_0 *a3)
{
    uint128_t xmm7;
    uint64_t v1, v5, v6, v7, v10, v12, v14, v15, v18, v19, v20, v21, v23, v24, v27, v30, v32, v36, v37,
        v38, v40, v42, v48, v52, v54, v61, v68, v72, v77, v81, v82, v85, v87, v88, v91, v98, v110, v111;
    uint16_t v2, v3, v13, v33;
    void *v4, *v8, *v9, *v11, *v16, *v22, *v26, *v34, *v51, *v62, *v78, *v100, *v108, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127;
    uint32_t v17, v35, v41, v43, v44, v45, v46, v49, v53, v55, v57, v58, v59, v60, v63, v64, v65, v66,
        v67, v69, v70, v93, v95, v96, v97, v102, v103, v104, v105, v106, v107, v109;
    struct s_140f94dd0_32 *v25;
    struct s_140f94dd0_33 *v28;
    uint128_t v29, v76, v83;
    struct s_140f94dd0_34 *v31;
    int32_t v39;
    struct s_140f94dd0_35 *v47, *v56, *v71, *v92, *v94, *v101;
    uint8_t v50;
    v256_t v73, v74, v75, v79, v80, v84, v86, v89, v90;
    struct s_140f94dd0_36 *v99;
    uint32_t local_9c;
    uint8_t local_98[48];

    *(ptr_u *)&local_98[16] = a3;
    v1 = ((uint64_t)(sub_145064d90(a3)));
    a1->f0x28_32 = v1;
    a1->f0x20_64 = (uint64_t)a2;
    v2 = a2->f0x10_16;
    if (a1->f0x1a_16 < v2) {
        v3 = a1->f0x18_16;
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v2 << 3;
        v1 = sub_144d9c140(8, v5);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v6 = (uint64_t)v3 << 3;
            v7 = 0;
            for (;;) {
                v8 = (void *)(v1 + v7);
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                }
                v7 = v7 + 8;
                if (v6 == v7) break;
            }
        }
        if (__builtin_expect(!!(v3 != v2), 0)) {
            v10 = (uint32_t)v3 << 3;
            v11 = (void *)(v1 + v10);
            v12 = v5 - v10;
            do {
                if (v11 != NULL) {
                    *(uint64_u *)v11 = 0;
                }
                v11 = ((char *)(v11)) + 8;
                v12 = v12 - 8;
            } while (v12 != 0);
        }
        v13 = a1->f0x1a_16;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint32_t)v13 << 3;
            v15 = 0;
            for (;;) {
                v16 = *(ptr_u *)(((char *)(v4)) + v15);
                if (v16 != NULL) {
                    VCALL(v16, 2)(v16);
                }
                v15 = v15 + 8;
                if (v14 == v15) break;
            }
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x1a_16 = v2;
        a1->f0x10_64 = v1;
    }
    v17 = (v1 & 0xffffffffffffff00) | 1;
    a1->f0x18_16 = v2;
    *(uint128_t *)local_98 = 0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        local_9c = v17;
    } else {
        local_9c = v17;
        v18 = 0;
        v19 = 0;
        do {
            v20 = a2->f0x8_64 + v18;
            v21 = sub_1453b7e50(*(uint32_u *)v20, (uint16_t)*(uint32_u *)(v20 + 8), *(uint32_u *)(v20 + 4));
            v22 = (void *)sub_1453b7e70(v21);
            v23 = v19 << 3;
            v24 = a1->f0x10_64 + v23;
            v25 = ((struct s_140198620_0 *)(*(ptr_u *)v24));
            if (v25 != v22) {
                if (v22 != NULL) {
                    VCALL(v22, 1)(v22);
                    v25 = ((struct s_140198620_0 *)(*(ptr_u *)v24));
                }
                if (v25 != NULL) {
                    VCALL(v25, 2)(v25);
                }
                *(ptr_u *)v24 = v22;
                v25 = ((struct s_140198620_0 *)(*(ptr_u *)(a1->f0x10_64 + v23)));
            }
            if (v25 == NULL) {
                v26 = (void *)sub_140f958a0();
                v27 = a1->f0x10_64 + v23;
                v28 = ((struct s_140f94dd0_33 *)(*(ptr_u *)v27));
                if (v28 != v26) {
                    if (v26 != NULL) {
                        VCALL(v26, 1)(v26);
                        v28 = ((struct s_140f94dd0_33 *)(*(ptr_u *)v27));
                    }
                    if (v28 != NULL) {
                        VCALL(v28, 2)(v28);
                    }
                    *(ptr_u *)v27 = v26;
                    v28 = ((struct s_140f94dd0_33 *)(*(ptr_u *)(a1->f0x10_64 + v23)));
                }
                if (v28 == NULL) {
                    local_9c = 0;
                } else {
                    v28->f0x70_64 = v21;
                    sub_140f959b0(v28, v21);
                    sub_140f96150(((struct s_140198620_0 *)(*(uint64_u *)(a1->f0x10_64 + v23))), ((struct s_140f96150_1 *)(a2->f0x8_64 + v18)), *(uint64_u *)&local_98[16], a1->f0x28_32, ((uint64_t)(local_98)));
                }
            } else {
                if (v25->f0x98_8 == 0) {
                    sub_140f95ce0(v25, 0);
                    v25 = ((struct s_140198620_0 *)(*(ptr_u *)(a1->f0x10_64 + v23)));
                }
                if (v25->f0x99_8 == 0) {
                    sub_140f95b00(v25);
                }
            }
            v19 = v19 + 1;
            v18 = v18 + 40;
        } while (v2 != v19);
    }
    if (__builtin_expect(!!(a2->f0x20_16 != 0), 1)) {
        v29 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_98[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v30 = 0;
        do {
            v31 = (struct s_140f94dd0_34 *)sub_140f95800();
            if (__builtin_expect(!!(v31 == NULL), 1)) {
                local_9c = 0;
            } else {
                v32 = a2->f0x18_64 + v30 * 24;
                v33 = *(uint16_u *)(v32 + 16);
                if (v31->f0x0_32 < v33) {
                    v34 = (void *)sub_144d9c140(8, (uint32_t)v33 << 4);
                    v35 = v31->f0x4_32;
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        memcpy(v34, ((void *)(v31->f0x8_64)), (uint64_t)v35 << 4);
                    }
                    v36 = v31->f0x8_64;
                    if (__builtin_expect(!!(v36 != 0), 0)) {
                        sub_144d9c130(v36);
                    }
                    v31->f0x8_64 = (uint64_t)v34;
                    v31->f0x0_32 = v33;
                }
                if (v33 != 0) {
                    v37 = 0;
                    do {
                        v38 = *(uint64_u *)(v32 + 8) + (v37 << 3);
                        v39 = *(uint32_u *)(v38 + 4);
                        if (v39 == -1 || v39 >= a1->f0x18_16) goto continue_b52;
                        v40 = *(uint64_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v39 << 3));
                        if (v40 == 0) goto continue_b52;
                        v41 = *(uint32_u *)v38;
                        if (v41 == 0) {
                            v42 = 0;
                        } else {
                            v43 = a1->f0x0_32;
                            if (v43 == 0) {
                                v42 = 0;
                            } else {
                                v44 = v43 - 1;
                                v45 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                                v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                                v47 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                                v48 = ((v46 >> 16) ^ v46) & v44;
                                v49 = *(uint32_u *)(((char *)((void *)v47)) + (v48 << 4));
                                v50 = v49 != 0;
                                if (__builtin_expect(!!(v49 != 0 && v49 != v41), 0)) {
                                    v51 = ((char *)((void *)v47)) + 16;
                                    do {
                                        v48 = (uint32_t)(((v48 << 4) + (uint64_t)v51 - (uint64_t)v47) >> 4) & v44;
                                        v52 = v48 << 4;
                                        v53 = *(uint32_u *)(((char *)((void *)v47)) + v52);
                                        v50 = v53 != 0;
                                    } while (v53 != 0 && v53 != v41);
                                }
                                if (v50 != 0) {
                                    v54 = *(uint64_u *)(((char *)((void *)v47)) + (v48 << 4) + 8);
                                    sub_140f95790(v31, v54, v40);
                                    goto continue_b52;
                                }
                                v42 = 0;
                            }
                        }
                        sub_140f95790(v31, v42, v40);
                    continue_b52:
                        v37 = v37 + 1;
                    } while (v37 != v33);
                }
                for (;;) {
                    v55 = a1->f0x0_32;
                    v56 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                    if (__builtin_expect(!!(v55 != 0), 1)) {
                        v57 = *(uint32_u *)v32;
                        v58 = v55 - 1;
                        v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                        v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                        v61 = ((v60 >> 16) ^ v60) & v58;
                        v62 = ((char *)((void *)v56)) + (v61 << 4);
                        v63 = *(uint32_u *)v62;
                        if (v63 != v57) {
                            v64 = v63;
                            while (v64 != 0) {
                                v61 = (uint32_t)(((uint64_t)v62 - (uint64_t)v56 + 16) >> 4) & v58;
                                v62 = ((char *)((void *)v56)) + (v61 << 4);
                                v65 = *(uint32_u *)v62;
                                if (v65 == v57) goto L_b141;
                                v64 = v65;
                            }
                            if (a1->f0x4_32 != v55 * 75 / 100) break;
                            v66 = v55;
                            goto L_b99;
                        }
                        for (;;) {
                        L_b141:
                            if (v55 == (uint32_t)v61) {
                                v67 = v55;
                                break;
                            }
                            v68 = (uint32_t)v61;
                            if (*(uint32_u *)(((char *)((void *)v56)) + (v68 << 4)) == 0) goto continue_140f9568c;
                            *(ptr_u *)(((char *)((void *)v56)) + ((uint64_t)(uint32_t)v68 << 4) + 8) = v31;
                            goto continue_b94;
                        continue_140f9568c:
                            v61 = (uint32_t)v61 + 1;
                        }
                        *(ptr_u *)(((char *)((void *)v56)) + ((uint64_t)v67 << 4) + 8) = v31;
                        goto continue_b94;
                    }
                    v66 = 0;
                L_b99:
                    v69 = v55 << 1;
                    v70 = v69 < 33 ? 32 : v69;
                    v71 = (struct s_140f94dd0_35 *)sub_144d9c140(8, (uint64_t)v70 << 4);
                    a1->f0x8_64 = (uint64_t)v71;
                    a1->f0x0_32 = v70;
                    v72 = ((uint64_t)v70 + 7) & 0xfffffffffffffff8;
                    v73 = zext256_64((uint64_t)v70 - 1);
                    v74 = v_shuffle64x4(v73, v73, 0, 0, 0, 0);
                    v75 = xor256(v74, *(v256_u *)&local_98[16]);
                    v76 = trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v77 = 0;
                    v78 = ((char *)((void *)v71)) + 112;
                    do {
                        v79 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                        v80 = or256(v79, *(v256_u *)&g_145f43780);
                        v81 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v76));
                        v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v29);
                        if (((uint8_t)v82 & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 112) = 0;
                        }
                        if (((uint8_t)(v82 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 96) = 0;
                        }
                        v83 = v_truncsats32to16x8(zext256_128(v76));
                        v84 = concat256_128(v83, v_truncsats32to16x8(v_sgt64x4(xor256(v80, *(v256_u *)&local_98[16]), v75)));
                        v85 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128) ^ v29);
                        if (((uint8_t)v85 & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 80) = 0;
                        }
                        if (((uint8_t)(v85 >> 16) & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 64) = 0;
                        }
                        v86 = or256(v79, *(v256_u *)&g_145f437a0);
                        v87 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v86) ^ u128(0x8000000000000000, 0x8000000000000000), v76));
                        v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v29);
                        if (((uint8_t)(v88 >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 48) = 0;
                        }
                        if (((uint8_t)(v88 >> 48) & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 32) = 0;
                        }
                        v89 = v_sgt64x4(xor256(v86, *(v256_u *)&local_98[16]), v75);
                        v90 = concat256_128(v_truncsats32to16x8(v89), v83);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128) ^ v29) >> 32) & 1) != 0) {
                            *(uint32_u *)(((char *)(v78)) - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v29) >> 48) & 1) != 0) {
                            *(uint32_u *)v78 = 0;
                        }
                        v77 = v77 + 8;
                        v78 = ((char *)(v78)) + 128;
                    } while (v72 != v77);
                    if (__builtin_expect(!!(v66 != 0), 0)) {
                        v91 = ((uint64_t)v66 << 4) + (uint64_t)v56;
                        v92 = v56;
                        do {
                            v93 = v92->f0x0_32;
                            if (v93 == 0) goto continue_b65;
                            v94 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                            v95 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
                            v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
                            v97 = a1->f0x0_32 - 1;
                            v98 = ((v96 >> 16) ^ v96) & v97;
                            v99 = ((struct s_140057970_32 *)(((char *)((void *)v94)) + (v98 << 4)));
                            if (__builtin_expect(!!(v99->f0x0_32 != 0), 0)) {
                                v100 = ((char *)((void *)v94)) + 16;
                                for (;;) {
                                    v98 = (uint32_t)(((v98 << 4) + (uint64_t)v100 - (uint64_t)v94) >> 4) & v97;
                                    v99 = ((struct s_140057970_32 *)(((char *)((void *)v94)) + (v98 << 4)));
                                    if (v99->f0x0_32 == 0) break;
                                }
                            }
                            v99->f0x0_32 = v93;
                            v99->f0x8_64 = v92->f0x8_64;
                            v92->f0x0_32 = 0;
                        continue_b65:
                            v92 = ((struct s_140057970_32 *)(((char *)((void *)v92)) + 16));
                        } while ((uint64_t)v92 != v91);
                    }
                    if (v56 != NULL) {
                        sub_144d9c130(((uint64_t)(v56)));
                    }
                }
                *(uint32_u *)v62 = v57;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v101 = (struct s_140f94dd0_35 *)a1->f0x8_64;
                v102 = a1->f0x0_32;
                v103 = (uint32_t)(((uint64_t)v62 - (uint64_t)v101) >> 4);
                if (v102 == v103) {
                    v104 = v103;
                    *(ptr_u *)(((char *)((void *)v101)) + ((uint64_t)v104 << 4) + 8) = v31;
                } else {
                    v105 = v103;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v101)) + ((uint64_t)v105 << 4)) != 0) {
                            *(ptr_u *)(((char *)((void *)v101)) + ((uint64_t)v105 << 4) + 8) = v31;
                            goto continue_b94;
                        }
                        v106 = v105 + 1;
                        v105 = v106;
                    } while (v102 != v105);
                    v107 = v102;
                    *(ptr_u *)(((char *)((void *)v101)) + ((uint64_t)v107 << 4) + 8) = v31;
                }
            }
        continue_b94:
            v30 = v30 + 1;
        } while (v30 < a2->f0x20_16);
    }
    v108 = *(ptr_u *)&local_98[8];
    v109 = *(uint32_u *)local_98;
    if (v109 != 0) {
        v110 = (uint64_t)v109 * 272;
        v111 = 0;
        for (;;) {
            v112 = ((char *)(v108)) + v111;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v112)), 0)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = ((char *)(v112)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v113)), 0)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = ((char *)(v112)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v114)), 0)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = ((char *)(v112)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v115)), 0)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = ((char *)(v112)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v116)), 0)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = ((char *)(v112)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v117)), 0)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = ((char *)(v112)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v118)), 0)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = ((char *)(v112)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v119)), 0)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = ((char *)(v112)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v120)), 0)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = ((char *)(v112)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v121)), 0)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = ((char *)(v112)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v122)), 0)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = ((char *)(v112)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v123)), 0)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v112)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v124)), 0)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v112)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v112)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v112)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v111 = v111 + 272;
            if (v110 == v111) break;
        }
    }
    if (v108 != NULL) {
        sub_144d9c130(((uint64_t)(v108)));
    }
    return (uint8_t)local_9c & 1;
}

void sub_140f95790(struct s_140f95790_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        sub_1458073f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 4);
    *(uint64_u *)v4 = a2;
    *(uint64_u *)(((char *)(v4)) + 8) = a3;
    return;
}

void *sub_140f95800(void)
{
    struct s_140f95800_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e57528));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_140438820(v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_140f958a0(void)
{
    struct s_140f958a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_146682370 *)((struct class_146682370 *)v10))->ctor();
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

struct class_146682370 *class_146682370::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_146682370_vtbl *)((void *)&g_146682370));
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0xffffffff;
    this->f0x88_64 = 0x3f800000ffffffff;
    this->f0x90_64 = 0;
    this->f0x97_32 = 0;
    return this;
}

void *sub_140f959b0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v7, v9, v12;
    uint32_t v3, v4, v5, v10, v11, v13;
    void *v8;

    v1 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (uint32_t)(v2 >> 33) ^ (uint32_t)v2;
    for (;;) {
        v4 = *(uint32_u *)&g_149edd990;
        if (v4 == 0) goto continue_b11;
        v5 = v4 - 1;
        v6 = *(uint64_u *)&g_149edd998;
        v7 = v5 & v3;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (__builtin_expect(!!(v9 != a2), 0)) {
            for (;;) {
                if (v9 == 0) break;
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
                if (v9 == a2) goto L_b14;
            }
            if (*(uint32_u *)&g_149edd994 == v4 * 75 / 100) goto continue_b11;
            *(uint32_u *)&g_149edd994 = *(uint32_u *)&g_149edd994 + 1;
            *(uint64_u *)v8 = a2;
            v6 = *(uint64_u *)&g_149edd998;
            v10 = *(uint32_u *)&g_149edd990;
            v11 = (uint32_t)(((uint64_t)v8 - v6) >> 4);
            if (v10 == v11) {
                v12 = v11;
                break;
            }
            v12 = v11;
            do {
                if (*(uint64_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4)) != 0) {
                    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                    return a1;
                }
                v13 = (uint32_t)v12 + 1;
                v12 = v13;
            } while (v10 != v13);
            v12 = v10;
            break;
        }
        for (;;) {
        L_b14:
            if (v4 == (uint32_t)v7) break;
            v12 = (uint32_t)v7;
            if (*(uint64_u *)(v6 + (v12 << 4)) != 0) {
                *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
                return a1;
            }
            v7 = (uint32_t)v7 + 1;
        }
        v12 = v4;
        break;
    continue_b11:
        sub_140f966c0(v4 << 1);
    }
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v12 << 4) + 8) = a1;
    return a1;
}

void sub_140f95b00(struct s_140f95b00_0 *a1)
{
    struct s_140f95b00_32 *v1;
    struct s_140f95b00_33 *v2;
    uint32_t v3;
    struct s_140f95b00_35 *v4;
    uint64_t v5;

    v1 = (struct s_140f95b00_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f95b00_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x7c_32;
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)(v2->f0x20_64 + 224)));
    if (v3 < v4->f0x8_16) {
        v5 = sub_140f95b70(v1, ((struct s_1400906e0_33 *)((uint64_t)v3 * 88 + v4->f0x0_64)));
        if (__builtin_expect(!!(v5 != 0), 0)) {
            a1->f0x28_64 = v5;
        }
        sub_1450519d0(a1, ((struct s_140194660_32 *)(v2)));
    }
    a1->f0x99_8 = 1;
    return;
}

uint64_t sub_140f95b70(struct s_140f95b70_0 *a1, struct s_1401987c0_1 *a2)
{
    struct s_140f95b70_32 *v1;
    uint64_t v2, v5, v6, v7, v11;
    struct s_140f96120_0 *v3;
    uint32_t v4;
    struct s_144dd3550_0 *v8;
    struct s_140f95b70_33 *v9;
    int8_t v10;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[12];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140f95b70_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1401987c0(((struct s_1401decb0_36 *)(v1)), a2);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = (struct s_140f96120_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), (uint32_t)v2, 150);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_140f96120(v3, ((struct s_1401cbc20_1 *)(local_60)));
    v4 = *(uint32_u *)&local_60[8];
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return (uint64_t)v3;
    }
    v5 = (uint64_t)v4 << 3;
    local_b0 = *(uint64_u *)local_60;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(local_b0 + v6);
        v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_145213fe0((uint8_t)v7, (uint32_t)(v7 >> 32), ((struct s_140196350_32 *)(local_a0)));
        v9 = (struct s_140f95b70_33 *)sub_144dd3550(v8, *(uint32_u *)local_a0, 322);
        if (v9 == NULL) goto continue_b14;
        sub_140198bb0(((struct s_140198bb0_0 *)(local_a0)), ((char *)((void *)v9)) + 5, v9->f0x4_8);
        v10 = *(uint8_t *)&local_a0[23];
        if (v10 != -128) {
            v11 = *(uint64_u *)local_a0;
            if (v11 != 0) {
                sub_14114d220(((struct s_14114d230_0 *)(&local_78)), ((void *)(v10 < 0 ? (uint64_t)local_a0 : v11)));
                local_88 = local_78;
                sub_145335670(&local_88, &local_a8);
                if (local_a8 == v1->f0xa8_64) {
                    sub_1401989b0(((struct s_1401989b0_0 *)(local_a0)));
                    return (uint64_t)v3;
                }
            }
        }
        sub_1401989b0(((struct s_1401989b0_0 *)(local_a0)));
    continue_b14:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}

void sub_140f95ce0(struct s_140f95ce0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v7, *v8, *v10, *v11, *v36;
    struct s_145108370_0 *v3;
    struct s_140f95ce0_32 *v4;
    uint32_t v5, v6;
    v256_t v9;
    uint128_t v12, v13, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37;
    uint64_t v14;
    struct s_140f95ce0_33 *v15;
    struct s_140f95ce0_34 *v16;
    struct s_140f95ce0_35 *v17;
    uint16_t v18;
    float v20, v23;
    uint8_t local_e8[64];

    if (((a1->f0x98_8 ^ 1) | a2) != 1) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x98_8 = 0;
    }
    v1 = ((char *)((void *)a1)) + 80;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (struct s_145108370_0 *)a1->f0x20_64;
    v4 = (struct s_140f95ce0_32 *)sub_145108370(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = a1->f0x7c_32;
        v6 = v4->f0x134_32;
        if (v5 < v6) {
            if (v5 > 255 || (int32_t)v6 <= (int32_t)v5) {
                return;
            }
            v7 = *(ptr_u *)(v4->f0x138_64 + ((uint64_t)v5 << 3));
            if (v7 == NULL) {
                return;
            }
            v8 = ((char *)(v7)) + 16;
            v9 = *(v256_u *)v8;
            v10 = ((char *)(v7)) + 48;
            *(v256_u *)v1 = *(v256_u *)v10;
            *(v256_u *)v2 = v9;
            a1->f0x98_8 = 1;
            v11 = (void *)a1->f0x28_64;
            if (v11 != NULL && *(uint8_t *)(((char *)(v11)) + 8) != 0 && (*(uint8_t *)(((char *)(v11)) + 9) & 2) == 0) {
                return;
            }
            if (a1->f0x14_32 == 0) {
                v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v14 = 0;
                v15 = (struct s_140f95ce0_33 *)(uint64_t)v5;
                v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v16 = ((struct s_140f95ce0_34 *)(*(ptr_u *)(a1->f0x18_64 + (v14 << 3))));
                    if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)v15 & 0xffffffffffffff00) | v16->f0x20_8) == 0), 0)) {
                        v15 = (struct s_140f95ce0_33 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16->f0x21_8);
                        if ((uint8_t)sub_144da4370(((uint8_t)(v15))) == 0) goto L_b16;
                    }
                    v15 = (struct s_140f95ce0_33 *)v16->f0x0_64;
                    if (v15 != NULL) {
                        if (__builtin_expect(!!(v15->f0x30_8 != 4), 0)) {
                            VCALL(v15, 71)(v15, local_e8);
                            v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                            v12 = v_fmin_x86_32x4(*(uint128_t *)local_e8, v12);
                            v13 = v_fmax_x86_32x4(*(uint128_t *)&local_e8[16], v13);
                        } else {
                            v17 = (struct s_140f95ce0_35 *)sub_144fbbe70(v15->f0x9c_32);
                            if (v17 == NULL) {
                                v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                            } else {
                                v18 = *(uint16_u *)(v17->f0x40_64 + 32);
                                if (v18 == 10 || v18 == 6) {
                                    v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                                } else {
                                    sub_140f96080(local_e8, v17, 1);
                                    v19 = sub_140686df0(v17->f0x8_64);
                                    v20 = 0.5f * as_f32((uint32_t)v19);
                                    v21 = insert128(0x3f000000, as_u32(v20), 0, 32);
                                    v22 = sub_1411243c0(v17->f0x8_64);
                                    v23 = f32_fma(-0.5f, as_f32((uint32_t)v19), -0.0f);
                                    v24 = insert128(v19, as_u32(v23), 0, 32);
                                    if ((v17->f0x96_8 & 0x40) == 0) {
                                        v25 = v_shuffle32x4(0, v24, 4, 1, 2, 3);
                                        v23 = v20;
                                    } else {
                                        v25 = v_shuffle32x4(0, v21, 4, 1, 2, 3);
                                    }
                                    v26 = *(uint128_t *)local_e8;
                                    v27 = *(uint128_t *)&local_e8[48];
                                    v28 = *(uint128_t *)&local_e8[16];
                                    v29 = (uint32_t)v25;
                                    v30 = *(uint128_t *)&local_e8[32];
                                    v31 = (uint32_t)v22;
                                    v32 = v_fmuladd32x4(v30, v_shuffle32x4(0, v25, 0, 1, 6, 3), v_fmuladd32x4(v28, v_shuffle32x4(0, v25, 0, 5, 2, 3), v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v27)));
                                    v33 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(0, v28, v_fmuladd32x4(v26, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v27)));
                                    v15 = (struct s_140f95ce0_33 *)__clobbered_rcx;
                                    v12 = v_fmin_x86_32x4(v33, v_fmin_x86_32x4(v32, v12));
                                    v13 = v_fmax_x86_32x4(v33, v_fmax_x86_32x4(v32, v13));
                                }
                            }
                        }
                    }
                L_b16:
                    v14 = v14 + 1;
                    if (v14 >= a1->f0x14_32) break;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, v13)) & 7) != 0) {
                return;
            }
            v34 = v_shuffle32x4(v12, v12, 0, 1, 6, 5);
            v35 = v_shuffle32x4(v13, v13, 0, 1, 6, 5);
            *(uint128_t *)v2 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)v8)), *(uint128_u *)v2, 0, 1, 2, 7);
            v36 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v36 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)(((char *)(v7)) + 32))), *(uint128_u *)v36, 0, 1, 2, 7);
            *(uint128_t *)v1 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)v10)), *(uint128_u *)v1, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmin_x86_32x4(v35, v_fmax_x86_32x4(v34, *(uint128_u *)(((char *)(v7)) + 64))), *(uint128_u *)(((char *)((void *)a1)) + 96), 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a1)) + 96) = v37;
            return;
        }
    }
    if (v3 != NULL) {
        v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 32), 4, 5, 6, 3);
        *(uint128_t *)v2 = v37;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v37;
        *(uint128_t *)v1 = v37;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v37;
    }
    return;
}

int8_t sub_140f96080(void *a1, struct s_140f96080_1 *a2, uint8_t a3)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4;
    void *v5;

    sub_145310bd0(a2, a1);
    v1 = sub_140686df0(a2->f0x8_64);
    v2 = a2->f0x96_8;
    if (a3 == 0) {
        v3 = *(uint64_u *)(a2->f0x40_64 + 24);
        if (__builtin_expect(!!((v2 & 0x40) != 0), 0)) {
            if (v3 == 0) {
                v4 = as_f32((uint32_t)v1) * -0.5f;
                v5 = ((char *)(a1)) + 48;
                *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
                return v2;
            }
            v4 = as_f32((uint32_t)v1 ^ 0x80000000);
            v5 = ((char *)(a1)) + 48;
            *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
            return v2;
        }
        if (v3 != 0) {
            v4 = as_f32((uint32_t)v1);
            v5 = ((char *)(a1)) + 48;
            *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
            return v2;
        }
    } else if ((v2 & 0x40) != 0) {
        v4 = as_f32((uint32_t)v1) * -0.5f;
        v5 = ((char *)(a1)) + 48;
        *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
        return v2;
    }
    v4 = as_f32((uint32_t)v1) * 0.5f;
    v5 = ((char *)(a1)) + 48;
    *(uint128_t *)v5 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a1)) + 16), v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)v5)));
    return v2;
}

void sub_140f96120(struct s_140f96120_0 *a1, struct s_140f96120_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 10;
    v1 = a1->f0xa_8;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 11 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 12) - (uint64_t)a1;
    return;
}

void sub_140f96150(struct s_140f96150_0 *a1, struct s_140f96150_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140f96150_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v32, v35, v37, v38, v39, v40, v41, v43, v44, v45, v46, v63, v64, v65, v66, v67, v71,
        v72, v73, v74, v76, v77, v78, v83;
    uint64_t v3, v20, v42, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v68, v79, v84, v85,
        v86;
    void *v9, *v13, *v16, *v23, *v33, *v36, *v57, *v58, *v60, *v61, *v62, *v69, *v75, *v82;
    uint128_t v10, v14, v34, v70;
    uint8_t v31;
    struct s_140f96150_32 *v80;
    uint16_t v81;
    struct s_144850830_0 *v87;
    uint64_t local_60;

    v1 = (struct s_140f96150_33 *)a5;
    v2 = a2->f0x0_32;
    *(uint128_u *)&a1->f0x78_32 = *(uint128_u *)a2;
    a1->f0x88_32 = a2->f0x10_32;
    v3 = v2 == a4 ? a3 : 0;
    a1->f0x20_64 = v3;
    if (v3 == 0) {
        if (v1->f0x4_32 != 0) {
            v4 = v1->f0x0_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
                v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
                v8 = (v7 >> 16) ^ v7;
                v9 = (void *)v1->f0x8_64;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v5;
                    v13 = ((char *)(v9)) + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v2) goto continue_140f9622d;
                            v19 = (v12 << 4) | v18;
                            if (v19 == -1) goto break_b12;
                            v20 = *(uint64_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                            a1->f0x20_64 = v20;
                            if (v20 != 0) goto L_b44;
                            goto break_b12;
                        continue_140f9622d:
                            v21 = (v17 - 1) & v17;
                            v17 = v21;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    break_b12:
        a1->f0x20_64 = ((uint64_t)(sub_1455a20d0(v2, 1)));
        for (;;) {
            v22 = v1->f0x0_32;
            v23 = (void *)v1->f0x8_64;
            if (v22 == 0) {
                v24 = 0;
                v25 = 0;
            } else {
                v26 = a1->f0x78_32;
                v27 = v22 - 1;
                v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v30 = (v29 >> 16) ^ v29;
                v31 = (uint8_t)v30 & 0x7f;
                v32 = (v30 >> 7) & v27;
                for (;;) {
                    v33 = ((char *)(v23)) + (uint64_t)v32 * 272;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        v36 = ((char *)(v33)) + 16;
                        local_60 = (uint64_t)v36;
                        v37 = (uint16_t)v35;
                        for (;;) {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) == v26) {
                                v39 = v22 << 4;
                                v40 = v38 | (v32 << 4);
                                if (v40 == v39) goto L_b44;
                                v41 = v39 - 1;
                                v42 = v40;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)((uint32_t)v42 >> 4) * 272 + ((uint32_t)v42 & 0xf)))) goto L_b44;
                                    if (v41 == (uint32_t)v42) goto L_b44;
                                    v42 = (uint32_t)(v42 + 1);
                                }
                            }
                            v43 = (v37 - 1) & v37;
                            if (v43 == 0) break;
                            v37 = v43;
                        }
                    }
                    v44 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    if (v44 != 0) break;
                    v32 = (v32 + 1) & v27;
                }
                v45 = v1->f0x4_32;
                if (v45 != v22 * 1392 / 100) break;
                v24 = v45;
                v25 = v22;
            }
            v46 = v24 << 1;
            v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
            v48 = (v47 >> 1) | v47;
            v49 = (v48 >> 2) | v48;
            v50 = (v49 >> 4) | v49;
            v51 = (v50 >> 8) | v50;
            v52 = ((v51 >> 16) | v51) + 1;
            v53 = (v52 >> 4) * 272;
            v54 = sub_144d9c140(16, v53);
            v1->f0x8_64 = v54;
            v1->f0x0_32 = (uint32_t)(v52 >> 4);
            v55 = 0;
            do {
                *(uint64_u *)(v54 + v55) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
                v55 = v55 + 272;
            } while (v53 != v55);
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v56 = (uint64_t)v25 * 272 + (uint64_t)v23;
                v57 = v23;
                for (;;) {
                    v58 = ((char *)(v57)) + 16;
                    local_60 = (uint64_t)v58;
                    v59 = 0;
                    do {
                        v60 = ((char *)(v57)) + v59;
                        if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b35;
                        v61 = (void *)v1->f0x8_64;
                        v62 = ((char *)(v58)) + (v59 << 4);
                        v63 = *(uint32_u *)v62;
                        v64 = v1->f0x0_32 - 1;
                        v65 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
                        v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                        v67 = (v66 >> 16) ^ v66;
                        v68 = (v67 >> 7) & v64;
                        for (;;) {
                            v69 = ((char *)(v61)) + v68 * 272;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 != 0) break;
                            v68 = ((uint32_t)v68 + 1) & v64;
                        }
                        v72 = ctz32(v71);
                        *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v67 & 0x7f;
                        *(uint128_u *)(((char *)(v69)) + (v72 << 4) + 16) = *(uint128_u *)v62;
                        *(uint8_t *)v60 = 128;
                    continue_b35:
                        v59 = v59 + 1;
                    } while (v59 != 16);
                    v57 = ((char *)(v57)) + 272;
                    if ((uint64_t)v57 == v56) break;
                }
            }
            if (v23 != NULL) {
                sub_144d9c130(((uint64_t)(v23)));
            }
        }
        v73 = ctz32(v44);
        *(uint8_t *)(((char *)(v33)) + v73) = v31;
        v1->f0x4_32 = v1->f0x4_32 + 1;
        v74 = (v32 << 4) | v73;
        v75 = (void *)v1->f0x8_64;
        v76 = v1->f0x0_32 << 4;
        if (v74 == v76) {
            v77 = v74;
        } else {
            v77 = v74;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) break;
                v78 = v77 + 1;
                if (v76 == v78) {
                    v77 = v76;
                    break;
                }
                v77 = v78;
            }
        }
        v79 = ((v77 & 0xf) << 4) + ((uint64_t)v75 + (uint64_t)(v77 >> 4) * 272);
        *(uint32_u *)(v79 + 16) = a1->f0x78_32;
        *(uint64_u *)(v79 + 24) = a1->f0x20_64;
    }
L_b44:
    sub_140f95b00(a1);
    v80 = ((struct s_140f96150_32 *)(*(ptr_u *)&g_149e575a0));
    v81 = a2->f0x20_16;
    if ((int32_t)(v80->f0xc_32 - (v80->f0x10_32 + v81)) < 0) {
        return;
    }
    if (a1->f0x14_32 < v81) {
        if (a1->f0x10_32 < v81) {
            v82 = (void *)sub_144d9c140(8, (uint64_t)v81 << 3);
            v83 = a1->f0x14_32;
            if (__builtin_expect(!!(v83 != 0), 0)) {
                memcpy(v82, ((void *)(a1->f0x18_64)), (uint64_t)v83 << 3);
            }
            v84 = a1->f0x18_64;
            if (__builtin_expect(!!(v84 != 0), 0)) {
                sub_144d9c130(v84);
            }
            a1->f0x18_64 = (uint64_t)v82;
            a1->f0x10_32 = v81;
        }
    }
    a1->f0x14_32 = v81;
    if (v81 == 0) {
        sub_140f95ce0(a1, 0); return;
    }
    v85 = 0;
    v86 = 0;
    do {
        v87 = (struct s_144850830_0 *)sub_140198f40();
        if (v87 != NULL) {
            sub_144850830(v87, ((struct s_144850830_1 *)(a2->f0x18_64 + v85)));
            *(ptr_u *)(a1->f0x18_64 + (v86 << 3)) = v87;
        }
        v86 = v86 + 1;
        v85 = v85 + 24;
    } while (v81 != v86);
    sub_140f95ce0(a1, 0); return;
}

void sub_140f966c0(uint32_t a1)
{
    void *v1, *v12, *v19, *v27;
    uint32_t v2, v3, v24;
    int64_t v4, v6, v11, v18, v20, v21, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    struct s_140f966c0_32 *v26;

    v1 = *(ptr_u *)&g_149edd998;
    v2 = *(uint32_u *)&g_149edd990;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_149edd998 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_149edd990 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = ((char *)(v12)) + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = *(uint64_u *)v19;
        if (v20 == 0) goto continue_b16;
        v21 = *(uint64_u *)&g_149edd998;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = *(uint32_u *)&g_149edd990 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = (struct s_140f966c0_32 *)(v21 + (v25 << 4));
        if (__builtin_expect(!!(v26->f0x0_64 != 0), 0)) {
            v27 = (void *)(v21 + 16);
            for (;;) {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v21) >> 4) & v24;
                v26 = (struct s_140f966c0_32 *)(v21 + (v25 << 4));
                if (v26->f0x0_64 == 0) break;
            }
        }
        v26->f0x0_64 = v20;
        v26->f0x8_64 = *(uint64_u *)(((char *)(v19)) + 8);
        *(uint64_u *)v19 = 0;
    continue_b16:
        v19 = ((char *)(v19)) + 16;
    } while ((uint64_t)v19 != v18);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
