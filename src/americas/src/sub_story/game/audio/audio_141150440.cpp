#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/script/script_1417921a0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/renderer/renderer_142018190.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/physics/physics_14405b6c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"

int8_t sub_141150440(void)
{
    sub_141150450();
    return 1;
}

void sub_141150450(void)
{
    uint64_t v1;
    uint16_t v2, v7, v9;
    uint32_t v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    void *v6, *v8;
    uint8_t local_308[120];
    uint8_t local_290[21];
    uint8_t local_278[132];
    uint8_t local_1e8[464];

    *(uint64_u *)&local_308[112] = 0;
    *(v256_u *)local_308 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_308[32] = 0;
    *(uint128_t *)&local_308[48] = 0;
    *(uint64_u *)&local_308[62] = 0;
    *(uint128_t *)&local_308[80] = 0;
    *(uint32_u *)&local_308[96] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_290)), 0);
    *(uint32_u *)&local_290[16] = 0;
    *(uint8_t *)&local_290[20] = 0;
    sub_1411505b0(((struct s_1411505b0_0 *)(local_278)));
    *(uint32_u *)&local_278[128] = 0x1ffff;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1e8))->ctor_5();
    *(uint32_u *)&local_1e8[368] = 0xffffffff;
    *(uint16_u *)&local_1e8[372] = 0;
    *(uint32_u *)&local_1e8[384] = 0;
    *(uint8_t *)&local_1e8[388] = *(uint8_t *)&local_1e8[388] & 0xe0;
    *(uint32_u *)&local_1e8[448] = 0x1ffff;
    *(uint64_u *)&local_1e8[456] = 0xffffffff00000000;
    v1 = 0xffffffff00000000;
    for (;;) {
        if (*(uint16_u *)&g_14a95e6ca != 0xffff) goto continue_b4;
        v2 = atomic_xchg16((uint64_t)&g_14a95e6c8, 0xffff);
        v3 = (v1 & 0xffffffffffff0000) | v2;
        if (v2 == 0xffff) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_308[8]));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, &local_308[8]);
            }
            *(uint64_u *)&local_308[8] = 0;
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_308));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, local_308);
            }
            return;
        }
        v6 = *(ptr_u *)&g_14a95e6d0;
        v7 = 0xffff;
        for (;;) {
            v8 = ((char *)(v6)) + ((uint64_t)(uint16_t)v3 << 1);
            v9 = *(uint16_u *)v8;
            *(uint16_u *)v8 = v7;
            if (v9 != 0xffff) {
                v7 = v3;
                v3 = v9;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a95e6ca = v3;
    continue_b4:
        sub_1411505e0(((struct s_1411505e0_0 *)(local_308)));
        ((void (*)(FD_ANYARGS))sub_141150770)(local_308,   &v1);
    }
}

struct s_1411505b0_0 *sub_1411505b0(struct s_1411505b0_0 *a1)
{
    a1->f0x40_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0;
    return a1;
}

void sub_1411505e0(struct s_1411505e0_0 *a1)
{
    void *v1, *v4, *v8;
    v256_t v2;
    uint16_t v3;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint32_t v7, v9;
    uint64_t v10, v11, v12;
    bool v13;

    v1 = (void *)(*(uint16_u *)&g_14a95e6ca * *(uint32_u *)&g_14a95e6c4 + *(uint64_u *)&g_14a95e6b8);
    if (v1 != a1) {
        sub_145302dc0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)v1)));
        sub_145302dc0(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v1)) + 8))));
    }
    memcpy(((char *)((void *)a1)) + 16, ((char *)(v1)) + 16, 256);
    a1->f0x110_32 = *(uint32_u *)(((char *)(v1)) + 272);
    sub_1454f9dd0(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1454f9dd0_1 *)(((char *)(v1)) + 288)));
    a1->f0x290_32 = *(uint32_u *)(((char *)(v1)) + 656);
    a1->f0x294_16 = *(uint16_u *)(((char *)(v1)) + 660);
    v2 = *(v256_u *)(((char *)(v1)) + 704);
    *(v256_u *)(((char *)((void *)a1)) + 672) = *(v256_u *)(((char *)(v1)) + 672);
    *(v256_u *)(((char *)((void *)a1)) + 704) = v2;
    a1->f0x2e0_32 = *(uint32_u *)(((char *)(v1)) + 736);
    a1->f0x2e8_64 = *(uint64_u *)(((char *)(v1)) + 744);
    v3 = *(uint16_u *)(*(uint64_u *)&g_14a95e6d0 + ((uint64_t)*(uint16_u *)&g_14a95e6ca << 1));
    v4 = ((char *)(v1)) + 8;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, v4);
    }
    *(uint64_u *)v4 = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v1);
    }
    *(uint64_u *)v1 = 0;
    v7 = *(uint32_u *)&g_14a95e6c4;
    v8 = *(ptr_u *)&g_14a95e6b8;
    v9 = *(uint16_u *)&g_14a95e6ca * v7;
    v10 = (uint64_t)(uint16_t)(v9 / v7) << 32;
    v11 = *(uint64_u *)&g_14a95e6b0;
    for (;;) {
        *(uint16_u *)(((char *)(v8)) + v9) = (uint16_t)(v11 >> 32);
        v12 = atomic_cas64((uint64_t)&g_14a95e6b0, v11, (uint32_t)(v11 + 1) | (((v11 & 0xffff000000000000) | v10) + 0x1000000000000));
        v13 = v11 == v12;
        if (v11 != v12) {
            v11 = v13 ? v11 : v12;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14a95e6ca = v3;
    return;
}

void sub_141150770(struct s_141150770_0 *a1)
{
    uint32_t v1, v9, v20, v23, v24, v32, v35, v36, v37, v39, v41, v42, v43, v44, v45, v46, v48, v49, v52,
        v53, v54, v55, v56, v57, v59, v60, v62, v74, v75, v79, v80, v87, v130, v132, v134, v151, v158,
        v159, v162, v177, v179, v180, v183;
    uint64_t v2, v10, v12, v15, v17, v21, v47, v58, v61, v65, v66, v72, v83, v84, v86, v88, v89, v93,
        v118, v119, v122, v124, v128, v133, v135, v136, v137, v144, v145, v152, v153, v154, v157, v164,
        v166, v168, v170, v171, v173, v187, v189, v190;
    struct s_141150770_32 *v3;
    struct s_141150770_34 *v4;
    uint16_t v5, v6, v13, v14, v129, v140, v148, v160, v184;
    struct s_1450caf90_0 *v7;
    struct s_1450caf90_0 *v8;
    struct s_141150770_35 *v11;
    struct class_14651c7e0 *v16;
    uint128_t v18, v19, v25, v27, v28, v29, v30, v31, v91, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v121, v191;
    struct s_141150770_37 *v22;
    struct s_141150770_38 *v26;
    uint8_t v33, v64, v67, v70, v71, v76, v77, v90, v143, v167, v169, v172;
    struct s_141150770_39 *v34;
    struct s_141150770_40 *v38;
    void *v40, *v81, *v85, *v94, *v181, *v182;
    struct s_141150770_41 *v50;
    struct s_141150770_42 *v51;
    int64_t v63;
    struct s_141150770_43 *v68;
    bool v69;
    struct s_141150770_44 *v73;
    struct s_141150770_45 *v78;
    struct class_14651c7e0 *v82;
    struct s_141150770_68 *v92;
    struct class_14651c7e0 *v117;
    struct s_142018190_0 *v120;
    struct class_14651c7e0 *v123;
    struct s_141150770_46 *v125;
    struct s_141150770_47 *v126;
    struct s_141150770_48 *v127;
    struct s_141150770_50 *v131;
    struct s_141150770_52 *v138;
    struct s_141150770_54 *v139, *v141;
    struct class_14651c7e0 *v142;
    struct s_141150770_55 *v146;
    struct s_141150770_57 *v147, *v149;
    struct class_14651c7e0 *v150;
    struct s_141150770_58 *v155;
    struct s_141150770_60 *v156, *v161;
    struct class_14651c7e0 *v163;
    struct class_14651c7e0 *v165;
    struct s_141150770_61 *v174;
    struct s_141150770_62 *v175;
    struct s_141150770_63 *v176;
    struct s_141150770_64 *v178;
    struct s_141150770_65 *v185;
    int32_t v186;
    struct s_141150770_66 *v188;
    struct s_1450cb0e0_0 *v192;
    struct s_1450cb0e0_0 *v193;
    uint8_t local_4c8[80];
    uint8_t local_478[96];
    uint8_t local_418[105];
    uint8_t local_3a8[23];
    uint8_t local_391[37];
    uint32_t local_36c;
    uint128_t local_368;
    uint8_t local_358[16];
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[260];
    uint8_t local_1f8[374];

    v1 = a1->f0x2e8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_141150770_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_141150770_34 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_8 == 6) {
        v5 = a1->f0x2ec_16;
        if (v5 != 0xfffe) {
            v6 = (uint16_t)sub_1403dc2f0(v3, v5);
            if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3)) == 0) {
                return;
            }
        }
    }
    v7 = (struct s_1450caf90_0 *)a1->f0x0_64;
    local_318 = (uint64_t)v7;
    if (v7 != NULL) {
        sub_1450caf90(v7, &local_318);
    }
    v8 = (struct s_1450caf90_0 *)a1->f0x8_64;
    local_310 = (uint64_t)v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, &local_310);
    }
    memcpy(local_308, ((char *)((void *)a1)) + 16, 256);
    *(uint32_u *)&local_308[256] = a1->f0x110_32;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1f8))->ctor();
    *(ptr_u *)local_1f8 = (void *)&g_14641c978;
    *(uint128_t *)&local_1f8[48] = 0;
    *(uint32_u *)&local_1f8[64] = a1->f0x160_32;
    *(uint32_u *)&local_1f8[68] = a1->f0x164_32;
    *(uint128_u *)&local_1f8[72] = 0;
    *(uint128_u *)&local_1f8[88] = *(uint128_u *)(((char *)((void *)a1)) + 376);
    *(uint128_u *)&local_1f8[104] = 0;
    *(uint16_u *)&local_1f8[120] = a1->f0x198_16;
    *(uint64_u *)&local_1f8[128] = a1->f0x1a0_64;
    *(uint128_u *)&local_1f8[136] = 0;
    *(uint32_u *)&local_1f8[152] = a1->f0x1b8_32;
    *(uint32_u *)&local_1f8[156] = a1->f0x1bc_32;
    *(uint128_t *)&local_1f8[160] = 0;
    *(uint128_t *)&local_1f8[176] = *(uint128_t *)(((char *)((void *)a1)) + 464);
    *(uint128_t *)&local_1f8[192] = 0;
    *(uint16_u *)&local_1f8[208] = a1->f0x1f0_16;
    *(uint32_u *)&local_1f8[232] = a1->f0x208_32;
    *(uint128_u *)&local_1f8[216] = *(uint128_u *)(((char *)((void *)a1)) + 504);
    *(uint128_t *)&local_1f8[240] = 0;
    *(uint128_t *)&local_1f8[256] = *(uint128_t *)(((char *)((void *)a1)) + 544);
    *(uint128_t *)&local_1f8[272] = 0;
    *(uint128_t *)&local_1f8[288] = *(uint128_t *)(((char *)((void *)a1)) + 576);
    *(uint128_t *)&local_1f8[304] = 0;
    *(uint128_t *)&local_1f8[320] = *(uint128_t *)(((char *)((void *)a1)) + 608);
    *(uint64_u *)&local_1f8[352] = a1->f0x280_64;
    *(uint128_t *)&local_1f8[336] = *(uint128_t *)(((char *)((void *)a1)) + 624);
    *(uint16_u *)&local_1f8[372] = a1->f0x294_16;
    *(uint32_u *)&local_1f8[368] = a1->f0x290_32;
    if (*(uint8_t *)&local_1f8[372] == 1) {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(local_1f8)), ((struct s_1402c5990_0 *)(local_478)));
        v9 = *(uint32_u *)local_478;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
            v11 = ((struct s_141150770_35 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                v12 = *(uint64_u *)(v11->f0x8_64 + 32);
                if (v12 != 0) {
                    if (*(uint8_t *)(v12 + 16) == 6) {
                        v13 = *(uint16_u *)&local_478[4];
                        if (v13 != 0xfffe) {
                            v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                            if (v14 == 0xffff || v14 >= *(uint16_u *)(v12 + 154)) goto L_b139;
                            if (*(uint64_u *)(*(uint64_u *)(v12 + 112) + ((uint64_t)v14 << 3)) == 0) goto L_b139;
                        }
                    }
                    if (*(uint8_t *)&local_1f8[373] == 1) {
                        v15 = a1->f0x2a8_64;
                        if (!((v15 >> 27) & 1)) {
                            v16 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v17 = v16->f0x10_64 & v15;
                            if (v17 >= v16->f0x18_32) {
                                v17 = 0;
                            }
                            if ((*(uint8_t *)(v16->f0x20_64 + v16->f0x1c_32 * v17 + 136) & 2) == 0) {
                                v18 = *(uint128_t *)(((char *)((void *)a1)) + 720);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
                                    v19 = *(uint128_t *)(((char *)((void *)a1)) + 688);
                                    v20 = a1->f0x2e0_32;
                                    v21 = (uint64_t)v20 & 0x1ffff;
                                    if (v21 == 0x1ffff) {
                                        *(uint64_u *)&local_4c8[48] = 0;
                                    } else {
                                        v22 = ((struct s_141150770_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                                        if (v22 == NULL) {
                                            *(uint64_u *)&local_4c8[48] = 0;
                                        } else {
                                            v23 = v22->f0x30_32;
                                            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                                            *(uint64_u *)&local_4c8[48] = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
                                        }
                                    }
                                    *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_478[16] = v256(0, 0, 0, 0);
                                    *(uint64_u *)&local_418[16] = 0x1ffff0001ffff;
                                    *(uint32_u *)&local_418[24] = 0x1ffff;
                                    *(uint64_u *)&local_418[32] = 0xffffffff00000000;
                                    *(uint64_u *)&local_418[40] = 0;
                                    *(uint64_u *)&local_418[48] = 0xffffffffffffffff;
                                    *(uint64_u *)&local_418[56] = 0x3f80000000000000;
                                    *(v256_u *)&local_418[64] = v256(0, 0, 0, 0);
                                    v25 = *(uint128_t *)local_308;
                                    *(uint64_u *)&local_418[96] = 0;
                                    *(uint8_t *)&local_418[104] = 1;
                                    *(uint128_t *)local_478 = v19;
                                    *(uint128_t *)&local_478[32] = v18;
                                    v26 = (struct s_141150770_38 *)local_318;
                                    *(uint128_t *)local_418 = 0;
                                    *(uint128_t *)&local_478[80] = v25;
                                    v27 = v_fsub32x4(v19, *(uint128_u *)&local_478[80]);
                                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = rsqrtps(v30);
                                    *(uint128_t *)&local_478[64] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                                    if (v26 == NULL) {
                                        v32 = 0x1ffff;
                                    } else {
                                        v33 = v26->f0x30_8;
                                        v34 = ((struct s_141150770_39 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                                        v35 = (uint32_t)(((uint64_t)v26 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                                        v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                                    }
                                    v36 = *(uint32_u *)&local_308[256];
                                    *(uint32_u *)&local_418[16] = v32;
                                    *(uint32_u *)&local_418[20] = v20;
                                    if (v36 == 0x1ffff) {
                                        v37 = 0x1ffff;
                                    } else {
                                        v38 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
                                        v39 = v36 & 0x1ffff;
                                        v40 = (void *)v38->f0x28_64;
                                        v41 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2));
                                        if ((v36 ^ v41) > 0x1ffff) {
                                            v37 = 0x1ffff;
                                        } else {
                                            v42 = v38->f0x30_32;
                                            if ((v41 & v42) != v42 || v38->f0x0_64 == 0) {
                                                v37 = 0x1ffff;
                                            } else {
                                                v43 = v38->f0x8_32;
                                                v44 = (v39 * v43 / v43) & 0x1ffff;
                                                v37 = (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                                            }
                                        }
                                    }
                                    v45 = *(uint32_u *)&local_1f8[368];
                                    *(uint32_u *)&local_418[24] = v37;
                                    v46 = *(uint32_u *)&local_308[176];
                                    *(uint64_u *)&local_4c8[56] = v20;
                                    *(uint32_u *)&local_418[52] = v45;
                                    v47 = *(uint64_u *)&local_308[16];
                                    *(uint32_u *)&local_418[80] = v46;
                                    *(uint64_u *)&local_4c8[64] = v47;
                                    if (((uint8_t)v47 & 2) == 0) {
                                        v48 = *(uint32_u *)&local_308[164];
                                        v49 = *(uint32_u *)&local_308[180];
                                        *(uint32_u *)&local_418[72] = *(uint32_u *)&local_308[240];
                                        *(uint32_u *)&local_418[76] = v48;
                                        *(uint32_u *)&local_418[84] = v49;
                                    } else {
                                        v50 = (struct s_141150770_41 *)sub_1417921a0(*(uint32_u *)&local_308[44]);
                                        if (v50 != NULL) {
                                            v51 = (struct s_141150770_42 *)v50->f0x58_64;
                                            *(uint128_t *)local_418 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                                            if (v51 == NULL) {
                                                *(uint32_u *)&local_418[84] = *(uint32_u *)&local_308[184];
                                                v52 = *(uint32_u *)&local_308[244];
                                                *(uint32_u *)&local_418[76] = *(uint32_u *)&local_308[168];
                                            } else {
                                                v53 = v51->f0x0_32;
                                                if (v53 != 0) {
                                                    v54 = v53;
                                                } else {
                                                    v54 = *(uint32_u *)&local_308[184];
                                                }
                                                *(uint32_u *)&local_418[84] = v54;
                                                v55 = v51->f0x4_32;
                                                if (v55 == 0) goto L_141150e1d;
                                                *(uint32_u *)&local_418[76] = v55;
                                                v52 = v51->f0x8_32;
                                            }
                                            *(uint32_u *)&local_418[72] = v52;
                                            v12 = (uint64_t)local_418;
                                            goto L_b49;
                                        }
                                        *(uint128_t *)local_418 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                                        *(uint32_u *)&local_418[84] = *(uint32_u *)&local_308[184];
                                    L_141150e1d:
                                        v56 = *(uint32_u *)&local_308[244];
                                        *(uint32_u *)&local_418[76] = *(uint32_u *)&local_308[168];
                                        *(uint32_u *)&local_418[72] = v56;
                                        v12 = (uint64_t)local_418;
                                    }
                                L_b49:
                                    v57 = *(uint32_u *)&g_14aaec040;
                                    v58 = a1->f0x2e8_64;
                                    v59 = *(uint32_u *)&local_308[96];
                                    v60 = *(uint32_u *)&local_308[100];
                                    *(uint64_u *)&local_418[32] = v58;
                                    *(uint64_u *)&local_418[40] = v15;
                                    *(uint32_u *)&local_418[48] = ((uint32_t)v15 >> 16) & 0x1f;
                                    *(uint32_u *)&local_418[56] = v57;
                                    *(uint32_u *)&local_418[60] = 0x3f800000;
                                    v61 = sub_1452f70d0(v59, v60, 0, 0);
                                    v62 = *(uint32_u *)&local_308[120];
                                    *(uint32_u *)&local_418[64] = v61;
                                    *(uint32_u *)&local_418[68] = v62;
                                    *(uint32_u *)&local_418[88] = a1->f0x2a0_32;
                                    v63 = v15 << 8;
                                    *(uint8_t *)&local_418[92] = v63 >> 63;
                                    v64 = a1->f0x2a4_8;
                                    *(uint8_t *)&local_418[93] = v64 & 1;
                                    *(uint8_t *)&local_418[94] = 0;
                                    *(uint8_t *)&local_418[95] = (v64 >> 1) & 1;
                                    *(uint16_u *)&local_418[96] = 0;
                                    v65 = v16->f0x10_64 & v15;
                                    if (v65 >= v16->f0x18_32) {
                                        v65 = 0;
                                    }
                                    v66 = ((uint32_t)*(uint64_u *)&local_4c8[64] & 0x8000) | (v15 & 0x100000000);
                                    v67 = 1;
                                    if (v66 == 0) {
                                        if ((*(uint32_u *)(v16->f0x20_64 + v65 * v16->f0x1c_32 + 136) & 8) == 0) {
                                            v67 = (v64 & 0x10) >> 4;
                                        }
                                    }
                                    v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                    *(uint8_t *)&local_418[98] = v67;
                                    *(uint8_t *)&local_418[102] = (v64 >> 3) & 1;
                                    v69 = v68 == NULL;
                                    if ((v69 | (v63 < 0)) != 0) {
                                        if (v69) goto L_b63;
                                        v70 = v68->f0x30_8;
                                    } else {
                                        v71 = v68->f0x30_8;
                                        if (v71 == 4) {
                                            *(uint8_t *)&local_418[92] = -(v68->f0x103_8 & 1);
                                            goto L_141150fbd;
                                        }
                                        v70 = v71;
                                    }
                                    if (v70 == 3) {
                                        v72 = sub_1451ee010(v58);
                                        v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        if ((uint32_t)v72 != 0) goto L_b63;
                                        *(uint64_u *)&local_418[40] = v16->f0x2d0_64;
                                        goto L_b63;
                                    }
                                    if (v70 == 4) {
                                    L_141150fbd:
                                        v73 = (struct s_141150770_44 *)sub_144e34260(v68->f0x9c_32);
                                        v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        if (v73 != NULL && (v73->f0x50_8 & 4) != 0) {
                                            *(uint64_u *)&local_418[40] = v16->f0x2d0_64;
                                        }
                                    }
                                L_b63:
                                    if ((v64 & 4) == 0) {
                                        v74 = *(uint64_u *)&local_4c8[56];
                                    } else {
                                        sub_1406b8080(((struct s_1406b7ae0_0 *)(local_1f8)), local_3a8);
                                        *(uint128_t *)local_478 = *(uint128_t *)local_3a8;
                                        sub_1406b7e20(((struct s_1406b7ae0_0 *)(local_1f8)), local_3a8);
                                        v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        *(uint128_t *)&local_478[32] = *(uint128_t *)local_3a8;
                                        v75 = *(uint32_u *)&local_418[20];
                                        v21 = v75 & 0x1ffff;
                                        v74 = v75;
                                    }
                                    if ((uint32_t)v21 == 0x1ffff) {
                                        v76 = 0;
                                        *(uint8_t *)&local_418[101] = 0;
                                        v77 = 0;
                                    } else {
                                        v78 = ((struct s_141150770_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                                        if (v78 == NULL) {
                                            v76 = 0;
                                            *(uint8_t *)&local_418[101] = 0;
                                            v77 = 0;
                                        } else {
                                            v79 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)(uint32_t)v21 << 2));
                                            if (((v79 >> 17) & 0x3ff) != v74 >> 22) {
                                                v76 = 0;
                                                *(uint8_t *)&local_418[101] = 0;
                                                v77 = 0;
                                            } else {
                                                v80 = v78->f0x30_32;
                                                if ((v79 & v80) != v80) {
                                                    v76 = 0;
                                                    *(uint8_t *)&local_418[101] = 0;
                                                    v77 = 0;
                                                } else {
                                                    v81 = (void *)v78->f0x0_64;
                                                    if (v81 == NULL) {
                                                        v76 = 0;
                                                        *(uint8_t *)&local_418[101] = 0;
                                                        v77 = 0;
                                                    } else {
                                                        v82 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                        v83 = (uint32_t)v21 * v78->f0x8_32;
                                                        v84 = v82->f0x10_64 & a1->f0x2a8_64;
                                                        if (v84 >= v82->f0x18_32) {
                                                            v84 = 0;
                                                        }
                                                        v85 = ((char *)(v81)) + v83;
                                                        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v82->f0x20_64 + v82->f0x1c_32 * v84 + 64), 3) == 0) {
                                                            if ((*(uint8_t *)&local_4c8[64] & 2) == 0) {
                                                                v76 = 0;
                                                            } else {
                                                                v76 = *(uint8_t *)(((char *)(v85)) + 48) == 2;
                                                            }
                                                            v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                            *(uint8_t *)&local_418[101] = 0;
                                                            v77 = 0;
                                                        } else {
                                                            v86 = sub_1413db370(((struct s_1400016d0_33 *)(v85)));
                                                            if ((*(uint8_t *)&local_4c8[64] & 2) == 0) {
                                                                v76 = 0;
                                                            } else {
                                                                v76 = *(uint8_t *)(((char *)(v85)) + 48) == 2;
                                                            }
                                                            if ((uint8_t)v86 == 0) {
                                                                v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                                *(uint8_t *)&local_418[101] = 0;
                                                                v77 = 0;
                                                            } else {
                                                                v87 = a1->f0x2e8_32;
                                                                v88 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v87 << 4);
                                                                if (*(uint16_u *)(v88 + 8) != (uint16_t)(v87 >> 16)) {
                                                                    v89 = 0;
                                                                } else {
                                                                    v89 = *(uint64_u *)v88;
                                                                }
                                                                v68 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                                v90 = v89 != *(uint64_u *)(((char *)(v85)) + 56);
                                                                *(uint8_t *)&local_418[101] = v90;
                                                                if ((v90 | v76) == 0) {
                                                                    if (*(int8_t *)&local_308[17] < 0 || *(uint8_t *)&local_418[95] != 0) goto L_b125;
                                                                    local_328 = *(uint128_t *)local_478;
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_328, 0,   &v91);
                                                                    if (as_f32((uint32_t)v91) > 2500.0f) goto L_b125;
                                                                    if (*(uint8_t *)(*(uint64_u *)&local_4c8[48] + 48) == 2) {
                                                                        v92 = (struct s_141150770_68 *)local_310;
                                                                        if (v92 != NULL) {
                                                                            v93 = sub_144dd7510(v92->f0x9c_32);
                                                                            if (v93 == *(uint64_u *)&local_4c8[48]) {
                                                                                *(uint8_t *)&local_418[96] = 1;
                                                                            }
                                                                        }
                                                                    }
                                                                    v94 = *(ptr_u *)&local_4c8[48];
                                                                    v95 = *(uint128_t *)(((char *)(v94)) + 64);
                                                                    v96 = *(uint128_t *)(((char *)(v94)) + 112);
                                                                    v97 = *(uint128_t *)(((char *)(v94)) + 80);
                                                                    v98 = *(uint128_t *)(((char *)(v94)) + 96);
                                                                    v99 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
                                                                    v100 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                                                                    v101 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                                                                    v102 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                                                                    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                    v104 = v_shuffle32x4(v95, v95, 1, 2, 0, 3);
                                                                    v105 = v_shuffle32x4(v95, v95, 2, 0, 1, 3);
                                                                    v106 = v_fmuladd32x4(v_fneg32x4(v100), v105, v_fmul32x4(v99, v104));
                                                                    v107 = v_fmuladd32x4(v_fneg32x4(v104), v102, v_fmul32x4(v101, v105));
                                                                    v108 = v_fmuladd32x4(v_fneg32x4(v101), v99, v_fmul32x4(v102, v100));
                                                                    v109 = v_shuffle32x4(v_fmul32x4(v106, v98), 0, 0, 1, 2, 7);
                                                                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                                                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                                                    v112 = rcpps(v111);
                                                                    v113 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
                                                                    v114 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v96), *(uint128_u *)local_478), v_fmuladd32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112)));
                                                                    v115 = v_shuffle32x4(v108, v106, 0, 4, 1, 5);
                                                                    v116 = (uint32_t)v114;
                                                                    *(uint128_t *)&local_478[16] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v108, v106, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v114, v114, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v115, v113, 2, 6, 3, 7), v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_shuffle32x4(v115, v113, 0, 4, 1, 5))));
                                                                    sub_140acc9b0(((struct s_140acc9b0_0 *)(local_478)));
                                                                    goto L_b125;
                                                                }
                                                                v77 = 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (v68 != NULL) {
                                        if (v68->f0x30_8 == 3) {
                                            v117 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                            v118 = v117->f0x10_64 & a1->f0x2a8_64;
                                            if (v118 >= v117->f0x18_32) {
                                                v118 = 0;
                                            }
                                            v119 = sub_144dd7660(*(uint32_u *)(v117->f0x20_64 + v117->f0x1c_32 * v118 + 64), 4);
                                            v120 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4c8[48]));
                                            if ((uint8_t)v119 != 0) {
                                                sub_14108ad20(((struct s_14108ad20_0 *)(local_478)));
                                                v121 = *(uint128_t *)local_478;
                                                v122 = *(uint64_u *)&local_418[40];
                                                local_338 = *(uint128_t *)&local_478[32];
                                                local_348 = v121;
                                                sub_142018190(v120, &local_348, &local_338, v122);
                                                if ((*(uint8_t *)&local_308[16] & 2) != 0) {
                                                    v123 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                    v124 = *(uint16_u *)&local_418[40];
                                                    if (v124 == v123->f0xd8_64 || v124 == v123->f0xd0_64) {
                                                        v125 = (struct s_141150770_46 *)local_310;
                                                        if (v125 != NULL) {
                                                            v126 = (struct s_141150770_47 *)sub_144da10f0(v125->f0x9c_32);
                                                            if (v126 != NULL) {
                                                                v127 = (struct s_141150770_48 *)sub_1452f0240(((struct class_146628a10 *)(v126->f0x650_64)));
                                                                if (v127 != NULL) {
                                                                    v128 = sub_1418b0330(((struct s_1409a15b0_0 *)(v127->f0x5f0_64)));
                                                                    *(uint64_u *)&local_4c8[56] = v128;
                                                                    if (v128 != 0) {
                                                                        v129 = *(uint16_u *)(*(uint64_u *)&local_4c8[56] + 32);
                                                                        *(uint32_u *)&local_4c8[76] = v129;
                                                                        if (v129 != 0) {
                                                                            v130 = 0;
                                                                            do {
                                                                                v131 = ((struct s_141150770_50 *)(*(ptr_u *)&local_4c8[56]));
                                                                                v132 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v131->f0x18_64)), v131->f0x20_16, v130))) + 48);
                                                                                ((struct class_1462f7170 *)((struct class_1462f7170 *)local_310))->vf35(((struct s_1402c5990_0 *)(local_3a8)), v132, 0, 0);
                                                                                if (*(uint32_u *)local_3a8 == 0) goto continue_b113;
                                                                                v133 = *(uint64_u *)local_3a8;
                                                                                v134 = v133 >> 48;
                                                                                v135 = (uint32_t)(uint16_t)v133 << 4;
                                                                                v136 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v135;
                                                                                if (*(uint16_u *)(v136 + 8) != (uint16_t)(v133 >> 16)) {
                                                                                    v137 = 0;
                                                                                } else {
                                                                                    v138 = ((struct s_141150770_52 *)(*(ptr_u *)v136));
                                                                                    if (v138 == NULL) {
                                                                                        v137 = 0;
                                                                                    } else {
                                                                                        v139 = ((struct s_141150770_54 *)(*(ptr_u *)(v138->f0x8_64 + 32)));
                                                                                        if (v139 == NULL) {
                                                                                            v137 = 0;
                                                                                        } else if ((uint16_t)(v133 >> 32) == 0xfffe) {
                                                                                            VCALL(v139, 9)(v139, v134 == 0xffff ? 0 : v134,   &v137);
                                                                                        } else if (v139->f0x10_8 != 6) {
                                                                                            VCALL(v139, 9)(v139, v134 == 0xffff ? 0 : v134,   &v137);
                                                                                        } else {
                                                                                            v140 = (uint16_t)sub_1403dc2f0(v138, (uint16_t)(uint32_t)(v133 >> 32));
                                                                                            if (v140 == 0xffff) {
                                                                                                v137 = 0;
                                                                                            } else if (v140 >= v139->f0x9a_16) {
                                                                                                v137 = 0;
                                                                                            } else {
                                                                                                v141 = ((struct s_141150770_54 *)(*(ptr_u *)(v139->f0x70_64 + ((uint64_t)v140 << 3))));
                                                                                                if (v141 == NULL) {
                                                                                                    v137 = 0;
                                                                                                } else {
                                                                                                    VCALL(v141, 9)(v141, v134 == 0xffff ? 0 : v134,   &v137);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                v142 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                                                v143 = ((uint8_t (*)(FD_ANYARGS))v142->vt->vf13)(v142, v137, 0x4d03e6f8);
                                                                                if (v143 == 0) {
                                                                                    v144 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v135;
                                                                                    if (*(uint16_u *)(v144 + 8) != (uint16_t)(v133 >> 16)) {
                                                                                        v145 = 0;
                                                                                    } else {
                                                                                        v146 = ((struct s_141150770_55 *)(*(ptr_u *)v144));
                                                                                        if (v146 == NULL) {
                                                                                            v145 = 0;
                                                                                        } else {
                                                                                            v147 = ((struct s_141150770_57 *)(*(ptr_u *)(v146->f0x8_64 + 32)));
                                                                                            if (v147 == NULL) {
                                                                                                v145 = 0;
                                                                                            } else if ((uint16_t)(v133 >> 32) == 0xfffe) {
                                                                                                VCALL(v147, 9)(v147, v134 == 0xffff ? 0 : v134,   &v145);
                                                                                            } else if (v147->f0x10_8 != 6) {
                                                                                                VCALL(v147, 9)(v147, v134 == 0xffff ? 0 : v134,   &v145);
                                                                                            } else {
                                                                                                v148 = (uint16_t)sub_1403dc2f0(v146, (uint16_t)(uint32_t)(v133 >> 32));
                                                                                                if (v148 == 0xffff) {
                                                                                                    v145 = 0;
                                                                                                } else if (v148 >= v147->f0x9a_16) {
                                                                                                    v145 = 0;
                                                                                                } else {
                                                                                                    v149 = ((struct s_141150770_57 *)(*(ptr_u *)(v147->f0x70_64 + ((uint64_t)v148 << 3))));
                                                                                                    if (v149 == NULL) {
                                                                                                        v145 = 0;
                                                                                                    } else {
                                                                                                        VCALL(v149, 9)(v149, v134 == 0xffff ? 0 : v134,   &v145);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    v150 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                                                    if (((uint8_t (*)(FD_ANYARGS))v150->vt->vf13)(v150, v145, 0x4cfccf7c)   == 0) goto continue_b113;
                                                                                }
                                                                                sub_143389770(((struct s_1400016d0_33 *)(local_310)), v143 ^ 1);
                                                                            continue_b113:
                                                                                v151 = v130 + 1;
                                                                                v130 = v151;
                                                                            } while (*(uint32_u *)&local_4c8[76] != v130);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(*(uint64_u *)&local_4c8[48])), 0x119f1244) == 0) goto L_b125;
                                                v152 = a1->f0x2e8_64;
                                                v153 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v152 << 4);
                                                if (*(uint16_u *)(v153 + 8) != (uint16_t)(v152 >> 16)) {
                                                    v154 = 0;
                                                } else {
                                                    v155 = ((struct s_141150770_58 *)(*(ptr_u *)v153));
                                                    if (v155 == NULL) {
                                                        v154 = 0;
                                                    } else {
                                                        v156 = ((struct s_141150770_60 *)(*(ptr_u *)(v155->f0x8_64 + 32)));
                                                        if (v156 == NULL) {
                                                            v154 = 0;
                                                        } else {
                                                            v157 = v152 >> 32;
                                                            if ((uint16_t)(v152 >> 32) == 0xfffe) {
                                                                v158 = v152 >> 48;
                                                                VCALL(v156, 9)(v156, v158 != 0xffff ? v158 : 0,   &v154);
                                                            } else if (v156->f0x10_8 != 6) {
                                                                v159 = v152 >> 48;
                                                                VCALL(v156, 9)(v156, v159 != 0xffff ? v159 : 0,   &v154);
                                                            } else {
                                                                v160 = (uint16_t)sub_1403dc2f0(v155, v157);
                                                                if (v160 == 0xffff) {
                                                                    v154 = 0;
                                                                } else if (v160 >= v156->f0x9a_16) {
                                                                    v154 = 0;
                                                                } else {
                                                                    v161 = ((struct s_141150770_60 *)(*(ptr_u *)(v156->f0x70_64 + ((uint64_t)v160 << 3))));
                                                                    if (v161 == NULL) {
                                                                        v154 = 0;
                                                                    } else {
                                                                        v162 = v152 >> 48;
                                                                        VCALL(v161, 9)(v161, v162 != 0xffff ? v162 : 0,   &v154);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v163 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                if (((uint8_t (*)(FD_ANYARGS))v163->vt->vf13)(v163, v154, 0x9f385242)   == 0) goto L_b125;
                                                v164 = *(uint64_u *)&local_418[40];
                                                v165 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                *(uint64_u *)local_3a8 = 0xe1ebddf9ddd9dcde;
                                                *(uint64_u *)&local_3a8[8] = 0x4f6f2eff3e1fef7;
                                                *(uint64_u *)&local_3a8[14] = 0xab03ffe9ecee04f6;
                                                *(uint8_t *)&local_3a8[22] = 1;
                                                v166 = 0;
                                                v167 = 106;
                                                for (;;) {
                                                    v168 = (uint64_t)local_4c8 + v166;
                                                    v169 = *(uint8_t *)(v168 + 288) + v167;
                                                    *(uint8_t *)(v168 + 311) = v169;
                                                    v170 = v166 + 1;
                                                    if (v166 != 21) {
                                                        v166 = v170;
                                                        v167 = v167 - 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v171 = v165->vt->vf6(v165, local_391, v170, v169);
                                                v172 = *(uint8_t *)&local_3a8[22];
                                                *(uint64_u *)&local_418[40] = v171;
                                                if (v172 == 1) {
                                                    v173 = 0xffffffffffffffea;
                                                    do {
                                                        *(uint8_t *)(local_4c8 + v173 + 333) = 0;
                                                        v173 = v173 + 1;
                                                    } while (v173 != 0);
                                                }
                                                sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_478)));
                                                *(uint64_u *)&local_418[40] = v164;
                                                goto L_b125;
                                            }
                                        }
                                    }
                                    *(uint8_t *)&local_418[98] = *(uint8_t *)&local_418[98] | (v77 & v76);
                                    sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_478)));
                                L_b125:
                                    v174 = (struct s_141150770_61 *)local_310;
                                    if (((v174 == NULL) | (uint8_t)(((uint32_t)*(uint64_u *)&local_4c8[64] & 2) >> 1)) == 0) {
                                        v175 = (struct s_141150770_62 *)sub_1450e1520(v174->f0x9c_32);
                                        if (v175 != NULL) {
                                            v176 = (struct s_141150770_63 *)v175->f0x88_64;
                                            if (v176 != NULL) {
                                                v177 = v176->f0x18_32;
                                                if (v177 != 0x1ffff) {
                                                    v178 = ((struct s_141150770_64 *)(*(ptr_u *)&g_14abbe2e8));
                                                    v179 = v177 & 0x1ffff;
                                                    v180 = *(uint32_u *)(v178->f0x28_64 + ((uint64_t)v179 << 2));
                                                    if ((~v180 & v178->f0x30_32) == 0) {
                                                        if ((v180 & 0x7fe0000) == (v177 & 0xfffe0000)) {
                                                            v181 = (void *)v178->f0x0_64;
                                                            if (v181 != NULL) {
                                                                v182 = ((char *)(v181)) + v179 * v178->f0x8_32;
                                                                v183 = *(uint32_u *)(((char *)(v182)) + 160);
                                                                v184 = v183 >> 16;
                                                                v185 = (struct s_141150770_65 *)sub_144f57850(v183);
                                                                sub_144d9d8a0(v184, local_3a8);
                                                                if (v185 != NULL) {
                                                                    v186 = *(uint32_u *)local_3a8;
                                                                    if ((uint32_t)(v186 - 1) <= 29 && (int32_t)v185->f0x114_32 > v186) {
                                                                        v187 = sub_14405b6c0(*(uint32_u *)&local_308[172]);
                                                                        if (v187 != 0 && *(uint32_u *)&g_149e5813c - 1 <= 29) {
                                                                            v188 = (struct s_141150770_66 *)v185->f0x20_64;
                                                                            v189 = v188->f0x60_64;
                                                                            sub_144d9d8a0(v184, &local_36c);
                                                                            v190 = sub_144ee6940(((struct s_140040120_33 *)(v188->f0xd8_64)), local_36c);
                                                                            if ((((uint32_t)v190 == 0) | (v189 == 0)) == 0) {
                                                                                v191 = *(uint32_u *)v187;
                                                                                local_368 = *(uint128_t *)(((char *)(v182)) + 112);
                                                                                sub_144dc3790(&local_368, local_358);
                                                                                sub_1433867f0(v189, (uint32_t)v190, local_358, v191);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b139:
    v192 = (struct s_1450cb0e0_0 *)local_310;
    if (v192 != NULL) {
        sub_1450cb0e0(v192, &local_310);
    }
    local_310 = 0;
    v193 = (struct s_1450cb0e0_0 *)local_318;
    if (v193 != NULL) {
        sub_1450cb0e0(v193, &local_318);
    }
    return;
}
