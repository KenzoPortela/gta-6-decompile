#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145071950(void *a1, struct s_145071950_1 *a2, struct s_145071950_2 *a3, uint8_t a4)
{
    uint64_t v1, v5, v10, v11, v13, v19, v27, v35, v39, v40, v43, v44, v45, v52, v58, v59, v61, v66, v74,
        v86, v87, v88;
    float v2;
    uint32_t v3, v6, v8, v18, v22, v23, v24, v28, v29, v30, v32, v34, v37, v38, v41, v47, v53, v54, v56,
        v65, v69, v70, v71, v75, v76, v77, v79, v81, v83, v84, v90;
    int8_t v4;
    struct s_145071950_38 *v7, *v82;
    int32_t v9, v42, v57, v85;
    void *v12, *v17, *v46, *v60, *v89;
    v256_t v14, v15, v48, v49, v50, v62, v63, v91, v92;
    uint8_t v16, v31, v64, v78;
    struct s_145071950_41 *v20;
    struct s_145071950_40 *v21;
    struct s_145071950_42 *v25;
    struct s_145071950_45 *v26;
    uint128_t v33, v80;
    struct s_145071950_33 *v36, *v55;
    struct s_145071950_43 *v51;
    struct s_145071950_36 *v67;
    struct s_145071950_35 *v68;
    struct s_145071950_37 *v72;
    struct s_145071950_44 *v73;
    uint8_t local_468[48];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[120];
    uint8_t local_380[344];
    uint8_t local_228[120];
    uint8_t local_1b0[344];

    if (((*(uint32_u *)&g_14abbef44 != a2->f0x630_32) | a4) != 0) {
        v1 = *(uint64_u *)(a2->f0x0_64 + 568);
        if (v1 != (uint64_t)class_146488ca0__vf71) {
            ((fn_t)v1)(a2, a3, a1);
        } else {
            class_146488ca0__vf71((struct class_146488ca0 *)a2, a3, a1);
        }
        if (a2->f0x228_8 == 1) {
            v2 = a2->f0x200_f32;
            if (v2 > 0.0f) {
                a3->f0xb4_f32 = v2;
            }
            v3 = a2->f0x204_32;
            if (v3 != 0) {
                a3->f0x78_32 = v3;
            }
            v4 = a2->f0x227_8;
            v5 = a2->f0x218_64;
            if (((v5 == 0) | (v4 == -128)) == 0) {
                a3->f0xb8_64 = v4 < 0 ? (uint64_t)&a2->f0x218_64 : v5;
            }
        }
        v6 = *(uint32_u *)&g_14abbef44;
        sub_145072400(local_3f8, a3);
        v7 = (struct s_145071950_38 *)a3->f0x48_64;
        *(uint128_t *)&local_3f8[64] = *(uint128_t *)((void *)a3 + 64);
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        }
        *(uint128_t *)&local_3f8[80] = *(uint128_t *)((void *)a3 + 80);
        *(uint16_u *)&local_3f8[96] = a3->f0x60_16;
        *(uint8_t *)&local_3f8[98] = a3->f0x62_8;
        *(uint128_u *)&local_3f8[99] = 0;
        *(uint8_t *)&local_3f8[115] = 0;
        v9 = a3->f0x74_32;
        *(uint32_u *)&local_3f8[116] = v9;
        if (v9 != 0) {
            v10 = (int64_t)v9 << 2;
            v11 = 0;
            for (;;) {
                v12 = (void *)a3 + v11;
                v13 = (uint64_t)local_468 + v11;
                *(uint8_t *)(v13 + 214) = *(uint8_t *)(v12 + 102);
                *(uint16_u *)(v13 + 212) = *(uint16_u *)(v12 + 100);
                *(uint8_t *)(v13 + 215) = 0;
                v11 = v11 + 4;
                if (v10 == v11) break;
            }
        }
        memcpy(local_380, (void *)a3 + 120, 208);
        *(uint32_u *)&local_380[208] = a3->f0x148_32;
        v14 = *(v256_u *)((void *)a3 + 336);
        v15 = *(v256_u *)((void *)a3 + 368);
        *(v256_u *)&local_380[280] = *(v256_u *)((void *)a3 + 400);
        *(v256_u *)&local_380[248] = v15;
        *(v256_u *)&local_380[216] = v14;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_380[312] = a3->f0x1b0_64;
            if (v16 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_380[312] = a3->f0x1b0_64;
        }
        *(uint64_u *)&local_380[320] = a3->f0x1b8_64;
        *(uint128_t *)&local_380[328] = *(uint128_t *)((void *)a3 + 448);
        a2->f0x64d_64 = *(uint64_u *)&local_3f8[13];
        v17 = (void *)a2 + 1600;
        *(uint128_t *)v17 = *(uint128_t *)local_3f8;
        v18 = *(uint32_u *)&local_3f8[40];
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) {
            v20 = NULL;
        } else {
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v21 == NULL) {
                v20 = NULL;
            } else {
                v22 = v21->f0x30_32;
                v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                v20 = (struct s_145071950_41 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
            }
        }
        v24 = a2->f0x668_32;
        v25 = (struct s_145071950_42 *)((uint64_t)v24 & 0x1ffff);
        if ((uint64_t)v25 != 0x1ffff) {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v28 = v26->f0x30_32;
                v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2));
                v27 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26->f0x8_32 * (uint32_t)(uint64_t)v25 + v26->f0x0_64 : 0;
            }
        } else {
            v27 = 0;
        }
        if (v27 != (uint64_t)v20) {
            if (v20 == NULL) {
                v30 = 0x1ffff;
            } else {
                v31 = v20->f0x30_8;
                v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
                v32 = (uint32_t)(((uint64_t)v20 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                v30 = (((uint32_t)v31 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
            }
            a2->f0x668_32 = v30;
        }
        v33 = a2->f0x66c_32;
        v34 = *(uint32_u *)&local_3f8[44];
        local_438 = v34;
        local_428 = v33;
        if ((uint8_t)sub_144fdb170(&local_428, &local_438) != 0) {
            a2->f0x66c_32 = v34;
        }
        a2->f0x670_64 = *(uint64_u *)&local_3f8[48];
        v35 = *(uint64_u *)&local_3f8[64];
        if (a2->f0x680_64 != v35) {
            v36 = (struct s_145071950_33 *)a2->f0x688_64;
            *(uint64_u *)&local_468[40] = *(uint64_u *)&local_3f8[72];
            if (v36 != NULL) {
                v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v36, 1)(v36, __noarg, v25);
                    v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v36, 2)(v36);
                    }
                }
            }
            v39 = *(uint64_u *)&local_468[40];
            a2->f0x680_64 = v35;
            a2->f0x688_64 = v39;
            if (v39 != 0) {
                v40 = *(uint64_u *)&local_468[40] + 8;
                v41 = atomic_add32(v40, 1);
            }
        }
        *(uint128_t *)((void *)a2 + 1680) = *(uint128_t *)&local_3f8[80];
        a2->f0x6a2_8 = *(uint8_t *)&local_3f8[98];
        a2->f0x6a0_16 = *(uint16_u *)&local_3f8[96];
        a2->f0x6a3_8 = 0;
        if ((void *)v17 != local_3f8) {
            v42 = *(uint32_u *)&local_3f8[116];
            a2->f0x6b4_32 = v42;
            if (v42 != 0) {
                v43 = (int64_t)v42 << 2;
                v44 = 0;
                for (;;) {
                    v45 = (uint64_t)local_468 + v44;
                    v46 = (void *)a2 + v44;
                    *(uint8_t *)(v46 + 1702) = *(uint8_t *)(v45 + 214);
                    *(uint16_u *)(v46 + 1700) = *(uint16_u *)(v45 + 212);
                    *(uint8_t *)(v46 + 1703) = 0;
                    v44 = v44 + 4;
                    if (v43 == v44) break;
                }
            }
        }
        memcpy((void *)a2 + 1720, local_380, 208);
        v47 = *(uint32_u *)&local_380[208];
        a2->f0x788_32 = v47;
        v48 = *(v256_u *)&local_380[216];
        v49 = *(v256_u *)&local_380[248];
        v50 = *(v256_u *)&local_380[280];
        *(v256_u *)((void *)a2 + 2000) = v50;
        *(v256_u *)((void *)a2 + 1968) = v49;
        *(v256_u *)((void *)a2 + 1936) = v48;
        *(uint128_t *)&a2->f0x7f0_64 = *(uint128_t *)&local_380[312];
        *(uint128_t *)((void *)a2 + 2048) = *(uint128_t *)&local_380[328];
        a2->f0x630_32 = v6;
        v51 = *(ptr_u *)&local_3f8[72];
        if (v51 == NULL) {
            v52 = v47;
        } else {
            v53 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
            if (v53 != 1) {
                v52 = v47;
            } else {
                v52 = VCALL(v51, 1)(v51, trunc128_256(v49), trunc128_256(v50));
                v54 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
                if (v54 == 1) {
                    v52 = VCALL(v51, 2)(v51);
                }
            }
        }
    } else {
        sub_145072400(local_228, (void *)a2 + 1600);
        v55 = (struct s_145071950_33 *)a2->f0x688_64;
        *(uint128_t *)&local_228[64] = *(uint128_t *)&a2->f0x680_64;
        if (v55 != NULL) {
            v56 = atomic_add32((uint64_t)&v55->f0x8_32, 1);
        }
        *(uint128_t *)&local_228[80] = *(uint128_t *)((void *)a2 + 1680);
        *(uint16_u *)&local_228[96] = a2->f0x6a0_16;
        *(uint8_t *)&local_228[98] = a2->f0x6a2_8;
        *(uint128_u *)&local_228[99] = 0;
        *(uint8_t *)&local_228[115] = 0;
        v57 = a2->f0x6b4_32;
        *(uint32_u *)&local_228[116] = v57;
        if (v57 != 0) {
            v58 = (int64_t)v57 << 2;
            v59 = 0;
            for (;;) {
                v60 = (void *)a2 + v59;
                v61 = (uint64_t)local_468 + v59;
                *(uint8_t *)(v61 + 678) = *(uint8_t *)(v60 + 1702);
                *(uint16_u *)(v61 + 676) = *(uint16_u *)(v60 + 1700);
                *(uint8_t *)(v61 + 679) = 0;
                v59 = v59 + 4;
                if (v58 == v59) break;
            }
        }
        memcpy(local_1b0, (void *)a2 + 1720, 208);
        *(uint32_u *)&local_1b0[208] = a2->f0x788_32;
        v62 = *(v256_u *)((void *)a2 + 1936);
        v63 = *(v256_u *)((void *)a2 + 1968);
        *(v256_u *)&local_1b0[280] = *(v256_u *)((void *)a2 + 2000);
        *(v256_u *)&local_1b0[248] = v63;
        *(v256_u *)&local_1b0[216] = v62;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_1b0[312] = a2->f0x7f0_64;
            if (v64 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_1b0[312] = a2->f0x7f0_64;
        }
        *(uint64_u *)&local_1b0[320] = a2->f0x7f8_64;
        *(uint128_t *)&local_1b0[328] = *(uint128_t *)((void *)a2 + 2048);
        a3->f0xd_64 = *(uint64_u *)&local_228[13];
        *(uint128_t *)a3 = *(uint128_t *)local_228;
        v65 = *(uint32_u *)&local_228[40];
        v66 = (uint64_t)v65 & 0x1ffff;
        if (v66 == 0x1ffff) {
            v67 = NULL;
        } else {
            v68 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3));
            if (v68 == NULL) {
                v67 = NULL;
            } else {
                v69 = v68->f0x30_32;
                v70 = *(uint32_u *)(v68->f0x28_64 + (v66 << 2));
                v67 = (struct s_145071950_36 *)((((v65 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * (uint32_t)v66 + v68->f0x0_64 : 0);
            }
        }
        v71 = a3->f0x28_32;
        v72 = (struct s_145071950_37 *)((uint64_t)v71 & 0x1ffff);
        if ((uint64_t)v72 != 0x1ffff) {
            v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3));
            if (v73 == NULL) {
                v74 = 0;
            } else {
                v75 = v73->f0x30_32;
                v76 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v72 << 2));
                v74 = (((v71 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v75) ^ v75)) == 0 ? v73->f0x8_32 * (uint32_t)(uint64_t)v72 + v73->f0x0_64 : 0;
            }
        } else {
            v74 = 0;
        }
        if (v74 != (uint64_t)v67) {
            if (v67 == NULL) {
                v77 = 0x1ffff;
            } else {
                v78 = v67->f0x30_8;
                v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v78 << 3));
                v79 = (uint32_t)(((uint64_t)v67 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
                v77 = (((uint32_t)v78 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
            }
            a3->f0x28_32 = v77;
        }
        v80 = a3->f0x2c_32;
        v81 = *(uint32_u *)&local_228[44];
        local_418 = v81;
        local_408 = v80;
        if ((uint8_t)sub_144fdb170(&local_408, &local_418) != 0) {
            a3->f0x2c_32 = v81;
        }
        a3->f0x30_64 = *(uint64_u *)&local_228[48];
        v82 = (struct s_145071950_38 *)a3->f0x48_64;
        if (v82 != NULL) {
            v83 = atomic_add32((uint64_t)&v82->f0x8_32, 0xffffffff);
            if (v83 == 1) {
                VCALL(v82, 1)(v82, __noarg, v72);
                v84 = atomic_add32((uint64_t)&v82->f0xc_32, 0xffffffff);
                if (v84 == 1) {
                    VCALL(v82, 2)(v82);
                }
            }
        }
        *(uint128_t *)((void *)a3 + 64) = *(uint128_t *)&local_228[64];
        *(uint128_t *)&local_228[64] = 0;
        *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)&local_228[80];
        a3->f0x62_8 = *(uint8_t *)&local_228[98];
        a3->f0x60_16 = *(uint16_u *)&local_228[96];
        a3->f0x63_8 = 0;
        if ((void *)local_228 != a3) {
            v85 = *(uint32_u *)&local_228[116];
            a3->f0x74_32 = v85;
            if (v85 != 0) {
                v86 = (int64_t)v85 << 2;
                v87 = 0;
                for (;;) {
                    v88 = (uint64_t)local_468 + v87;
                    v89 = (void *)a3 + v87;
                    *(uint8_t *)(v89 + 102) = *(uint8_t *)(v88 + 678);
                    *(uint16_u *)(v89 + 100) = *(uint16_u *)(v88 + 676);
                    *(uint8_t *)(v89 + 103) = 0;
                    v87 = v87 + 4;
                    if (v86 == v87) break;
                }
            }
        }
        memcpy((void *)a3 + 120, local_1b0, 208);
        v90 = *(uint32_u *)&local_1b0[208];
        a3->f0x148_32 = v90;
        v91 = *(v256_u *)&local_1b0[216];
        v92 = *(v256_u *)&local_1b0[248];
        *(v256_u *)((void *)a3 + 400) = *(v256_u *)&local_1b0[280];
        *(v256_u *)((void *)a3 + 368) = v92;
        *(v256_u *)((void *)a3 + 336) = v91;
        *(uint128_t *)&a3->f0x1b0_64 = *(uint128_t *)&local_1b0[312];
        *(uint128_t *)((void *)a3 + 448) = *(uint128_t *)&local_1b0[328];
        v52 = v90;
    }
    return v52;
}
