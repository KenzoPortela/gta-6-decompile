#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141150440.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017df60.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140300830.h"
#include "unsorted/140329f40.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1405420d0.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406b7e20.h"
#include "unsorted/1406b8080.h"
#include "unsorted/140acc9b0.h"
#include "unsorted/140b6ec80.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1413db260.h"
#include "unsorted/1417921a0.h"
#include "unsorted/1418b0330.h"
#include "unsorted/1418b0370.h"
#include "unsorted/142018190.h"
#include "unsorted/14337ed30.h"
#include "unsorted/14405b6c0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f57850.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451ee010.h"
#include "unsorted/1452f0240.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1453752a0.h"
#include "unsorted/1454cd380.h"
#include "unsorted/1454f9dd0.h"

int8_t sub_141150440(void)
{
    sub_141150450();
    return 1;
}

void sub_141150450(void)
{
    uint64_t v1;
    uint16_t v2, v7, v9;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    void *v5, *v8;
    uint32_t v6;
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
        v2 = *(uint16_u *)&g_14a95e6c8;
        *(uint16_u *)&g_14a95e6c8 = 0xffff;
        if (v2 == 0xffff) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_308[8]));
            if (v3 != NULL) {
                sub_1450cb0e0(v3, &local_308[8]);
            }
            *(uint64_u *)&local_308[8] = 0;
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_308));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, local_308);
            }
            return;
        }
        v5 = *(ptr_u *)&g_14a95e6d0;
        v6 = (v1 & 0xffffffffffff0000) | v2;
        v7 = 0xffff;
        for (;;) {
            v8 = ((char *)(v5)) + ((uint64_t)(uint16_t)v6 << 1);
            v9 = *(uint16_u *)v8;
            *(uint16_u *)v8 = v7;
            if (v9 != 0xffff) {
                v7 = v6;
                v6 = v9;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_14a95e6ca = v6;
    continue_b4:
        sub_1411505e0(((struct s_1411505e0_0 *)(local_308)));
        ((uint64_t (*)(FD_ANYARGS))sub_141150770)(local_308,   &v1);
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
        v12 = *(uint64_u *)&g_14a95e6b0;
        v13 = v11 == v12;
        *(uint64_u *)&g_14a95e6b0 = v13 ? (uint32_t)(v11 + 1) | (((v11 & 0xffff000000000000) | v10) + 0x1000000000000) : v12;
        if (v11 != v12) {
            v11 = v13 ? v11 : v12;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14a95e6ca = v3;
    return;
}

uint64_t sub_141150770(struct s_141150770_0 *a1)
{
    uint32_t v1, v9, v10, v18, v21, v24, v25, v33, v36, v37, v38, v40, v42, v43, v44, v45, v46, v47, v49,
        v50, v53, v54, v55, v56, v57, v58, v60, v61, v63, v75, v76, v80, v81, v88, v131, v133, v135, v152,
        v158, v159, v162, v174, v175, v176, v179;
    struct s_141150770_33 *v2;
    uint64_t v3, v11, v13, v15, v22, v48, v59, v62, v66, v67, v73, v84, v85, v87, v89, v90, v94, v119,
        v120, v123, v125, v129, v134, v136, v137, v138, v145, v146, v153, v154, v155, v164, v166, v168,
        v170, v171, v173, v184, v185;
    struct s_141150770_32 *v4;
    struct s_141150770_34 *v5;
    uint16_t v6, v14, v130, v141, v149, v160, v180;
    struct s_1450caf90_0 *v7;
    struct s_1450caf90_0 *v8;
    struct s_141150770_35 *v12;
    struct class_14651c7e0 *v16;
    uint128_t v17, v20, v26, v28, v29, v30, v31, v32, v92, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v122, v187;
    uint8_t v19, v34, v65, v68, v71, v72, v77, v78, v91, v144, v167, v169, v172, v186;
    struct s_141150770_37 *v23;
    struct s_141150770_38 *v27;
    struct s_141150770_39 *v35;
    struct s_141150770_40 *v39;
    void *v41, *v82, *v86, *v95, *v177, *v178;
    struct s_141150770_41 *v51;
    struct s_141150770_42 *v52;
    int64_t v64;
    struct s_141150770_43 *v69;
    bool v70;
    struct s_141150770_44 *v74;
    struct s_141150770_45 *v79;
    struct class_14651c7e0 *v83;
    struct s_141150770_68 *v93;
    struct class_14651c7e0 *v118;
    struct s_142018190_0 *v121;
    struct class_14651c7e0 *v124;
    struct s_141150770_46 *v126;
    struct s_141150770_47 *v127;
    struct s_141150770_48 *v128;
    struct s_141150770_50 *v132;
    struct s_141150770_52 *v139;
    struct s_141150770_54 *v140, *v142;
    struct class_14651c7e0 *v143;
    struct s_141150770_55 *v147;
    struct s_141150770_57 *v148, *v150;
    struct class_14651c7e0 *v151;
    struct s_141150770_58 *v156;
    struct s_141150770_60 *v157, *v161;
    struct class_14651c7e0 *v163;
    struct class_14651c7e0 *v165;
    struct s_141150770_65 *v181;
    int32_t v182;
    struct s_141150770_66 *v183;
    struct s_1450cb0e0_0 *v188;
    struct s_1450cb0e0_0 *v189;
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
    v2 = (struct s_141150770_33 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_141150770_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141150770_33 *)v4->f0x8_64;
    v5 = (struct s_141150770_34 *)v2->f0x20_64;
    if (v5 == NULL) {
        return (uint64_t)v2;
    }
    if (v5->f0x10_8 == 6) {
        v6 = a1->f0x2ec_16;
        if (v6 != 0xfffe) {
            v2 = (struct s_141150770_33 *)sub_1403dc2f0(v4, v6);
            if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v5->f0x9a_16) {
                return (uint64_t)v2;
            }
            v2 = (struct s_141150770_33 *)(uint64_t)(uint16_t)(uint64_t)v2;
            if (*(uint64_u *)(v5->f0x70_64 + ((uint64_t)v2 << 3)) == 0) {
                return (uint64_t)v2;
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
    v9 = a1->f0x290_32;
    *(uint32_u *)&local_1f8[368] = v9;
    if (*(uint8_t *)&local_1f8[372] != 1) {
        v2 = (struct s_141150770_33 *)(uint64_t)v9;
    } else {
        sub_1453752a0(((struct s_1406b7ae0_0 *)(local_1f8)), ((struct s_1402c5990_0 *)(local_478)));
        v10 = *(uint32_u *)local_478;
        v2 = (struct s_141150770_33 *)(uint64_t)((uint32_t)(uint16_t)v10 << 4);
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
            v12 = ((struct s_141150770_35 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                v2 = (struct s_141150770_33 *)v12->f0x8_64;
                v13 = v2->f0x20_64;
                if (v13 != 0) {
                    if (*(uint8_t *)(v13 + 16) == 6) {
                        v14 = *(uint16_u *)&local_478[4];
                        if (v14 != 0xfffe) {
                            v2 = (struct s_141150770_33 *)sub_1403dc2f0(v12, v14);
                            if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= *(uint16_u *)(v13 + 154)) goto L_b139;
                            v2 = (struct s_141150770_33 *)(uint64_t)(uint16_t)(uint64_t)v2;
                            if (*(uint64_u *)(*(uint64_u *)(v13 + 112) + ((uint64_t)v2 << 3)) == 0) goto L_b139;
                        }
                    }
                    if (*(uint8_t *)&local_1f8[373] == 1) {
                        v15 = a1->f0x2a8_64;
                        if (!((v15 >> 27) & 1)) {
                            v16 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v2 = (struct s_141150770_33 *)(v16->f0x10_64 & v15);
                            if ((uint64_t)v2 >= v16->f0x18_32) {
                                v2 = NULL;
                            }
                            if ((*(uint8_t *)(v16->f0x20_64 + v16->f0x1c_32 * (uint64_t)v2 + 136) & 2) == 0) {
                                v17 = *(uint128_t *)(((char *)((void *)a1)) + 720);
                                v18 = movemask32x4(v_fcmp_oeq32x4(v17, 0));
                                v19 = ~(uint8_t)v18;
                                if ((v19 & 7) == 0) {
                                    v2 = (struct s_141150770_33 *)(((uint64_t)v18 & 0xffffffffffffff00) | v19);
                                } else {
                                    v20 = *(uint128_t *)(((char *)((void *)a1)) + 688);
                                    v21 = a1->f0x2e0_32;
                                    v22 = (uint64_t)v21 & 0x1ffff;
                                    if (v22 == 0x1ffff) {
                                        *(uint64_u *)&local_4c8[48] = 0;
                                    } else {
                                        v23 = ((struct s_141150770_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                        if (v23 == NULL) {
                                            *(uint64_u *)&local_4c8[48] = 0;
                                        } else {
                                            v24 = v23->f0x30_32;
                                            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                            *(uint64_u *)&local_4c8[48] = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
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
                                    v26 = *(uint128_t *)local_308;
                                    *(uint64_u *)&local_418[96] = 0;
                                    *(uint8_t *)&local_418[104] = 1;
                                    *(uint128_t *)local_478 = v20;
                                    *(uint128_t *)&local_478[32] = v17;
                                    v27 = (struct s_141150770_38 *)local_318;
                                    *(uint128_t *)local_418 = 0;
                                    *(uint128_t *)&local_478[80] = v26;
                                    v28 = v_fsub32x4(v20, *(uint128_u *)&local_478[80]);
                                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = rsqrtps(v31);
                                    *(uint128_t *)&local_478[64] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                                    if (v27 == NULL) {
                                        v33 = 0x1ffff;
                                    } else {
                                        v34 = v27->f0x30_8;
                                        v35 = ((struct s_141150770_39 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                                        v36 = (uint32_t)(((uint64_t)v27 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                                        v33 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                                    }
                                    v37 = *(uint32_u *)&local_308[256];
                                    *(uint32_u *)&local_418[16] = v33;
                                    *(uint32_u *)&local_418[20] = v21;
                                    if (v37 == 0x1ffff) {
                                        v38 = 0x1ffff;
                                    } else {
                                        v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
                                        v40 = v37 & 0x1ffff;
                                        v41 = (void *)v39->f0x28_64;
                                        v42 = *(uint32_u *)(((char *)(v41)) + ((uint64_t)v40 << 2));
                                        if ((v37 ^ v42) > 0x1ffff || (v43 = v39->f0x30_32, (v42 & v43) != v43) || v39->f0x0_64 == 0) {
                                            v38 = 0x1ffff;
                                        } else {
                                            v44 = v39->f0x8_32;
                                            v45 = (v40 * v44 / v44) & 0x1ffff;
                                            v38 = (*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 2)) & 0xfffe0000) | v45;
                                        }
                                    }
                                    v46 = *(uint32_u *)&local_1f8[368];
                                    *(uint32_u *)&local_418[24] = v38;
                                    v47 = *(uint32_u *)&local_308[176];
                                    *(uint64_u *)&local_4c8[56] = v21;
                                    *(uint32_u *)&local_418[52] = v46;
                                    v48 = *(uint64_u *)&local_308[16];
                                    *(uint32_u *)&local_418[80] = v47;
                                    *(uint64_u *)&local_4c8[64] = v48;
                                    if (((uint8_t)v48 & 2) == 0) {
                                        v49 = *(uint32_u *)&local_308[164];
                                        v50 = *(uint32_u *)&local_308[180];
                                        *(uint32_u *)&local_418[72] = *(uint32_u *)&local_308[240];
                                        *(uint32_u *)&local_418[76] = v49;
                                        *(uint32_u *)&local_418[84] = v50;
                                    } else {
                                        v51 = (struct s_141150770_41 *)sub_1417921a0(*(uint32_u *)&local_308[44]);
                                        if (v51 != NULL) {
                                            v52 = (struct s_141150770_42 *)v51->f0x58_64;
                                            *(uint128_t *)local_418 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                                            if (v52 == NULL) {
                                                *(uint32_u *)&local_418[84] = *(uint32_u *)&local_308[184];
                                                v53 = *(uint32_u *)&local_308[244];
                                                *(uint32_u *)&local_418[76] = *(uint32_u *)&local_308[168];
                                            } else {
                                                v54 = v52->f0x0_32;
                                                if (v54 != 0) {
                                                    v55 = v54;
                                                } else {
                                                    v55 = *(uint32_u *)&local_308[184];
                                                }
                                                *(uint32_u *)&local_418[84] = v55;
                                                v56 = v52->f0x4_32;
                                                if (v56 == 0) goto L_141150e1d;
                                                *(uint32_u *)&local_418[76] = v56;
                                                v53 = v52->f0x8_32;
                                            }
                                            *(uint32_u *)&local_418[72] = v53;
                                            v13 = (uint64_t)local_418;
                                            goto L_b49;
                                        }
                                        *(uint128_t *)local_418 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                                        *(uint32_u *)&local_418[84] = *(uint32_u *)&local_308[184];
                                    L_141150e1d:
                                        v57 = *(uint32_u *)&local_308[244];
                                        *(uint32_u *)&local_418[76] = *(uint32_u *)&local_308[168];
                                        *(uint32_u *)&local_418[72] = v57;
                                        v13 = (uint64_t)local_418;
                                    }
                                L_b49:
                                    v58 = *(uint32_u *)&g_14aaec040;
                                    v59 = a1->f0x2e8_64;
                                    v60 = *(uint32_u *)&local_308[96];
                                    v61 = *(uint32_u *)&local_308[100];
                                    *(uint64_u *)&local_418[32] = v59;
                                    *(uint64_u *)&local_418[40] = v15;
                                    *(uint32_u *)&local_418[48] = ((uint32_t)v15 >> 16) & 0x1f;
                                    *(uint32_u *)&local_418[56] = v58;
                                    *(uint32_u *)&local_418[60] = 0x3f800000;
                                    v62 = sub_1452f70d0(v60, v61, 0, 0);
                                    v63 = *(uint32_u *)&local_308[120];
                                    *(uint32_u *)&local_418[64] = v62;
                                    *(uint32_u *)&local_418[68] = v63;
                                    *(uint32_u *)&local_418[88] = a1->f0x2a0_32;
                                    v64 = v15 << 8;
                                    *(uint8_t *)&local_418[92] = v64 >> 63;
                                    v65 = a1->f0x2a4_8;
                                    *(uint8_t *)&local_418[93] = v65 & 1;
                                    *(uint8_t *)&local_418[94] = 0;
                                    *(uint8_t *)&local_418[95] = (v65 >> 1) & 1;
                                    *(uint16_u *)&local_418[96] = 0;
                                    v66 = v16->f0x10_64 & v15;
                                    if (v66 >= v16->f0x18_32) {
                                        v66 = 0;
                                    }
                                    v67 = ((uint32_t)*(uint64_u *)&local_4c8[64] & 0x8000) | (v15 & 0x100000000);
                                    v68 = 1;
                                    if (v67 == 0 && (*(uint32_u *)(v16->f0x20_64 + v66 * v16->f0x1c_32 + 136) & 8) == 0) {
                                        v68 = (v65 & 0x10) >> 4;
                                    }
                                    v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                    *(uint8_t *)&local_418[98] = v68;
                                    *(uint8_t *)&local_418[102] = (v65 >> 3) & 1;
                                    v70 = v69 == NULL;
                                    if ((v70 | (v64 < 0)) != 0) {
                                        if (v70) goto L_b63;
                                        v71 = v69->f0x30_8;
                                    } else {
                                        v72 = v69->f0x30_8;
                                        if (v72 == 4) {
                                            *(uint8_t *)&local_418[92] = -(v69->f0x103_8 & 1);
                                            goto L_141150fbd;
                                        }
                                        v71 = v72;
                                    }
                                    if (v71 == 3) {
                                        v73 = sub_1451ee010(v59);
                                        v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        if ((uint32_t)v73 != 0) goto L_b63;
                                        *(uint64_u *)&local_418[40] = v16->f0x2d0_64;
                                        goto L_b63;
                                    }
                                    if (v71 == 4) {
                                    L_141150fbd:
                                        v74 = (struct s_141150770_44 *)sub_144e34260(v69->f0x9c_32);
                                        v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        if (v74 != NULL && (v74->f0x50_8 & 4) != 0) {
                                            *(uint64_u *)&local_418[40] = v16->f0x2d0_64;
                                        }
                                    }
                                L_b63:
                                    if ((v65 & 4) == 0) {
                                        v75 = *(uint64_u *)&local_4c8[56];
                                    } else {
                                        sub_1406b8080(((struct s_1406b7ae0_0 *)(local_1f8)), local_3a8);
                                        *(uint128_t *)local_478 = *(uint128_t *)local_3a8;
                                        sub_1406b7e20(((struct s_1406b7ae0_0 *)(local_1f8)), local_3a8);
                                        v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                        *(uint128_t *)&local_478[32] = *(uint128_t *)local_3a8;
                                        v76 = *(uint32_u *)&local_418[20];
                                        v22 = v76 & 0x1ffff;
                                        v75 = v76;
                                    }
                                    if ((uint32_t)v22 == 0x1ffff) {
                                        v77 = 0;
                                        *(uint8_t *)&local_418[101] = 0;
                                        v78 = 0;
                                    } else {
                                        v79 = ((struct s_141150770_45 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3))));
                                        if (v79 == NULL) {
                                            v77 = 0;
                                            *(uint8_t *)&local_418[101] = 0;
                                            v78 = 0;
                                        } else {
                                            v80 = *(uint32_u *)(v79->f0x28_64 + ((uint64_t)(uint32_t)v22 << 2));
                                            if (((v80 >> 17) & 0x3ff) != v75 >> 22) {
                                                v77 = 0;
                                                *(uint8_t *)&local_418[101] = 0;
                                                v78 = 0;
                                            } else {
                                                v81 = v79->f0x30_32;
                                                if ((v80 & v81) != v81) {
                                                    v77 = 0;
                                                    *(uint8_t *)&local_418[101] = 0;
                                                    v78 = 0;
                                                } else {
                                                    v82 = (void *)v79->f0x0_64;
                                                    if (v82 == NULL) {
                                                        v77 = 0;
                                                        *(uint8_t *)&local_418[101] = 0;
                                                        v78 = 0;
                                                    } else {
                                                        v83 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                        v84 = (uint32_t)v22 * v79->f0x8_32;
                                                        v85 = v83->f0x10_64 & a1->f0x2a8_64;
                                                        if (v85 >= v83->f0x18_32) {
                                                            v85 = 0;
                                                        }
                                                        v86 = ((char *)(v82)) + v84;
                                                        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v83->f0x20_64 + v83->f0x1c_32 * v85 + 64), 3) == 0) {
                                                            if ((*(uint8_t *)&local_4c8[64] & 2) == 0) {
                                                                v77 = 0;
                                                            } else {
                                                                v77 = *(uint8_t *)(((char *)(v86)) + 48) == 2;
                                                            }
                                                            v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                            *(uint8_t *)&local_418[101] = 0;
                                                            v78 = 0;
                                                        } else {
                                                            v87 = sub_1413db370(((struct s_1400016d0_33 *)(v86)));
                                                            if ((*(uint8_t *)&local_4c8[64] & 2) == 0) {
                                                                v77 = 0;
                                                            } else {
                                                                v77 = *(uint8_t *)(((char *)(v86)) + 48) == 2;
                                                            }
                                                            if ((uint8_t)v87 == 0) {
                                                                v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                                *(uint8_t *)&local_418[101] = 0;
                                                                v78 = 0;
                                                            } else {
                                                                v88 = a1->f0x2e8_32;
                                                                v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v88 << 4);
                                                                if (*(uint16_u *)(v89 + 8) != (uint16_t)(v88 >> 16)) {
                                                                    v90 = 0;
                                                                } else {
                                                                    v90 = *(uint64_u *)v89;
                                                                }
                                                                v69 = ((struct s_141150770_43 *)(*(ptr_u *)&local_4c8[48]));
                                                                v91 = v90 != *(uint64_u *)(((char *)(v86)) + 56);
                                                                *(uint8_t *)&local_418[101] = v91;
                                                                if ((v91 | v77) == 0) {
                                                                    if (*(int8_t *)&local_308[17] < 0 || *(uint8_t *)&local_418[95] != 0) goto L_b125;
                                                                    local_328 = *(uint128_t *)local_478;
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_328, 0,   &v92);
                                                                    if (as_f32((uint32_t)v92) > 2500.0f) goto L_b125;
                                                                    if (*(uint8_t *)(*(uint64_u *)&local_4c8[48] + 48) == 2) {
                                                                        v93 = (struct s_141150770_68 *)local_310;
                                                                        if (v93 != NULL) {
                                                                            v94 = sub_144dd7510(v93->f0x9c_32);
                                                                            if (v94 == *(uint64_u *)&local_4c8[48]) {
                                                                                *(uint8_t *)&local_418[96] = 1;
                                                                            }
                                                                        }
                                                                    }
                                                                    v95 = *(ptr_u *)&local_4c8[48];
                                                                    v96 = *(uint128_t *)(((char *)(v95)) + 64);
                                                                    v97 = *(uint128_t *)(((char *)(v95)) + 112);
                                                                    v98 = *(uint128_t *)(((char *)(v95)) + 80);
                                                                    v99 = *(uint128_t *)(((char *)(v95)) + 96);
                                                                    v100 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                                                                    v101 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                                                                    v102 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                                                                    v103 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                                                                    v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                    v105 = v_shuffle32x4(v96, v96, 1, 2, 0, 3);
                                                                    v106 = v_shuffle32x4(v96, v96, 2, 0, 1, 3);
                                                                    v107 = v_fmuladd32x4(v_fneg32x4(v101), v106, v_fmul32x4(v100, v105));
                                                                    v108 = v_fmuladd32x4(v_fneg32x4(v105), v103, v_fmul32x4(v102, v106));
                                                                    v109 = v_fmuladd32x4(v_fneg32x4(v102), v100, v_fmul32x4(v103, v101));
                                                                    v110 = v_shuffle32x4(v_fmul32x4(v107, v99), 0, 0, 1, 2, 7);
                                                                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                                                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                                                    v113 = rcpps(v112);
                                                                    v114 = v_shuffle32x4(v108, 0, 0, 4, 1, 5);
                                                                    v115 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v97), *(uint128_u *)local_478), v_fmuladd32x4(v_fmuladd32x4(v113, v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113)));
                                                                    v116 = v_shuffle32x4(v109, v107, 0, 4, 1, 5);
                                                                    v117 = (uint32_t)v115;
                                                                    *(uint128_t *)&local_478[16] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v109, v107, 2, 6, 3, 7), v_shuffle32x4(v108, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v116, v114, 2, 6, 3, 7), v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v116, v114, 0, 4, 1, 5))));
                                                                    sub_140acc9b0(((struct s_140acc9b0_0 *)(local_478)));
                                                                    goto L_b125;
                                                                }
                                                                v78 = 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (v69 != NULL) {
                                        if (v69->f0x30_8 == 3) {
                                            v118 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                            v119 = v118->f0x10_64 & a1->f0x2a8_64;
                                            if (v119 >= v118->f0x18_32) {
                                                v119 = 0;
                                            }
                                            v120 = sub_144dd7660(*(uint32_u *)(v118->f0x20_64 + v118->f0x1c_32 * v119 + 64), 4);
                                            v121 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4c8[48]));
                                            if ((uint8_t)v120 != 0) {
                                                sub_14108ad20(((struct s_14108ad20_0 *)(local_478)));
                                                v122 = *(uint128_t *)local_478;
                                                v123 = *(uint64_u *)&local_418[40];
                                                local_338 = *(uint128_t *)&local_478[32];
                                                local_348 = v122;
                                                sub_142018190(v121, &local_348, &local_338, v123);
                                                if ((*(uint8_t *)&local_308[16] & 2) != 0) {
                                                    v124 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                    v125 = *(uint16_u *)&local_418[40];
                                                    if (v125 == v124->f0xd8_64 || v125 == v124->f0xd0_64) {
                                                        v126 = (struct s_141150770_46 *)local_310;
                                                        if (v126 != NULL) {
                                                            v127 = (struct s_141150770_47 *)sub_144da10f0(v126->f0x9c_32);
                                                            if (v127 != NULL) {
                                                                v128 = (struct s_141150770_48 *)sub_1452f0240(((struct s_14019bd30_0 *)(v127->f0x650_64)));
                                                                if (v128 != NULL) {
                                                                    v129 = sub_1418b0330(((struct s_1409a15b0_0 *)(v128->f0x5f0_64)));
                                                                    *(uint64_u *)&local_4c8[56] = v129;
                                                                    if (v129 != 0) {
                                                                        v130 = *(uint16_u *)(*(uint64_u *)&local_4c8[56] + 32);
                                                                        *(uint32_u *)&local_4c8[76] = v130;
                                                                        if (v130 != 0) {
                                                                            v131 = 0;
                                                                            do {
                                                                                v132 = ((struct s_141150770_50 *)(*(ptr_u *)&local_4c8[56]));
                                                                                v133 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v132->f0x18_64)), v132->f0x20_16, v131))) + 48);
                                                                                ((struct class_1462f7170 *)((struct class_1462f7170 *)local_310))->vf35(((struct s_1402c5990_0 *)(local_3a8)), v133, 0, 0);
                                                                                if (*(uint32_u *)local_3a8 == 0) goto continue_b113;
                                                                                v134 = *(uint64_u *)local_3a8;
                                                                                v135 = v134 >> 48;
                                                                                v136 = (uint32_t)(uint16_t)v134 << 4;
                                                                                v137 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v136;
                                                                                if (*(uint16_u *)(v137 + 8) != (uint16_t)(v134 >> 16)) {
                                                                                    v138 = 0;
                                                                                } else {
                                                                                    v139 = ((struct s_141150770_52 *)(*(ptr_u *)v137));
                                                                                    if (v139 == NULL) {
                                                                                        v138 = 0;
                                                                                    } else {
                                                                                        v140 = ((struct s_141150770_54 *)(*(ptr_u *)(v139->f0x8_64 + 32)));
                                                                                        if (v140 == NULL) {
                                                                                            v138 = 0;
                                                                                        } else if ((uint16_t)(v134 >> 32) == 0xfffe) {
                                                                                            VCALL(v140, 9)(v140, v135 == 0xffff ? 0 : v135,   &v138);
                                                                                        } else if (v140->f0x10_8 != 6) {
                                                                                            VCALL(v140, 9)(v140, v135 == 0xffff ? 0 : v135,   &v138);
                                                                                        } else {
                                                                                            v141 = (uint16_t)sub_1403dc2f0(v139, (uint16_t)(uint32_t)(v134 >> 32));
                                                                                            if (v141 == 0xffff) {
                                                                                                v138 = 0;
                                                                                            } else if (v141 >= v140->f0x9a_16) {
                                                                                                v138 = 0;
                                                                                            } else {
                                                                                                v142 = ((struct s_141150770_54 *)(*(ptr_u *)(v140->f0x70_64 + ((uint64_t)v141 << 3))));
                                                                                                if (v142 == NULL) {
                                                                                                    v138 = 0;
                                                                                                } else {
                                                                                                    VCALL(v142, 9)(v142, v135 == 0xffff ? 0 : v135,   &v138);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                v143 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                                                v144 = (uint8_t)v143->vt->vf13(v143, v138, 0x4d03e6f8);
                                                                                if (v144 == 0) {
                                                                                    v145 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v136;
                                                                                    if (*(uint16_u *)(v145 + 8) != (uint16_t)(v134 >> 16)) {
                                                                                        v146 = 0;
                                                                                    } else {
                                                                                        v147 = ((struct s_141150770_55 *)(*(ptr_u *)v145));
                                                                                        if (v147 == NULL) {
                                                                                            v146 = 0;
                                                                                        } else {
                                                                                            v148 = ((struct s_141150770_57 *)(*(ptr_u *)(v147->f0x8_64 + 32)));
                                                                                            if (v148 == NULL) {
                                                                                                v146 = 0;
                                                                                            } else if ((uint16_t)(v134 >> 32) == 0xfffe) {
                                                                                                VCALL(v148, 9)(v148, v135 == 0xffff ? 0 : v135,   &v146);
                                                                                            } else if (v148->f0x10_8 != 6) {
                                                                                                VCALL(v148, 9)(v148, v135 == 0xffff ? 0 : v135,   &v146);
                                                                                            } else {
                                                                                                v149 = (uint16_t)sub_1403dc2f0(v147, (uint16_t)(uint32_t)(v134 >> 32));
                                                                                                if (v149 == 0xffff) {
                                                                                                    v146 = 0;
                                                                                                } else if (v149 >= v148->f0x9a_16) {
                                                                                                    v146 = 0;
                                                                                                } else {
                                                                                                    v150 = ((struct s_141150770_57 *)(*(ptr_u *)(v148->f0x70_64 + ((uint64_t)v149 << 3))));
                                                                                                    if (v150 == NULL) {
                                                                                                        v146 = 0;
                                                                                                    } else {
                                                                                                        VCALL(v150, 9)(v150, v135 == 0xffff ? 0 : v135,   &v146);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    v151 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                                                    if ((uint8_t)v151->vt->vf13(v151, v146, 0x4cfccf7c)   == 0) goto continue_b113;
                                                                                }
                                                                                sub_143389770(((struct s_1400016d0_33 *)(local_310)), v144 ^ 1);
                                                                            continue_b113:
                                                                                v152 = v131 + 1;
                                                                                v131 = v152;
                                                                            } while (*(uint32_u *)&local_4c8[76] != v131);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if ((uint8_t)sub_140329f40(((struct s_1400016d0_33 *)(*(uint64_u *)&local_4c8[48])), 0x119f1244) == 0) goto L_b125;
                                                v153 = a1->f0x2e8_64;
                                                v154 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v153 << 4);
                                                if (*(uint16_u *)(v154 + 8) != (uint16_t)(v153 >> 16)) {
                                                    v155 = 0;
                                                } else {
                                                    v156 = ((struct s_141150770_58 *)(*(ptr_u *)v154));
                                                    if (v156 == NULL) {
                                                        v155 = 0;
                                                    } else {
                                                        v157 = ((struct s_141150770_60 *)(*(ptr_u *)(v156->f0x8_64 + 32)));
                                                        if (v157 == NULL) {
                                                            v155 = 0;
                                                        } else if ((uint16_t)(v153 >> 32) == 0xfffe) {
                                                            v158 = v153 >> 48;
                                                            VCALL(v157, 9)(v157, v158 != 0xffff ? v158 : 0,   &v155);
                                                        } else if (v157->f0x10_8 != 6) {
                                                            v159 = v153 >> 48;
                                                            VCALL(v157, 9)(v157, v159 != 0xffff ? v159 : 0,   &v155);
                                                        } else {
                                                            v160 = (uint16_t)sub_1403dc2f0(v156, v153 >> 32);
                                                            if (v160 == 0xffff) {
                                                                v155 = 0;
                                                            } else if (v160 >= v157->f0x9a_16) {
                                                                v155 = 0;
                                                            } else {
                                                                v161 = ((struct s_141150770_60 *)(*(ptr_u *)(v157->f0x70_64 + ((uint64_t)v160 << 3))));
                                                                if (v161 == NULL) {
                                                                    v155 = 0;
                                                                } else {
                                                                    v162 = v153 >> 48;
                                                                    VCALL(v161, 9)(v161, v162 != 0xffff ? v162 : 0,   &v155);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v163 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                if ((uint8_t)v163->vt->vf13(v163, v155, 0x9f385242)   == 0) goto L_b125;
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
                                    *(uint8_t *)&local_418[98] = *(uint8_t *)&local_418[98] | (v78 & v77);
                                    sub_140b6ec80(((struct s_140b6b6e0_32 *)(local_478)));
                                L_b125:
                                    v2 = (struct s_141150770_33 *)local_310;
                                    if (((v2 == NULL) | (uint8_t)(((uint32_t)*(uint64_u *)&local_4c8[64] & 2) >> 1)) == 0) {
                                        v2 = (struct s_141150770_33 *)sub_1450e1520(*(uint32_u *)(((char *)((void *)v2)) + 156));
                                        if (v2 != NULL) {
                                            v2 = ((struct s_141150770_33 *)(*(ptr_u *)(((char *)((void *)v2)) + 136)));
                                            if (v2 != NULL) {
                                                v174 = *(uint32_u *)(((char *)((void *)v2)) + 24);
                                                if (v174 != 0x1ffff) {
                                                    v2 = ((struct s_141150770_33 *)(*(ptr_u *)&g_14abbe2e8));
                                                    v175 = v174 & 0x1ffff;
                                                    v176 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + 40) + ((uint64_t)v175 << 2));
                                                    if ((~v176 & *(uint32_u *)(((char *)((void *)v2)) + 48)) == 0 && (v176 & 0x7fe0000) == (v174 & 0xfffe0000)) {
                                                        v177 = *(ptr_u *)v2;
                                                        if (v177 != NULL) {
                                                            v178 = ((char *)(v177)) + v175 * *(uint32_u *)(((char *)((void *)v2)) + 8);
                                                            v179 = *(uint32_u *)(((char *)(v178)) + 160);
                                                            v180 = v179 >> 16;
                                                            v181 = (struct s_141150770_65 *)sub_144f57850(v179);
                                                            v2 = (struct s_141150770_33 *)sub_144d9d8a0(v180, local_3a8);
                                                            if (v181 != NULL) {
                                                                v182 = *(uint32_u *)local_3a8;
                                                                if ((uint32_t)(v182 - 1) > 29 || (int32_t)v181->f0x114_32 <= v182) {
                                                                    v2 = (struct s_141150770_33 *)(uint64_t)(uint32_t)v182;
                                                                } else {
                                                                    v2 = (struct s_141150770_33 *)sub_14405b6c0(*(uint32_u *)&local_308[172]);
                                                                    if (v2 != NULL && *(uint32_u *)&g_149e5813c - 1 <= 29) {
                                                                        v183 = (struct s_141150770_66 *)v181->f0x20_64;
                                                                        v184 = v183->f0x60_64;
                                                                        sub_144d9d8a0(v180, &local_36c);
                                                                        v185 = sub_144ee6940(((struct s_140040120_33 *)(v183->f0xd8_64)), local_36c);
                                                                        v186 = v184 == 0;
                                                                        if ((((uint32_t)v185 == 0) | v186) != 0) {
                                                                            v2 = (struct s_141150770_33 *)((v185 & 0xffffffffffffff00) | v186);
                                                                        } else {
                                                                            v187 = *(uint32_u *)v2;
                                                                            local_368 = *(uint128_t *)(((char *)(v178)) + 112);
                                                                            sub_144dc3790(&local_368, local_358);
                                                                            v2 = (struct s_141150770_33 *)sub_1433867f0(v184, (uint32_t)v185, local_358, v187);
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
    v188 = (struct s_1450cb0e0_0 *)local_310;
    if (v188 != NULL) {
        v2 = (struct s_141150770_33 *)sub_1450cb0e0(v188, &local_310);
    }
    local_310 = 0;
    v189 = (struct s_1450cb0e0_0 *)local_318;
    if (v189 != NULL) {
        v2 = (struct s_141150770_33 *)sub_1450cb0e0(v189, &local_318);
    }
    return (uint64_t)v2;
}
