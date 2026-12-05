#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e82830.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040870.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140196350.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140260530.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140301860.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140304320.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14059e840.h"
#include "unsorted/1407de650.h"
#include "unsorted/140890e50.h"
#include "unsorted/140901c60.h"
#include "unsorted/140932010.h"
#include "unsorted/140aff870.h"
#include "unsorted/140b4c230.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/140fdb110.h"
#include "unsorted/1413c57e0.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450b4690.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145211c60.h"
#include "unsorted/145362750.h"
#include "unsorted/14546cc70.h"
#include "unsorted/1454c7330.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456c6220.h"
#include "unsorted/14571d780.h"
#include "unsorted/145f2bf00.h"
#include "unsorted/145f2c040.h"

void sub_140e82830(void)
{
    uint32_t v1, v2, v3, v4, v5, v7, v15, v22, v24, v37, v39, v40, v48, v50, v74, v89, v90, v91, v95,
        v96, v100, v108, v113, v114, v115, v118, v121, v122, v124, v125, v131, v134, v135;
    uint64_t v6, v9, v10, v14, v16, v18, v19, v23, v26, v27, v30, v33, v36, v38, v41, v45, v46, v47, v51,
        v53, v69, v70, v71, v72, v92, v99, v112, v116, v117, v119, v126, v129, v132, v136, v137, v138;
    void *v8, *v25, *v28, *v29, *v31, *v32, *v34, *v35, *v49, *v52, *v54, *v93, *v94, *v103, *v104, *v109,
        *v110, *v111, *v120, *v130;
    uint128_t v11, v12, v21, v42, v43, v105, v106, v107, v133;
    float v13, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v73, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v127, v128;
    uint8_t v17;
    struct s_140e82830_35 *v20;
    struct s_140e82830_36 *v44;
    struct s_140e85320_2 *v97, *v102;
    int32_t v98;
    int64_t v101;
    v256_t v123;
    uint8_t local_568[80];
    uint8_t local_518[60];
    uint32_t local_4dc;
    uint8_t local_4d8[60];
    uint32_t local_49c;
    uint8_t local_498[32];
    uint8_t local_478[114];
    uint8_t local_3f8[16];
    uint8_t local_3dc[36];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint8_t local_2f8[516];

    v1 = *(uint32_u *)(g_149e8dcc8 + ((uint64_t)*(uint8_t *)&g_149e8dcd4 << 2));
    v2 = *(uint32_u *)(g_149e8dcb8 + ((uint64_t)*(uint8_t *)&g_149e8dcc4 << 2));
    v3 = *(uint32_u *)(g_149e8dca8 + ((uint64_t)*(uint8_t *)&g_149e8dcb4 << 2));
    v4 = *(uint32_u *)(g_149e8dc98 + ((uint64_t)*(uint8_t *)&g_149e8dca4 << 2));
    sub_144ec37c0(local_308);
    sub_140e83970(local_308, v4, v3, v2, v1);
    *(uint32_u *)&local_2f8[512] = 0;
    sub_140e83960(local_2f8);
    v5 = *(uint32_u *)&local_2f8[512];
    *(uint32_u *)&g_14a9f355c = 0;
    if (*(uint32_u *)&g_14a9f3558 < v5) {
        sub_14571d780(v5);
    }
    if (__builtin_expect(!!((int32_t)v5 > 0), 0)) {
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)&g_14a9f355c;
            v8 = *(ptr_u *)&g_14a9f3560;
            v9 = ((uint64_t)v7 << 5) + (uint64_t)v8;
            *(uint32_u *)&g_14a9f355c = v7 + 1;
            if (v8 != NULL) {
                *(uint32_u *)(v9 + 16) = 0;
            }
            v10 = (uint64_t)local_568 + v6;
            v11 = *(uint128_t *)(v10 + 624);
            v12 = *(uint32_u *)(v10 + 628);
            v13 = *(float_u *)(v10 + 632);
            *(uint128_t *)v9 = v11;
            if (__builtin_expect(!!(as_f32((uint32_t)sub_144e7a380(v11, v12)) > v13), 0)) {
                *(uint32_u *)(v9 + 16) = 0x3f800000;
            } else if ((uint32_t)sub_1450b4690(v11, v12) != 11) {
                sub_140e84700(*(uint32_u *)v9, *(uint32_u *)(v9 + 4), local_478);
                if ((v_eq32x4(*(uint128_u *)local_478, u128(0xb0000000b, 0xb0000000b)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && *(uint32_u *)&local_478[16] != 11 && *(uint32_u *)&local_478[20] != 11 && *(uint32_u *)&local_478[24] != 11 && *(uint32_u *)&local_478[28] != 11) {
                    *(uint32_u *)(v9 + 16) = 0x3f800000;
                }
            }
            v6 = v6 + 16;
            if ((uint64_t)v5 << 4 == v6) break;
        }
    }
    v14 = *(uint8_t *)&g_149ed8878;
    *(uint128_t *)local_498 = 0;
    *(uint128_t *)local_3f8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v15 = 0xffffffff;
    } else {
        v15 = 2048;
    }
    local_49c = v15;
    v16 = 0;
    v17 = 1;
    for (;;) {
        v18 = v16 << 10;
        v19 = ((uint64_t)*(uint32_u *)&g_149e8dd68 << 7) + (v18 + (uint64_t)g_14a9ecd60);
        *(uint128_t *)(v19 + 0x6000) = 0;
        *(uint16_u *)(v19 + 0x6060) = 0;
        *(uint64_u *)(v19 + 0x6010) = 2;
        *(uint64_u *)(v19 + 0x6050) = 0xffffffffffffffff;
        *(uint64_u *)((void *)(v19 + 0x6050) + 8) = 0x3ffffffff;
        *(uint32_u *)(v19 + 0x6040) = 10;
        *(uint64_u *)(v19 + 0x5ff0) = 0;
        *(uint64_u *)(v19 + 0x6044) = 0x4cbebc20;
        *(uint32_u *)(v19 + 0x604c) = 0;
        v20 = (struct s_140e82830_35 *)sub_1450c39a0((uint8_t)v16);
        if (__builtin_expect(!!(v20 != NULL), 1)) {
            if ((uint8_t)sub_145211da0(v20->f0x24cc0_32) != 0) {
                sub_1450c6c10(v20, local_478);
                v21 = *(uint128_t *)&local_478[48];
                local_328 = v21;
                *(uint8_t *)(g_14a9f3550 + v16) = (uint8_t)sub_140e83c10(&local_328);
                *(uint128_t *)local_518 = 0;
                if (v16 == v14) {
                    sub_144fd9dd0(local_478, sub_14023cb90());
                    v22 = *(uint32_u *)&g_14a9f355c;
                    if (__builtin_expect(!!(*(uint32_u *)local_518 < v22), 0)) {
                        v23 = sub_144d9c140(16, (uint64_t)v22 << 7);
                        v24 = *(uint32_u *)&local_518[4];
                        v25 = *(ptr_u *)&local_518[8];
                        if (v24 != 0) {
                            *(uint64_u *)&local_518[24] = v14;
                            v26 = (uint64_t)v24 << 7;
                            v27 = 0;
                            v28 = v25;
                            do {
                                v29 = (void *)(v23 + v27);
                                if (v29 == NULL) goto continue_b90;
                                v30 = (uint64_t)v25 + 80 + v27;
                                *(v256_u *)v29 = *(v256_u *)(v30 - 80);
                                v31 = v29 + 32;
                                *(uint64_u *)v31 = 2;
                                v32 = (void *)(v30 - 48);
                                v33 = *(uint64_u *)v32;
                                if (__builtin_expect(!!((((uint32_t)v33 > 2) | ((uint32_t)(v33 >> 32) == 0)) == 0), 1)) {
                                    *(ptr_u *)&local_518[32] = v28;
                                    if ((uint32_t)(v33 >> 32) >= 3) {
                                        *(uint32_u *)v31 = (uint32_t)(v33 >> 32);
                                    }
                                    v34 = (void *)(v30 - 32);
                                    *(uint64_u *)&local_518[48] = v23;
                                    *(ptr_u *)&local_518[40] = v34;
                                    memcpy(v29 + 48, v34, (uint64_t)(uint32_t)(v33 >> 32) << 4);
                                    v33 = *(uint64_u *)(*(uint64_u *)&local_518[40] - 16);
                                    v23 = *(uint64_u *)&local_518[48];
                                    v28 = *(ptr_u *)&local_518[32];
                                }
                                v35 = (void *)(v23 + v27);
                                *(uint64_u *)(v35 + 32) = v33;
                                *(uint64_u *)v32 = 2;
                                *(uint16_u *)(v35 + 112) = *(uint16_u *)(v30 + 32);
                                *(v256_u *)(v35 + 80) = *(v256_u *)v30;
                            continue_b90:
                                v27 = v27 + 128;
                            } while (v26 != v27);
                            v14 = *(uint64_u *)&local_518[24];
                            v36 = 0;
                            do {
                                *(uint64_u *)(v28 + v36 + 32) = 2;
                                v36 = v36 + 128;
                            } while (v26 != v36);
                            v25 = v28;
                        }
                        if (v25 != NULL) {
                            sub_144d9c130(v25);
                        }
                        *(uint64_u *)&local_518[8] = v23;
                        *(uint32_u *)local_518 = v22;
                    }
                    sub_144fd9d80(*(uint64_u *)local_478);
                    v37 = *(uint32_u *)&g_14a9f355c;
                    if (__builtin_expect(!!(v37 != 0), 1)) {
                        v38 = 0;
                        v39 = 10;
                        v40 = v37;
                        for (;;) {
                            v41 = *(uint64_u *)&g_14a9f3560 + (v38 << 5);
                            if (__builtin_expect(!!(*(float_u *)(g_149e8dcd8 + ((uint64_t)*(uint8_t *)&g_149e8dce4 << 2)) > *(float_u *)(v41 + 16)), 1)) {
                                v42 = *(uint128_t *)v41;
                                *(uint32_u *)&local_518[40] = v39;
                                v43 = *(uint128_t *)(sub_1450c39a0((uint8_t)v14) + 0x24c30);
                                local_378 = v42;
                                local_368 = v43;
                                if (__builtin_expect(!!((uint8_t)sub_140fdb9f0(&local_368, &local_378) == 0), 0)) {
                                    local_338 = v_shuffle32x4(v42, v42, 0, 1, 4, 4);
                                    v44 = (struct s_140e82830_36 *)sub_140e83d20(&local_338, v_shuffle64x2(v42, v42, 1, 2));
                                    if (__builtin_expect(!!(v44 != NULL), 0)) {
                                        if ((uint8_t)sub_140b4fad0(v44, (uint32_t)VCALL(v44, 9)(v44)) != 0) {
                                            v45 = VCALL(v44, 9)(v44);
                                            v46 = v44->f0x8_64;
                                            *(uint64_u *)&local_518[32] = v45;
                                            *(uint64_u *)&local_498[24] = v46;
                                            goto L_b23;
                                        }
                                    }
                                    v39 = *(uint32_u *)&local_518[40];
                                    v40 = *(uint32_u *)&g_14a9f355c;
                                    goto L_b40;
                                }
                                *(uint64_u *)&local_518[32] = 0;
                                *(uint64_u *)&local_498[24] = 0;
                            L_b23:
                                *(uint64_u *)&local_518[24] = v14;
                                *(uint32_u *)&local_498[4] = 0;
                                *(uint32_u *)&local_3f8[4] = 0;
                                sub_144fd9dd0(local_478, sub_14023cb90());
                                local_388 = v42;
                                v47 = sub_1454c7330(&local_388, local_3f8, local_498, &local_49c);
                                sub_144fd9d80(*(uint64_u *)local_478);
                                if ((uint8_t)v47 == 0) {
                                    v39 = 10;
                                    v14 = *(uint64_u *)&local_518[24];
                                } else {
                                    v48 = *(uint32_u *)&local_498[4];
                                    v49 = *(ptr_u *)&local_498[8];
                                    v50 = (uint32_t)*(uint64_u *)&local_518[32] & 0xfffffffe;
                                    *(v256_u *)&local_478[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_478 = v256(0, 0, 0, 0);
                                    if (__builtin_expect(!!(v50 == 2 && v48 != 0), 1)) {
                                        if (*(uint32_u *)&local_518[32] != 3) {
                                            v51 = 0;
                                            do {
                                                v52 = v49 + (v51 << 2);
                                                *(uint32_u *)v52 = (uint32_t)sub_144877cd0(*(uint32_u *)v52);
                                                v51 = v51 + 1;
                                            } while (v48 != v51);
                                        } else {
                                            v53 = 0;
                                            do {
                                                v54 = v49 + (v53 << 2);
                                                *(uint32_u *)v54 = (uint32_t)sub_140e83940(*(uint32_u *)v54);
                                                v53 = v53 + 1;
                                            } while (v48 != v53);
                                        }
                                    }
                                    sub_140e841a0(v49, v49 + ((uint64_t)v48 << 2), v48);
                                    *(uint128_t *)&local_3dc[20] = v21;
                                    *(uint128_t *)&local_3dc[4] = v42;
                                    if (v48 == 0) {
                                        *(uint32_u *)&local_518[56] = 0;
                                        *(uint32_u *)&local_518[48] = 0;
                                        v55 = 0.0f;
                                        v56 = 0.0f;
                                        v57 = 0.0f;
                                        v58 = 0.0f;
                                        v59 = 0.0f;
                                        v60 = 0.0f;
                                        v61 = 0.0f;
                                        v62 = 0.0f;
                                        v63 = 0.0f;
                                        v64 = 0.0f;
                                        v65 = 0.0f;
                                        v66 = 0.0f;
                                        v67 = 0.0f;
                                        v68 = 0.0f;
                                    } else {
                                        v69 = 0;
                                        do {
                                            v70 = v69 + 1;
                                            v71 = (int64_t)*(int32_u *)(v49 + (v69 << 2)) << 2;
                                            v72 = (uint64_t)local_568 + v71 + 240;
                                            *(float_u *)v72 = *(float_u *)v72 + *(float_u *)(g_149e8dce8 + v71);
                                            v69 = v70;
                                        } while (v48 != v69);
                                        v55 = *(float_u *)local_478;
                                        v56 = *(float_u *)&local_478[4];
                                        v57 = *(float_u *)&local_478[8];
                                        v58 = *(float_u *)&local_478[12];
                                        v59 = *(float_u *)&local_478[16];
                                        v60 = *(float_u *)&local_478[20];
                                        v61 = *(float_u *)&local_478[24];
                                        v62 = *(float_u *)&local_478[28];
                                        v63 = *(float_u *)&local_478[32];
                                        v64 = *(float_u *)&local_478[36];
                                        v65 = *(float_u *)&local_478[40];
                                        v66 = *(float_u *)&local_478[44];
                                        v67 = *(float_u *)&local_478[48];
                                        v68 = *(float_u *)&local_478[52];
                                        *(uint32_u *)&local_518[48] = *(uint32_u *)&local_478[56];
                                        *(uint32_u *)&local_518[56] = *(uint32_u *)&local_478[60];
                                    }
                                    v73 = f32_max_x86(v55, 0.0f);
                                    *(float_u *)&local_4d8[8] = v55;
                                    *(float_u *)&local_4d8[12] = v57;
                                    *(float_u *)&local_4d8[16] = v58;
                                    *(float_u *)&local_4d8[24] = v59;
                                    *(float_u *)&local_4d8[20] = v60;
                                    *(float_u *)&local_4d8[28] = v61;
                                    *(float_u *)&local_4d8[32] = v62;
                                    *(float_u *)&local_4d8[36] = v63;
                                    *(float_u *)&local_4d8[40] = v64;
                                    *(float_u *)&local_4d8[44] = v65;
                                    *(float_u *)&local_4d8[48] = v66;
                                    *(float_u *)&local_4d8[52] = v67;
                                    *(float_u *)&local_4d8[56] = v68;
                                    v14 = *(uint64_u *)&local_518[24];
                                    v74 = *(uint32_u *)&local_518[40];
                                    v75 = f32_max_x86(v56, v73);
                                    v76 = f32_max_x86(v57, v75);
                                    v77 = f32_max_x86(v58, v76);
                                    v78 = f32_max_x86(v59, v77);
                                    v79 = f32_max_x86(v60, v78);
                                    v80 = f32_max_x86(v61, v79);
                                    v81 = f32_max_x86(v62, v80);
                                    v82 = f32_max_x86(v63, v81);
                                    v83 = f32_max_x86(v64, v82);
                                    v84 = f32_max_x86(v65, v83);
                                    v85 = f32_max_x86(v66, v84);
                                    v86 = f32_max_x86(v67, v85);
                                    v87 = f32_max_x86(v68, v86);
                                    v88 = *(float_u *)&local_518[48];
                                    *(float_u *)&local_4d8[4] = v87;
                                    if (*(float_u *)&local_518[56] > f32_max_x86(v88, v87)) {
                                        v39 = 15;
                                    } else {
                                        v89 = *(float_u *)&local_4d8[44] > v83 ? 10 : (*(float_u *)&local_4d8[40] > v82 ? 9 : (*(float_u *)&local_4d8[36] > v81 ? 8 : (*(float_u *)&local_4d8[32] > v80 ? 7 : (*(float_u *)&local_4d8[28] > v79 ? 6 : (*(float_u *)&local_4d8[20] > v78 ? 5 : (*(float_u *)&local_4d8[24] > v77 ? 4 : (*(float_u *)&local_4d8[16] > v76 ? 3 : (*(float_u *)&local_4d8[12] > v75 ? 2 : (v56 > v73 ? 1 : (*(float_u *)&local_4d8[8] > 0.0f ? (uint32_t)0 : 11))))))))));
                                        v90 = *(float_u *)&local_518[48] > *(float_u *)&local_4d8[4] ? 14 : (*(float_u *)&local_4d8[56] > v86 ? 13 : (*(float_u *)&local_4d8[52] > v85 ? 12 : (*(float_u *)&local_4d8[48] > v84 ? 11 : v89)));
                                        v39 = v90 != 11 ? v90 : v74;
                                    }
                                    v42 = *(uint128_t *)&local_3dc[4];
                                    v21 = *(uint128_t *)&local_3dc[20];
                                }
                                v91 = *(uint32_u *)&local_518[4];
                                if (v91 == *(uint32_u *)local_518) {
                                    sub_145f2bf00(local_518, (v91 > 1 ? v91 >> 1 : 1) + v91);
                                    v92 = *(uint32_u *)&local_518[4];
                                } else {
                                    v92 = v91;
                                }
                                v93 = *(ptr_u *)&local_518[8];
                                *(uint32_u *)&local_518[4] = v92 + 1;
                                if (v93 == NULL) {
                                    v40 = *(uint32_u *)&g_14a9f355c;
                                } else {
                                    v94 = v93 + ((uint64_t)(uint32_t)v92 << 7);
                                    *(uint64_u *)v94 = *(uint64_u *)&local_498[24];
                                    v95 = *(uint64_u *)&local_518[32];
                                    *(uint128_t *)(v94 + 16) = v42;
                                    *(uint64_u *)(v94 + 32) = 2;
                                    *(uint32_u *)(v94 + 80) = v39;
                                    *(uint64_u *)(v94 + 84) = 0x4cbebc20;
                                    *(uint64_u *)(v94 + 92) = 0xffffffff00000000;
                                    *(uint64_u *)(v94 + 100) = 0xffffffffffffffff;
                                    *(uint32_u *)(v94 + 108) = v95;
                                    *(uint16_u *)(v94 + 112) = 0;
                                    v40 = *(uint32_u *)&g_14a9f355c;
                                }
                            }
                        L_b40:
                            v38 = v38 + 1;
                            if (v38 >= v40) break;
                        }
                    }
                }
                sub_140e83a20(local_518, (uint8_t)v16);
                v96 = *(uint32_u *)&local_518[4];
                v97 = *(ptr_u *)&local_518[8];
                v98 = v96 - 1;
                if (v98 > -1) {
                    *(uint64_u *)&local_518[24] = v14;
                    v99 = (uint64_t)(uint32_t)v98 << 7;
                    v100 = *(uint32_u *)&g_149e8dd68;
                    v101 = (uint64_t)(uint32_t)v98 + 1;
                    v102 = v97;
                    for (;;) {
                        v103 = (void *)v97 + v99;
                        local_3a8 = *(uint128_t *)(v103 + 16);
                        local_398 = v21;
                        if (__builtin_expect(!!((uint32_t)sub_14520bde0(&local_398, &local_3a8) == v100), 0)) {
                            v104 = (void *)v102 + v99;
                            v105 = v_fsub32x4(*(uint128_t *)(v104 + 16), v21);
                            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                            *(uint32_u *)(v104 + 84) = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                            v97 = v102;
                        } else {
                            v108 = *(uint32_u *)&local_518[4];
                            if ((uint32_t)v101 != v108) {
                                v109 = (void *)v97 + ((uint64_t)(v108 - 1) << 7);
                                *(v256_u *)v103 = *(v256_u *)v109;
                                v110 = v103 + 32;
                                *(uint64_u *)v110 = 2;
                                v111 = v109 + 32;
                                v112 = *(uint64_u *)v111;
                                if (__builtin_expect(!!((((uint32_t)v112 > 2) | ((uint32_t)(v112 >> 32) == 0)) == 0), 0)) {
                                    if ((uint32_t)(v112 >> 32) >= 3) {
                                        *(uint32_u *)v110 = (uint32_t)(v112 >> 32);
                                    }
                                    memcpy(v103 + 48, v109 + 48, (uint64_t)(uint32_t)(v112 >> 32) << 4);
                                    v97 = *(ptr_u *)&local_518[8];
                                    v112 = *(uint64_u *)v111;
                                    v100 = *(uint32_u *)&g_149e8dd68;
                                    v102 = v97;
                                }
                                *(uint64_u *)v110 = v112;
                                *(uint64_u *)v111 = 2;
                                *(uint16_u *)(v103 + 112) = *(uint16_u *)(v109 + 112);
                                *(v256_u *)(v103 + 80) = *(v256_u *)(v109 + 80);
                                v113 = *(uint32_u *)&local_518[4];
                            } else {
                                v113 = v101;
                            }
                            v114 = v113 - 1;
                            *(uint32_u *)&local_518[4] = v114;
                            *(uint64_u *)((void *)v97 + ((uint64_t)v114 << 7) + 32) = 2;
                        }
                        if (v101 > 1) {
                            v99 = v99 - 128;
                            v101 = v101 - 1;
                        } else {
                            break;
                        }
                    }
                    v115 = *(uint32_u *)&local_518[4];
                    v14 = *(uint64_u *)&local_518[24];
                } else {
                    v115 = v96;
                }
                if (v115 != 0) {
                    v116 = v115;
                    *(uint64_u *)&local_518[24] = v14;
                    v117 = v18 + (uint64_t)&g_14a9f2d50;
                    sub_140e856f0(v97, (void *)v97 + (v116 << 7), v116);
                    v97 = *(ptr_u *)&local_518[8];
                    v118 = *(uint32_u *)&local_518[4];
                    local_3b8 = v21;
                    *(uint32_u *)&local_518[32] = v118;
                    sub_140e85320(local_478, v118, v97, &local_3b8);
                    v119 = *(uint32_u *)&g_149e8dd68;
                    v120 = (void *)(v117 + (v119 << 7));
                    *(v256_u *)v120 = *(v256_u *)local_478;
                    if ((void *)local_478 != v120) {
                        v121 = *(uint32_u *)&local_478[36];
                        v122 = *(uint32_u *)&local_478[32];
                        if (((v122 > 2) | (v121 == 0)) == 0) {
                            memcpy(v120 + 48, &local_478[48], (uint64_t)v121 << 4);
                        }
                        *(uint32_u *)(v120 + 32) = v122;
                        *(uint32_u *)(v120 + 36) = v121;
                    }
                    v123 = *(v256_u *)&local_478[80];
                    v124 = *(uint32_u *)&local_518[32];
                    *(uint16_u *)(v120 + 112) = *(uint16_u *)&local_478[112];
                    *(uint32_u *)local_4d8 = 0xbf800000;
                    local_4dc = 0xbf800000;
                    *(v256_u *)(v120 + 80) = v123;
                    if (v124 == 0) {
                        v14 = *(uint64_u *)&local_518[24];
                    } else {
                        v125 = 0;
                        do {
                            sub_145362750(local_478);
                            local_348 = *(uint128_t *)(v117 + ((uint64_t)(uint32_t)v119 << 7) + 16);
                            v126 = sub_144f413e0(&local_348, local_4d8, 2, 0, 0, &local_4dc, 1, local_478, 0);
                            v119 = *(uint32_u *)&g_149e8dd68;
                            if ((uint32_t)v126 != 0) {
                                v127 = *(float_u *)local_4d8;
                                v128 = v127 - as_f32(local_4dc);
                                v129 = v119 << 7;
                                *(float_u *)(v117 + v129 + 88) = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v128) ^ u128(0x8000000080000000, 0x8000000080000000))), v128);
                                *(float_u *)(v18 + 0x14a9f2d58 + v129 + 16) = v127;
                            }
                            *(uint32_u *)local_478 = 0;
                            v130 = (void *)(v117 + (v119 << 7));
                            if (*(uint32_u *)(v130 + 108) == 0) {
                                v131 = 0;
                                goto continue_b81;
                            }
                            local_358 = *(uint128_t *)(v130 + 16);
                            v132 = sub_140e850c0(&local_358);
                            v119 = *(uint32_u *)&g_149e8dd68;
                            if (__builtin_expect(!!((uint8_t)v132 != 0), 0)) {
                                v133 = *(uint128_t *)(v117 + (v119 << 7) + 16);
                                *(uint32_u *)local_3dc = 0;
                                local_318 = v133;
                                sub_1409341a0(&local_318, 10, local_3dc, local_478);
                                v119 = *(uint32_u *)&g_149e8dd68;
                                v131 = *(uint32_u *)local_478;
                            } else {
                                v131 = 0;
                            }
                        continue_b81:
                            v134 = v125 + 1;
                            *(uint32_u *)(v117 + ((uint64_t)(uint32_t)v119 << 7) + 92) = v131;
                            v135 = *(uint32_u *)&local_518[4];
                            v125 = v134;
                        } while (v125 < v135);
                        v97 = *(ptr_u *)&local_518[8];
                        if (__builtin_expect(!!(v135 == 0), 0)) {
                            v14 = *(uint64_u *)&local_518[24];
                        } else {
                            v14 = *(uint64_u *)&local_518[24];
                            v136 = 0;
                            for (;;) {
                                *(uint64_u *)((void *)v97 + v136 + 32) = 2;
                                v136 = v136 + 128;
                                if ((uint64_t)v135 << 7 == v136) break;
                            }
                        }
                    }
                }
                *(uint32_u *)&local_518[4] = 0;
                if (v97 != NULL) {
                    sub_144d9c130(v97);
                }
            }
        }
        if ((v17 & 1) != 0) goto continue_140e82b51;
        sub_140e83b60();
        v137 = *(uint64_u *)&local_3f8[8];
        *(uint32_u *)&g_149e8dd68 = (*(uint32_u *)&g_149e8dd68 + 1) & 7;
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
        v138 = *(uint64_u *)&local_498[8];
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
        return;
    continue_140e82b51:
        v16 = 1;
        v17 = 0;
    }
}

int32_t sub_140e83940(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 7) {
        v1 = 6;
    } else {
        if (a1 == 9) {
            return 13;
        }
        v1 = a1;
    }
    return v1;
}

void sub_140e83960(void *a1)
{
    sub_140e839a0(a1); return;
}

void sub_140e83970(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a1;
    sub_140e83ac0(&local_18, a2, a3, a4, v1);
    return;
}

void sub_140e839a0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = *(uint32_u *)&g_1491c1b50;
    v2 = v1 == 0;
    *(uint32_u *)&g_1491c1b50 = v2 ? 1 : v1;
    if (__builtin_expect(!!((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1), 0)) {
        v3 = 8;
        for (;;) {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = *(uint32_u *)&g_1491c1b50;
            v6 = v5 == 0;
            *(uint32_u *)&g_1491c1b50 = v6 ? 1 : v5;
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        }
    }
    memcpy(a1, &g_1491c1940, 528);
    *(uint32_u *)&g_1491c1b50 = 0;
    return;
}

void sub_140e83a20(struct s_140e83a20_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    void *v2, *v3, *v4, *v5;
    uint32_t v6;

    sub_140004b40(&g_14a9f35b8);
    v1 = (uint32_t)a2 << 4;
    v2 = (void *)g_14a9f3578 + v1;
    v3 = (void *)g_14a9f3580 + v1;
    v4 = *(ptr_u *)v3;
    v5 = (void *)g_14a9f357c + v1;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            *(uint64_u *)(v4 + v7 + 32) = 2;
            v7 = v7 + 128;
            if ((uint64_t)v6 << 7 == v7) break;
        }
    }
    *(uint32_u *)v5 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)v3 = 0;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_140304f40(v2, a1);
    }
    sub_144d9dab0(&g_14a9f35b8); return;
}

uint64_t sub_140e83ac0(void *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v5;
    bool v3, v6;
    uint8_t local_8[8];

    v1 = a5;
    *(uint64_u *)local_8 = rax;
    v2 = *(uint32_u *)&g_1491c1b50;
    v3 = v2 == 0;
    *(uint32_u *)&g_1491c1b50 = v3 ? 1 : v2;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v4) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v5 = *(uint32_u *)&g_1491c1b50;
            v6 = v5 == 0;
            *(uint32_u *)&g_1491c1b50 = v6 ? 1 : v5;
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        }
    }
    *(uint128_t *)&g_1491c1b60 = *(uint128_t *)a1;
    *(float_u *)&g_1491c1b70 = a2;
    *(float_u *)&g_1491c1b74 = a3;
    *(float_u *)&g_1491c1b78 = a4;
    *(uint32_u *)&g_1491c1b7c = v1;
    *(uint32_u *)&g_1491c1b80 = 4;
    *(uint32_u *)&g_1491c1b50 = 0;
    return *(uint64_u *)local_8;
}

void sub_140e83b60(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    sub_140004b40(&g_14a9f3598);
    *(uint32_u *)&g_14a9f356c = 0;
    v1 = *(uint64_u *)&g_14a9f3570;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14a9f3568 = 0;
    v2 = *(uint32_u *)&g_14a9f355c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_14a9f3560;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)sub_144d9c140(16, v4);
        *(ptr_u *)&g_14a9f3570 = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_14a9f3568 = v2;
        memcpy(v5, v3, v4);
        *(uint32_u *)&g_14a9f356c = v2;
    }
    sub_144d9dab0(&g_14a9f3598); return;
}

int32_t sub_140e83c10(void *a1)
{
    uint64_t v1;
    struct s_140e83c10_32 *v2;
    uint32_t v3, v4, v7, v10;
    void *v5, *v6;
    int8_t v8;
    uint8_t v9;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    sub_140347fd0(&local_40, &g_149e8de50);
    local_38 = *(uint64_u *)a1;
    v1 = sub_145104670(&local_38);
    v2 = (struct s_140e83c10_32 *)sub_144f0eb80((uint32_t)v1, 0);
    if (v2 == NULL) {
        v3 = 0;
        sub_1402c59f0(local_40);
        return v3;
    }
    local_28 = *(uint128_t *)a1;
    v4 = (uint32_t)sub_1413c57e0(&local_28, 50.0f, 5.0f, v2);
    if (v4 == 0xffff) {
        v3 = 0;
        sub_1402c59f0(local_40);
        return v3;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((v4 / 372) << 4));
    if (v5 != NULL) {
        v6 = v5 + (uint64_t)(v4 % 372) * 44;
        v7 = *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(v6 + 8);
        if ((!((v7 >> 19) & 1) | (v8 > -1)) != 1) {
            v3 = 1;
            sub_1402c59f0(local_40);
            return v3;
        }
        v9 = v8 < 0;
        v10 = v7 & 0xe0000;
        if ((v9 & (v10 > 0x5ffff)) != 0) {
            v3 = 1;
            sub_1402c59f0(local_40);
            return v3;
        }
        v3 = (v10 < 0x60000) & v9;
        sub_1402c59f0(local_40);
        return v3;
    }
    v3 = 0;
    sub_1402c59f0(local_40);
    return v3;
}

void *sub_140e83d20(void *a1, uint128_t a2)
{
    int8_t v1;
    struct s_140e83d20_32 *v2;
    uint32_t v3;
    struct s_140e83d20_33 *v4;
    float v5;
    uint128_t v6, v8, v10, v12, v14, v16, v18, v20, v22;
    struct s_140e83d20_34 *v7;
    struct s_140e83d20_35 *v9;
    struct s_140e83d20_36 *v11;
    struct s_140e83d20_37 *v13;
    struct s_140e83d20_38 *v15;
    struct s_140e83d20_39 *v17;
    struct s_140e83d20_40 *v19;
    struct s_140e83d20_41 *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)&g_149ed8878;
    if (v1 < 0) {
        return NULL;
    }
    v2 = (struct s_140e83d20_32 *)sub_140b01890((uint8_t)v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint32_t)sub_140e840b0(v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = (struct s_140e83d20_33 *)v2->f0x0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0xe1_8 != 1) {
            v5 = 3.4028235e38f;
            v4 = NULL;
        } else {
            local_58 = *(uint128_t *)a1;
            ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v4, &local_58, a2, 0,   &v6);
            if (!(3.4028235e38f > as_f32((uint32_t)v6))) {
                v5 = 3.4028235e38f;
                v4 = NULL;
            } else {
                v5 = as_f32((uint32_t)v6);
            }
        }
    } else {
        v5 = 3.4028235e38f;
        v4 = NULL;
    }
    v7 = (struct s_140e83d20_34 *)v2->f0x8_64;
    if (v7 != NULL && v7->f0xe1_8 == 1) {
        local_68 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v7, &local_68, a2, 0,   &v8);
        if (v5 > as_f32((uint32_t)v8)) {
            v5 = as_f32((uint32_t)v8);
            v4 = (struct s_140e83d20_33 *)v7;
        }
    }
    v9 = (struct s_140e83d20_35 *)v2->f0x10_64;
    if (v9 != NULL && v9->f0xe1_8 == 1) {
        local_78 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v9, &local_78, a2, 0,   &v10);
        if (v5 > as_f32((uint32_t)v10)) {
            v5 = as_f32((uint32_t)v10);
            v4 = (struct s_140e83d20_33 *)v9;
        }
    }
    v11 = (struct s_140e83d20_36 *)v2->f0x18_64;
    if (v11 != NULL && v11->f0xe1_8 == 1) {
        local_88 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v11, &local_88, a2, 0,   &v12);
        if (v5 > as_f32((uint32_t)v12)) {
            v5 = as_f32((uint32_t)v12);
            v4 = (struct s_140e83d20_33 *)v11;
        }
    }
    v13 = (struct s_140e83d20_37 *)v2->f0x20_64;
    if (v13 != NULL && v13->f0xe1_8 == 1) {
        local_98 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v13, &local_98, a2, 0,   &v14);
        if (v5 > as_f32((uint32_t)v14)) {
            v5 = as_f32((uint32_t)v14);
            v4 = (struct s_140e83d20_33 *)v13;
        }
    }
    v15 = (struct s_140e83d20_38 *)v2->f0x28_64;
    if (v15 != NULL && v15->f0xe1_8 == 1) {
        local_a8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v15, &local_a8, a2, 0,   &v16);
        if (v5 > as_f32((uint32_t)v16)) {
            v5 = as_f32((uint32_t)v16);
            v4 = (struct s_140e83d20_33 *)v15;
        }
    }
    v17 = (struct s_140e83d20_39 *)v2->f0x30_64;
    if (v17 != NULL && v17->f0xe1_8 == 1) {
        local_b8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v17, &local_b8, a2, v3 == 1,   &v18);
        if (v5 > as_f32((uint32_t)v18)) {
            v5 = as_f32((uint32_t)v18);
            v4 = (struct s_140e83d20_33 *)v17;
        }
    }
    v19 = (struct s_140e83d20_40 *)v2->f0x38_64;
    if (v19 != NULL && v19->f0xe1_8 == 1) {
        local_c8 = *(uint128_t *)a1;
        ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v19, &local_c8, a2, v3 == 1,   &v20);
        if (v5 > as_f32((uint32_t)v20)) {
            v5 = as_f32((uint32_t)v20);
            v4 = (struct s_140e83d20_33 *)v19;
        }
    }
    v21 = (struct s_140e83d20_41 *)v2->f0x40_64;
    if (v21 == NULL || v21->f0xe1_8 != 1) {
        return (void *)v4;
    }
    local_d8 = *(uint128_t *)a1;
    ((__regs_t (*)(FD_ANYARGS))sub_140e84040)(v21, &local_d8, a2, v3 == 1,   &v22);
    if (!(v5 > as_f32((uint32_t)v22))) {
        return (void *)v4;
    }
    return (void *)v21;
}

__regs_t sub_140e84040(struct s_140e84040_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;
    void *v7;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = v_fadd32x4((uint128_t)a1->f0xc8_64, (uint128_t)a1->f0xc0_64);
        v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v1));
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    } else {
        v6 = a1->f0x34_32;
        v7 = (void *)a1->f0x38_64;
        local_18 = v_shuffle32x4(v_shuffle32x4(v1, a3, 0, 1, 4, 3), v1, 0, 1, 2, 4);
        ((float (*)(FD_ANYARGS))sub_14546cc70)(v6, v7, &local_18,   &v5,   &rax);
    }
    return __regs(  rax,   v5);
}

int32_t sub_140e840b0(struct s_140e840b0_0 *a1)
{
    struct s_140e840b0_32 *v1;
    uint32_t v2;
    struct s_140e840b0_33 *v3;
    struct s_140e840b0_34 *v4;
    struct s_140e840b0_35 *v5;
    struct s_140e840b0_39 *v6;
    struct s_140e840b0_40 *v7;
    struct s_140e840b0_36 *v8;
    struct s_140e840b0_37 *v9;
    struct s_140e840b0_38 *v10;

    v1 = (struct s_140e840b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0xe1_8 != 0) {
            v2 = 1;
            goto L_b4;
        }
    }
    v3 = (struct s_140e840b0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0xe1_8 != 0) {
            v2 = 1;
            goto L_b4;
        }
    }
    v4 = (struct s_140e840b0_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0xe1_8 == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
L_b4:
    v5 = (struct s_140e840b0_35 *)a1->f0x18_64;
    if (__builtin_expect(!!(v5 == NULL || v5->f0xe1_8 != 1), 0)) {
        v6 = (struct s_140e840b0_39 *)a1->f0x20_64;
        if (v6 == NULL || v6->f0xe1_8 == 0) {
            v7 = (struct s_140e840b0_40 *)a1->f0x28_64;
            if (v7 != NULL) {
                if (v7->f0xe1_8 != 0) {
                    v2 = v2 + 1;
                }
            }
        } else {
            v2 = v2 + 1;
        }
    } else {
        v2 = v2 + 1;
    }
    v8 = (struct s_140e840b0_36 *)a1->f0x30_64;
    if (v8 != NULL && v8->f0xe1_8 == 1) {
        return v2 + 1;
    }
    v9 = (struct s_140e840b0_37 *)a1->f0x38_64;
    if (v9 == NULL || v9->f0xe1_8 == 0) {
        v10 = (struct s_140e840b0_38 *)a1->f0x40_64;
        if (v10 == NULL || v10->f0xe1_8 == 0) {
            return v2;
        }
    }
    return v2 + 1;
}

void sub_140e841a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v27, v29, v30, v34, v39, v48;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v35, *v42, *v44, *v46, *v52, *v58, *v65, *v66, *v67, *v68,
        *v72, *v74, *v76, *v79, *v86, *v87, *v89, *v91;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint32_t v7, v12, v13, v23, v28, v32, v33, v36, v37, v38, v40, v41, v43, v45, v47, v49, v50, v51,
        v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v69, v70, v71, v73, v75, v77, v80, v81,
        v82, v83, v84, v85, v88, v90;
    bool v78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(uint32_u *)(v10 + 8) < *(uint32_u *)(v10 + 4)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint32_u *)(a1 + (v11 << 2));
                            if (v12 >= v7) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b78;
                            }
                            v8 = v11;
                        }
                    }
                continue_b78:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v13 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(uint32_u *)(v20 + 8) < *(uint32_u *)(v20 + 4)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b97;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (v23 >= v13) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b97:
                    *(uint32_u *)(a1 + (v18 << 2)) = v13;
                } while (v14 > 4);
                return;
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v26 > 40), 0)) {
                v27 = v26 + 1;
                v28 = *(uint32_u *)a1;
                v29 = v27 >> 3;
                v30 = v29 << 2;
                v31 = a1 + v30;
                v32 = *(uint32_u *)v31;
                if (__builtin_expect(!!(v32 < v28), 0)) {
                    *(uint32_u *)v31 = v28;
                    *(uint32_u *)a1 = v32;
                    v33 = *(uint32_u *)v31;
                } else {
                    v33 = v32;
                }
                v34 = v27 & 0xfffffffffffffff8;
                v35 = a1 + v34;
                v36 = *(uint32_u *)v35;
                if (v36 < v33) {
                    *(uint32_u *)v35 = v33;
                    *(uint32_u *)v31 = v36;
                    v37 = *(uint32_u *)a1;
                    if (v36 < v37) {
                        *(uint32_u *)v31 = v37;
                        *(uint32_u *)a1 = v36;
                    }
                }
                v38 = *(uint32_u *)v25;
                v39 = -v29;
                v40 = *(uint32_u *)(v25 - v30);
                if (v38 < v40) {
                    *(uint32_u *)v25 = v40;
                    *(uint32_u *)(v25 + (v39 << 2)) = v38;
                    v41 = *(uint32_u *)v25;
                } else {
                    v41 = v38;
                }
                v42 = v25 + v30;
                v43 = *(uint32_u *)v42;
                if (v43 < v41) {
                    *(uint32_u *)v42 = v41;
                    *(uint32_u *)v25 = v43;
                    v44 = v25 + (v39 << 2);
                    v45 = *(uint32_u *)v44;
                    if (v43 < v45) {
                        *(uint32_u *)v25 = v45;
                        *(uint32_u *)v44 = v43;
                    }
                }
                v46 = v24 + (v39 << 2);
                v47 = *(uint32_u *)v46;
                v48 = -(v29 << 1);
                v49 = *(uint32_u *)(v24 - v34);
                if (v47 < v49) {
                    *(uint32_u *)v46 = v49;
                    *(uint32_u *)(v24 + (v48 << 2)) = v47;
                    v50 = *(uint32_u *)v46;
                } else {
                    v50 = v47;
                }
                v51 = *(uint32_u *)v24;
                if (v51 < v50) {
                    *(uint32_u *)v24 = v50;
                    *(uint32_u *)v46 = v51;
                    v52 = v24 + (v48 << 2);
                    v53 = *(uint32_u *)v52;
                    if (v51 < v53) {
                        *(uint32_u *)v46 = v53;
                        *(uint32_u *)v52 = v51;
                    }
                }
                v54 = *(uint32_u *)v25;
                v55 = *(uint32_u *)v31;
                if (v54 < v55) {
                    *(uint32_u *)v25 = v55;
                    *(uint32_u *)v31 = v54;
                    v56 = *(uint32_u *)v25;
                } else {
                    v56 = v54;
                }
                v57 = *(uint32_u *)v46;
                if (v57 >= v56) {
                    v58 = v25;
                } else {
                    *(uint32_u *)v46 = v56;
                    *(uint32_u *)v25 = v57;
                    v59 = *(uint32_u *)v31;
                    if (v57 >= v59) {
                        v58 = v25;
                    } else {
                        *(uint32_u *)v25 = v59;
                        *(uint32_u *)v31 = v57;
                        v58 = v25;
                    }
                }
            } else {
                v60 = *(uint32_u *)v25;
                v61 = *(uint32_u *)a1;
                if (v60 < v61) {
                    *(uint32_u *)v25 = v61;
                    *(uint32_u *)a1 = v60;
                    v62 = *(uint32_u *)v25;
                } else {
                    v62 = v60;
                }
                v63 = *(uint32_u *)v24;
                if (__builtin_expect(!!(v63 < v62), 0)) {
                    *(uint32_u *)v24 = v62;
                    *(uint32_u *)v25 = v63;
                    v64 = *(uint32_u *)a1;
                    if (v63 >= v64) {
                        v58 = v25;
                    } else {
                        *(uint32_u *)v25 = v64;
                        *(uint32_u *)a1 = v63;
                        v58 = v25;
                    }
                } else {
                    v58 = v25;
                }
            }
            while ((uint64_t)v58 > (uint64_t)a1) {
                v65 = v58 - 4;
                if (*(uint32_u *)v58 != *(uint32_u *)v65) break;
                v58 = v65;
            }
            v66 = v25 + 4;
            while ((uint64_t)v66 < (uint64_t)a2) {
                if (*(uint32_u *)v58 != *(uint32_u *)v66) break;
                v66 = v66 + 4;
            }
            v67 = v66;
            v68 = v58;
            for (;;) {
                if ((uint64_t)v66 < (uint64_t)a2) {
                    v69 = *(uint32_u *)v58;
                    v70 = *(uint32_u *)v66;
                    if (v69 >= v70) {
                        if (v69 > v70) goto L_140e842c9;
                        if (__builtin_expect(!!(v66 != v67), 0)) {
                            v71 = *(uint32_u *)v67;
                            *(uint32_u *)v67 = v70;
                            *(uint32_u *)v66 = v71;
                        }
                        v67 = v67 + 4;
                    }
                    v66 = v66 + 4;
                    continue;
                }
            L_140e842c9:
                if ((uint64_t)v68 <= (uint64_t)a1) {
                    v72 = v58;
                } else {
                    for (;;) {
                        v73 = *(uint32_u *)v58;
                        v74 = v68 - 4;
                        v75 = *(uint32_u *)v74;
                        if (__builtin_expect(!!(v75 >= v73), 1)) {
                            if (v75 > v73) {
                                v72 = v58;
                                break;
                            }
                            v76 = v58 - 4;
                            if (v68 == v58) {
                                v58 = v76;
                            } else {
                                v77 = *(uint32_u *)v76;
                                *(uint32_u *)v76 = v75;
                                *(uint32_u *)v74 = v77;
                                v58 = v76;
                            }
                        }
                        if (__builtin_expect(!!((uint64_t)v74 <= (uint64_t)a1), 1)) {
                            v68 = v74;
                            v72 = v58;
                            break;
                        }
                        v68 = v74;
                    }
                }
                v78 = v66 != a2;
                if (!v78 && v68 == a1) break;
                if (__builtin_expect(!!(v68 != a1), 0)) {
                    v79 = v68 - 4;
                    if (v78) {
                        v80 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = *(uint32_u *)v79;
                        *(uint32_u *)v79 = v80;
                        v66 = v66 + 4;
                        v58 = v72;
                        v68 = v79;
                    } else {
                        v58 = v72 - 4;
                        v81 = *(uint32_u *)v58;
                        if (v68 != v72) {
                            v82 = *(uint32_u *)v79;
                            *(uint32_u *)v79 = v81;
                            *(uint32_u *)v58 = v82;
                            v83 = v82;
                        } else {
                            v83 = v81;
                        }
                        v67 = v67 - 4;
                        *(uint32_u *)v58 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v83;
                        v68 = v79;
                    }
                } else {
                    v84 = *(uint32_u *)v72;
                    if (v67 != v66) {
                        *(uint32_u *)v72 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = v84;
                        v85 = *(uint32_u *)v72;
                    } else {
                        v85 = v84;
                    }
                    *(uint32_u *)v72 = *(uint32_u *)v66;
                    *(uint32_u *)v66 = v85;
                    v66 = v66 + 4;
                    v58 = v72 + 4;
                    v67 = v67 + 4;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v72 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v67))) {
                sub_140e841a0(v67, a2, a3);
                v2 = v72;
                a2 = v72;
                v67 = a1;
            } else {
                sub_140e841a0(a1, v72, a3);
                v2 = a2;
                a1 = v67;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 129) {
                a1 = v67;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v86 = a1 + 4;
    if (v86 == a2) {
        return;
    }
    v87 = a1;
    for (;;) {
        v88 = *(uint32_u *)(v87 + 4);
        if (v88 < *(uint32_u *)a1) {
            sub_140301860(a1, v86, v87 + 8);
            v89 = a1;
        } else {
            v90 = *(uint32_u *)(v86 - 4);
            v89 = v86;
            for (;;) {
                if (v88 >= v90) break;
                *(uint32_u *)v89 = v90;
                v90 = *(uint32_u *)(v89 - 8);
                v89 = v89 - 4;
            }
        }
        *(uint32_u *)v89 = v88;
        v91 = v86 + 4;
        if (v91 == a2) {
            return;
        }
        v87 = v86;
        v86 = v91;
    }
}

void sub_140e84700(uint128_t a1, uint128_t a2, struct s_140e84700_2 *a3)
{
    uint128_t v1, v2, v13, v14, v15, v16, v17, v19, v20, v23, v38, v39;
    uint64_t v3, v4, v6, v7, v18, v41, v42, v43, v44, v45;
    struct s_140e84700_32 *v5;
    uint32_t v8, v9, v10, v11, v12, v25, v26, v28, v30, v31, v32, v33, v34, v36, v37, v40;
    bool v21, v22, v27, v29;
    uint8_t v24;
    void *v35;
    int32_t v46, v47;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[24];
    uint128_t local_78;

    v1 = sub_144e79500(a1);
    v2 = sub_144e79500(a2);
    v3 = sub_144e79150(&g_149ed7c28, v1, v2);
    *(v256_u *)a3 = v256(0xa0000000a, 0xa0000000a, 0xa0000000a, 0xa0000000a);
    if (__builtin_expect(!!((uint32_t)v3 >= *(uint32_u *)&g_149ed7d0c), 0)) {
        return;
    }
    v4 = (uint32_t)v3;
    v5 = *(ptr_u *)(*(uint64_u *)&g_149ed7d10 + (v4 << 3));
    v6 = v5->f0x0_64;
    *(uint64_u *)&local_b8[24] = *(uint64_u *)(*(uint64_u *)&g_149ed8468 + (v4 << 4));
    local_78 = v6;
    sub_144e7aa90(&g_149ed7c28, local_90, &local_78);
    v7 = sub_1456c6220(local_90, v1, v2);
    v8 = *(uint32_u *)&local_90[8];
    v9 = *(uint32_u *)&local_90[12] * v8 - 1;
    v10 = v9 < (uint32_t)v7 ? v9 : (uint32_t)v7;
    v11 = v10 / v8;
    v12 = v10 % v8;
    v13 = *(uint64_u *)local_90;
    v14 = *(uint64_u *)&local_90[16];
    *(uint64_u *)&local_b8[32] = v6;
    v15 = v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v14, v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), insert128((uint128_t)v12, v11, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13), u128(0x42c8000042c80000, 0x42c8000042c80000)));
    v16 = v_fdiv32x4(v_fmuladd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v13) ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if (as_f32((uint32_t)v16) >= 0.0f) {
        if (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) >= 0.0f) {
            v17 = v_ftosi_rtz32x4(v16);
            v18 = *(uint64_u *)&local_90[8];
            v19 = v17 | (v_ftosi_rtz32x4(v_fsub32x4(v16, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v17, 31));
            v20 = v_fcmp_ugt32x4(0, v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff));
            v21 = (uint32_t)v20 == -1;
            v22 = (uint32_t)(v20 >> 32) == -1;
            v23 = v_fcmp_uge32x4(v_fadd32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v18) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))) | v_sub32x4(v19, u128(0xffffffffffffffff, 0xffffffffffffffff));
            if ((v22 | v21) != 0) {
                if (__builtin_expect(!!((uint32_t)(v20 >> 32) == -1), 0)) {
                    *(uint32_u *)&local_b8[12] = 0xffffffff;
                    local_bc = 0xffffffff;
                    v24 = (uint32_t)v23 == -1;
                    v25 = 0xffffffff;
                    goto L_b8;
                }
                local_bc = 0xffffffff;
            } else {
                local_bc = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v18, v_umin32x4((uint128_t)v18, v20))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v18 * (uint32_t)(v20 >> 32) + (uint32_t)v20 : 0xffffffff;
            }
            v26 = (uint32_t)v18 * (uint32_t)(v20 >> 32);
            v27 = (uint32_t)(v18 >> 32) <= (uint32_t)(v20 >> 32);
            v28 = (uint32_t)v18 <= (uint32_t)v19 ? 0xffffffff : (v27 ? 0xffffffff : v26 + (uint32_t)v19);
            *(uint32_u *)&local_b8[12] = v28;
            v29 = (uint32_t)v23 == -1;
            v24 = v29;
            if (__builtin_expect(!!(v22 || v29), 1)) {
                v25 = 0xffffffff;
            } else {
                v24 = 0;
                v25 = (uint32_t)v18 <= (uint32_t)v23 ? 0xffffffff : (v27 ? 0xffffffff : v26 + (uint32_t)v23);
            }
        L_b8:
            if (v21) {
                v30 = 0xffffffff;
            } else {
                v30 = (uint32_t)v18 <= (uint32_t)v20 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v19 >> 32) ? 0xffffffff : (uint32_t)v18 * (uint32_t)(v19 >> 32) + (uint32_t)v20);
            }
            if (v24 != 0) {
                v31 = 0xffffffff;
            } else {
                v31 = (uint32_t)v18 <= (uint32_t)v23 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v19 >> 32) ? 0xffffffff : (uint32_t)v18 * (uint32_t)(v19 >> 32) + (uint32_t)v23);
            }
            if (!v21) {
                if ((uint32_t)(v23 >> 32) != -1) {
                    *(ptr_u *)&local_b8[16] = a3;
                    v32 = (uint32_t)v18 * (uint32_t)(v23 >> 32);
                    v33 = v32;
                    v34 = (uint32_t)v18 <= (uint32_t)v20 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v23 >> 32) ? 0xffffffff : v32 + (uint32_t)v20);
                    goto L_b15;
                }
            }
            if ((uint32_t)(v23 >> 32) == -1) {
                v35 = *(ptr_u *)&local_b8[24];
                v34 = 0xffffffff;
                goto L_b21;
            }
            *(ptr_u *)&local_b8[16] = a3;
            v33 = (uint32_t)v18 * (uint32_t)(v23 >> 32);
            v34 = 0xffffffff;
        L_b15:
            v36 = (uint32_t)v18 <= (uint32_t)v19 ? 0xffffffff : ((uint32_t)(v18 >> 32) <= (uint32_t)(v23 >> 32) ? 0xffffffff : v33 + (uint32_t)v19);
            if ((((uint32_t)(v23 >> 32) == -1) | v24) != 0) {
                v37 = 0xffffffff;
            } else {
                v38 = v_umin32x4((uint128_t)v18, v23);
                v39 = v_eq32x4(v38, v38);
                v37 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v18, v38) ^ (uint64_t)v39) & v39 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v18 * (uint32_t)(v23 >> 32) + (uint32_t)v23 : 0xffffffff;
            }
            if (v36 == -1) goto L_b19;
            v40 = v36;
            goto L_b18;
        }
    }
    *(ptr_u *)&local_b8[16] = a3;
    local_bc = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v40 = 0;
    v37 = 0;
    v31 = 0;
    v25 = 0;
    v30 = 0;
    v34 = 0;
L_b18:
    v41 = *(uint64_u *)&local_b8[32];
    *(uint64_u *)local_b8 = 0x7777777777777777;
    v42 = sub_144e79550(v41, v41 >> 32, v40, local_b8);
    v43 = sub_140e84d50(*(uint64_u *)((uint8_t)v42 != 0 ? (uint64_t)local_b8 : *(uint64_u *)&local_b8[24] + ((int64_t)(int32_t)v40 << 3)));
    *(uint32_u *)*(uint64_u *)&local_b8[16] = v43;
L_b19:
    if (!(v37 == -1)) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        v44 = sub_144e79550(v5->f0x0_32, v5->f0x4_32, v37, local_b8);
        v35 = *(ptr_u *)&local_b8[24];
        v45 = sub_140e84d50(*(uint64_u *)((uint8_t)v44 != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v37 << 3)));
        a3 = *(ptr_u *)&local_b8[16];
        a3->f0x4_32 = v45;
    } else {
        v35 = *(ptr_u *)&local_b8[24];
        a3 = *(ptr_u *)&local_b8[16];
    }
L_b21:
    if (v31 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x8_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v31, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v31 << 3)));
    }
    if (v25 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0xc_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v25, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v25 << 3)));
    }
    v46 = *(uint32_u *)&local_b8[12];
    if (v46 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x10_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, (uint32_t)v46, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)v46 << 3)));
    }
    v47 = local_bc;
    if (v47 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x14_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, (uint32_t)v47, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)v47 << 3)));
    }
    if (v30 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x18_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v30, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v30 << 3)));
    }
    if (v34 != -1) {
        *(uint64_u *)local_b8 = 0x7777777777777777;
        a3->f0x1c_32 = (uint32_t)sub_140e84d50(*(uint64_u *)((uint8_t)sub_144e79550(v5->f0x0_32, v5->f0x4_32, v34, local_b8) != 0 ? (uint64_t)local_b8 : (uint64_t)v35 + ((int64_t)(int32_t)v34 << 3)));
    }
    return;
}

uint64_t sub_140e84d50(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v26, v31, v37,
        v42, v47, v48;
    uint32_t v17, v18, v19, v20, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v43, v44, v45, v46, v49, v50, v51;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v1 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 0) << 2) + 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 1) << 2) + 32;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 2) << 2) + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v4 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 3) << 2) + 32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v5 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 4) << 2) + 32;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 5) << 2) + 32;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 6) << 2) + 32;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    v8 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 7) << 2) + 32;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    v9 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 8) << 2) + 32;
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 9) << 2) + 32;
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 10) << 2) + 32;
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    v12 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 11) << 2) + 32;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    v13 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 12) << 2) + 32;
    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    v14 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 13) << 2) + 32;
    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    v15 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 14) << 2) + 32;
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    v16 = (uint64_t)local_78 + ((uint64_t)(uint32_t)sub_144e792a0(a1, 15) << 2) + 32;
    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    v17 = *(uint32_u *)local_58;
    v18 = *(uint32_u *)&local_58[4];
    v19 = v17 > v18 ? v17 : v18;
    v20 = *(uint32_u *)&local_58[8];
    v21 = v19 >= v20 ? (uint64_t)((uint32_t)(v17 < v18) << 2) : 8;
    v22 = *(uint32_u *)(local_78 + v21 + 32);
    v23 = *(uint32_u *)&local_58[12];
    v24 = v22 > v23 ? v22 : v23;
    v25 = *(uint32_u *)&local_58[16];
    v26 = v24 >= v25 ? (v22 >= v23 ? v21 : 12) : 16;
    v27 = *(uint32_u *)(local_78 + v26 + 32);
    v28 = *(uint32_u *)&local_58[20];
    v29 = v27 > v28 ? v27 : v28;
    v30 = *(uint32_u *)&local_58[24];
    v31 = v29 >= v30 ? (v27 >= v28 ? v26 : 20) : 24;
    v32 = *(uint32_u *)(local_78 + v31 + 32);
    v33 = *(uint32_u *)&local_58[28];
    v34 = v32 > v33 ? v32 : v33;
    v35 = *(uint32_u *)local_38;
    v36 = *(uint32_u *)&local_38[4];
    v37 = v34 >= v35 ? (v32 >= v33 ? v31 : 28) : 32;
    v38 = *(uint32_u *)(local_78 + v37 + 32);
    v39 = v38 > v36 ? v38 : v36;
    v40 = *(uint32_u *)&local_38[8];
    v41 = *(uint32_u *)&local_38[12];
    v42 = v39 >= v40 ? (v38 >= v36 ? v37 : 36) : 40;
    v43 = *(uint32_u *)(local_78 + v42 + 32);
    v44 = v43 > v41 ? v43 : v41;
    v45 = *(uint32_u *)&local_38[16];
    v46 = *(uint32_u *)&local_38[20];
    v47 = v44 >= v45 ? (v43 >= v41 ? v42 : 44) : 48;
    v48 = v44 < v45 ? (uint64_t)&local_38[16] : (v43 < v41 ? (uint64_t)&local_38[12] : (v39 < v40 ? (uint64_t)&local_38[8] : (v38 < v36 ? (uint64_t)&local_38[4] : (v34 < v35 ? (uint64_t)local_38 : (v32 < v33 ? (uint64_t)&local_58[28] : (v29 < v30 ? (uint64_t)&local_58[24] : (v27 < v28 ? (uint64_t)&local_58[20] : (v24 < v25 ? (uint64_t)&local_58[16] : (v22 < v23 ? (uint64_t)&local_58[12] : (v19 < v20 ? (uint64_t)&local_58[8] : (v17 >= v18 ? (uint64_t)local_58 : (uint64_t)&local_58[4])))))))))));
    v49 = *(uint32_u *)(local_78 + v47 + 32);
    v50 = v49 > v46 ? v49 : v46;
    v51 = *(uint32_u *)&local_38[24];
    return ((*(uint32_u *)(local_78 + (v50 >= v51 ? (v49 >= v46 ? v47 : 52) : 56) + 32) < *(uint32_u *)&local_38[28] ? (uint64_t)&local_38[28] : (v50 < v51 ? (uint64_t)&local_38[24] : (v49 < v46 ? (uint64_t)&local_38[20] : v48))) - (uint64_t)local_58) >> 2;
}

uint128_t sub_140e85040(void *a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_zext32to64x2(*(uint64_u *)&g_149ed7c38);
    *(uint64_u *)a1 = *(uint64_u *)&g_149ed7c30;
    v2 = v_fround_rup32x4(v_fmul32x4((uint128_t)*(uint64_u *)&g_149ed7c40, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v1 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
    v3 = v_ftosi_rtz32x4(v2);
    v4 = v_shuffle64x2(v3 | (v_ftosi_rtz32x4(v_fsub32x4(v2, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v3, 31)), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 2);
    *(uint128_u *)(a1 + 8) = v4;
    return v4;
}

int8_t sub_140e850c0(void *a1)
{
    struct s_140e850c0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v10, v12, v13, v15, v17, v18, v20, v22, v23, v25, v27, v28, v30, v32,
        v33, v35, v37, v38, v40;
    float v4, v9, v14, v19, v24, v29, v34, v39;
    struct s_140e850c0_33 *v6;
    struct s_140e850c0_34 *v11;
    struct s_140e850c0_35 *v16;
    struct s_140e850c0_36 *v21;
    struct s_140e850c0_37 *v26;
    struct s_140e850c0_38 *v31;
    struct s_140e850c0_39 *v36;

    v1 = (struct s_140e850c0_32 *)sub_140f6ea80(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v1->f0x18_f32;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v6 = (struct s_140e850c0_33 *)sub_140f6ea80(1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)a1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v6->f0x18_f32;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v11 = (struct s_140e850c0_34 *)sub_140f6ea80(2);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v_fsub32x4(*(uint128_t *)v11, *(uint128_u *)a1);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v11->f0x18_f32;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v16 = (struct s_140e850c0_35 *)sub_140f6ea80(3);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)a1);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v16->f0x18_f32;
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v21 = (struct s_140e850c0_36 *)sub_140f6ea80(4);
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = v_fsub32x4(*(uint128_t *)v21, *(uint128_u *)a1);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v21->f0x18_f32;
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (v24 * v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v26 = (struct s_140e850c0_37 *)sub_140f6ea80(5);
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v27 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)a1);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v26->f0x18_f32;
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (v29 * v29 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v31 = (struct s_140e850c0_38 *)sub_140f6ea80(6);
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        v32 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)a1);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v31->f0x18_f32;
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (v34 * v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    v36 = (struct s_140e850c0_39 *)sub_140f6ea80(7);
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        v37 = v_fsub32x4(*(uint128_t *)v36, *(uint128_u *)a1);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v36->f0x18_f32;
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (v39 * v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_140e85320(struct s_140e85320_0 *a1, uint32_t a2, struct s_140e85320_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    uint128_t v1, v15, v27, v29, v30, v33, v34, v39, v41, v42, v46, v47, v54, v56, v57, v62, v63, v64,
        v65, v66;
    void *v2, *v12, *v60;
    int32_t v3, v4, v6, v9, v11, v14;
    uint64_t v5, v7, v8, v17, v20, v23, v32, v50, v59;
    float v10, v13, v16, v48, v61;
    v256_t v18, v19, v21, v22, v24, v25, v26, v28, v31, v35, v36, v37, v38, v40, v43, v44, v45, v49, v51,
        v52, v53, v55, v58;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm10;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = *(uint128_t *)a4;
    v2 = (void *)a1 + 16;
    *(uint128_t *)v2 = 0;
    a1->f0x70_16 = 0;
    a1->f0x20_64 = 2;
    *(uint64_u *)((void *)a1 + 96) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 104) = 0x3ffffffff;
    a1->f0x50_32 = 10;
    a1->f0x0_64 = 0;
    a1->f0x54_64 = 0x4cbebc20;
    a1->f0x5c_32 = 0;
    if (a2 == 0) {
        return;
    }
    v3 = f32_to_i64_trunc(f32_min_x86(4.0f, (float)(int64_t)(uint64_t)a2));
    if (__builtin_expect(!!(v3 < 2), 0)) {
        *(v256_u *)a1 = *(v256_u *)a3;
        if ((void *)a3 != a1) {
            v4 = a3->f0x24_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if (v4 >= 3) {
                    a1->f0x20_32 = v4;
                }
                memcpy((void *)a1 + 48, (void *)a3 + 48, (uint64_t)v4 << 4);
                a1->f0x24_32 = v4;
            }
        }
        a1->f0x70_16 = a3->f0x70_16;
        *(v256_u *)&a1->f0x50_32 = *(v256_u *)((void *)a3 + 80);
    } else {
        __chkstk();
        v5 = (uint64_t)&local_78 - ((((uint64_t)v3 << 2) + 15) & 0xfffffffffffffff0);
        v6 = a3->f0x6c_32;
        v7 = a3->f0x0_64;
        v8 = 0;
        v9 = 0;
        v10 = 0.0f;
        v11 = 10;
        for (;;) {
            v12 = (void *)a3 + v8;
            if (*(uint32_u *)(v12 + 108) != v6 || *(uint64_u *)v12 != v7) goto continue_b8;
            v13 = f32_sqrt(*(float_u *)(v12 + 84));
            *(float_u *)(v5 + ((uint64_t)v9 << 2)) = v13;
            if (__builtin_expect(!!(v13 > v10), 1)) {
                v10 = v13;
                v11 = *(uint32_u *)(v12 + 80);
            }
            v14 = v9 + 1;
            if (v14 == v3) {
                v9 = v3;
                break;
            }
            v9 = v14;
        continue_b8:
            v8 = v8 + 128;
            if (__clobbered_r11 << 7 == v8) break;
        }
        if (v9 == 0) {
            v15 = 0;
            v16 = 0.0f;
        } else {
            v17 = v9;
            v18 = concat256_128(ymm7h, xmm7);
            v19 = v_eq32x8(v18, v18);
            v20 = (v17 + 7) & 0xfffffffffffffff8;
            v21 = zext256_64(v17 - 1);
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            do {
                v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v19);
                v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v23,   v5,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
                v31 = v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v10)), zext256_32(as_u32(v10)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v29, v30));
                __unknown("unlifted vmaskmovps mem=rw",   v23,   v5,   trunc128_256(v28),   trunc128_256(v31),   extract128_256(v28, 128),   extract128_256(v31, 128));
                v23 = v23 + 8;
            } while (v20 != v23);
            v32 = 0;
            v33 = 0;
            v34 = 0;
            do {
                v35 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
                v38 = xor256(v37, v_eq32x8(v19, v19));
                v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
                v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v32,   v5,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
                v32 = v32 + 8;
                v43 = concat256_128(v34, v33);
                v44 = v_fadd32x8(concat256_128(v41, v42), v43);
                v33 = trunc128_256(v44);
                v34 = extract128_256(v44, 128);
            } while (v20 != v32);
            v45 = v_select32x8(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v43, v44);
            v46 = v_fadd32x4(v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v45, 128), trunc128_256(v45), 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            if (v48 > 0.0f) {
                v49 = zext256_32(as_u32(1.0f / v48));
                v50 = 0;
                do {
                    v51 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                    v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                    v53 = not256(v_shuffle64x4(v52, v52, 0, 2, 1, 3));
                    v54 = ((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53));
                    v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v50,   v5,   trunc128_256(v55),   extract128_256(v55, 128),   &v56,   &v57);
                    v58 = v_fmul32x8(concat256_128(v56, v57), v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v50,   v5,   trunc128_256(v55),   trunc128_256(v58),   extract128_256(v55, 128),   extract128_256(v58, 128));
                    v50 = v50 + 8;
                } while (v20 != v50);
            }
            v59 = 0;
            v15 = 0;
            v60 = (void *)a3 + 88;
            v61 = 0.0f;
            do {
                v62 = *(uint32_u *)(v5 + (v59 << 2));
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v59 = v59 + 1;
                v15 = v_fmuladd32x4(v63, *(uint128_u *)(v60 - 72), v15);
                v16 = f32_fma(as_f32((uint32_t)v63), *(float_u *)v60, v61);
                v60 = v60 + 128;
                v61 = v16;
            } while (v17 != v59);
        }
        v64 = v_fsub32x4(v15, v1);
        *(uint128_t *)v2 = v15;
        a1->f0x70_8 = 1;
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        a1->f0x54_32 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        a1->f0x6c_32 = v6;
        a1->f0x50_32 = v11;
        a1->f0x0_64 = v7;
        a1->f0x58_f32 = v16;
    }
    return;
}

void sub_140e856f0(struct s_140e856f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v10, v13, v17, v25, v27, v29, v31, v34, v35, v46, v54, v56, v58, v60,
        v61, v63, v69, v70, v71, v76, v84, v90, v93, v98, v105, v112, v117, v119, v120, v123, v129, v133;
    int64_t v2, v6, v8, v14, v15, v18, v24, v40, v41, v42, v43, v44, v47, v55, v65;
    void *v9, *v11, *v12, *v16, *v19, *v20, *v21, *v26, *v28, *v30, *v32, *v33, *v36, *v37, *v38, *v45,
        *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v59, *v77, *v78, *v83, *v85, *v86, *v87, *v88, *v89,
        *v91, *v92, *v94, *v95, *v97, *v99, *v100, *v101, *v102, *v103, *v104, *v107, *v108, *v109, *v110,
        *v111, *v113, *v114, *v115, *v116, *v118, *v130, *v131, *v132, *v135, *v138, *v140;
    struct s_140e856f0_33 *v22;
    struct s_140e856f0_34 *v23;
    struct s_140e856f0_35 *v39;
    struct s_144877cf0_1 *v62, *v67;
    struct s_140e856f0_32 *v64, *v73, *v79, *v82, *v96;
    struct s_144877cf0_0 *v66;
    struct s_144877cf0_0 *v68;
    struct s_140e856f0_0 *v72, *v106, *v121, *v122, *v134, *v136, *v141;
    float v74, v75, v80, v81, v128;
    uint32_t v124, v125, v126, v127, v137, v139;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[160];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 4096) {
        local_120 = a3;
        local_130 = (uint64_t)a1;
        local_110 = (uint64_t)a2;
        for (;;) {
            local_128 = (uint64_t)a2;
            v2 = local_120;
            local_118 = v1 >> 8;
            if (v2 < 1) {
                v3 = local_130;
                v4 = (v1 >> 7) - 1;
                local_120 = v4;
                v5 = v3 + (v4 << 7);
                v6 = v4 >> 1;
                *(uint64_u *)&local_e8[120] = v5 + 32;
                local_110 = v5;
                v7 = v3 + (v6 << 7);
                *(uint64_u *)&local_e8[112] = v7;
                *(uint64_u *)&local_e8[104] = v7 + 32;
                do {
                    v8 = local_118;
                    v9 = (void *)local_130;
                    v10 = v8 - 1;
                    local_118 = v10;
                    v11 = v9 + (v10 << 7);
                    *(v256_u *)local_108 = *(v256_u *)v11;
                    *(uint64_u *)local_e8 = 2;
                    v12 = v11 + 32;
                    v13 = *(uint64_u *)v12;
                    if ((((uint32_t)v13 > 2) | ((uint32_t)(v13 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v13 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v13 >> 32);
                        }
                        memcpy(&local_e8[16], v11 + 48, (uint64_t)(uint32_t)(v13 >> 32) << 4);
                        v13 = *(uint64_u *)v12;
                    }
                    *(uint64_u *)local_e8 = v13;
                    *(uint64_u *)v12 = 2;
                    *(uint16_u *)&local_e8[80] = *(uint16_u *)(v11 + 112);
                    v14 = local_118;
                    *(v256_u *)&local_e8[48] = *(v256_u *)(v11 + 80);
                    if (v8 <= v6) {
                        v15 = local_118;
                        do {
                            v16 = (void *)local_130;
                            v17 = v15 << 1;
                            v14 = v17 + 1;
                            v18 = v17 + 2;
                            if (!(*(float_u *)(v16 + (v14 << 7) + 84) > *(float_u *)(v16 + (v18 << 7) + 84))) {
                                v14 = v18;
                            }
                            v19 = (void *)local_130;
                            v20 = v19 + (v14 << 7);
                            v21 = v19 + (v15 << 7);
                            *(v256_u *)v21 = *(v256_u *)v20;
                            sub_145f2c040(v21 + 32, v20 + 32);
                            *(v256_u *)(v21 + 80) = *(v256_u *)(v20 + 80);
                            *(uint16_u *)(v21 + 112) = *(uint16_u *)(v20 + 112);
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if ((int8_t)v1 >= 0 && v14 == v6) {
                        v22 = *(ptr_u *)&local_e8[104];
                        v23 = *(ptr_u *)&local_e8[120];
                        *(v256_u *)*(uint64_u *)&local_e8[112] = *(v256_u *)local_110;
                        sub_145f2c040(v22, v23);
                        *(v256_u *)((void *)v22 + 48) = *(v256_u *)((void *)v23 + 48);
                        v14 = local_120;
                        v22->f0x50_16 = v23->f0x50_16;
                    }
                    if (__builtin_expect(!!(v14 >= v8), 1)) {
                        for (;;) {
                            v24 = (v14 - 1) >> 1;
                            v25 = v24 << 7;
                            if (!(*(float_u *)&local_e8[52] > *(float_u *)(local_130 + v25 + 84))) break;
                            v26 = (void *)local_130;
                            v27 = v25 + (uint64_t)v26;
                            v28 = v26 + (v14 << 7);
                            *(v256_u *)v28 = *(v256_u *)v27;
                            sub_145f2c040(v28 + 32, v27 + 32);
                            *(v256_u *)(v28 + 80) = *(v256_u *)(v27 + 80);
                            *(uint16_u *)(v28 + 112) = *(uint16_u *)(v27 + 112);
                            if (v24 < v8) {
                                v14 = v24;
                                goto continue_b117;
                            }
                            v14 = v24;
                        }
                    }
                continue_b117:
                    v29 = local_130 + (v14 << 7);
                    *(v256_u *)v29 = *(v256_u *)local_108;
                    sub_145f2c040(v29 + 32, local_e8);
                    *(v256_u *)(v29 + 80) = *(v256_u *)&local_e8[48];
                    *(uint16_u *)(v29 + 112) = *(uint16_u *)&local_e8[80];
                } while (v8 > 1);
                v30 = (void *)local_128;
                if ((int64_t)((uint64_t)v30 - local_130) < 129) {
                    return;
                }
                v31 = local_130;
                local_118 = v31 + 32;
                local_120 = v31 + 80;
                do {
                    v32 = v30 - 128;
                    *(v256_u *)local_108 = *(v256_u *)v32;
                    *(uint64_u *)local_e8 = 2;
                    v33 = v30 - 96;
                    v34 = *(uint64_u *)v33;
                    if ((((uint32_t)v34 > 2) | ((uint32_t)(v34 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v34 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v34 >> 32);
                        }
                        memcpy(&local_e8[16], v30 - 80, (uint64_t)(uint32_t)(v34 >> 32) << 4);
                        v34 = *(uint64_u *)v33;
                    }
                    *(uint64_u *)local_e8 = v34;
                    *(uint64_u *)v33 = 2;
                    v35 = local_130;
                    v36 = (void *)local_118;
                    v37 = v30 - 16;
                    *(uint16_u *)&local_e8[80] = *(uint16_u *)v37;
                    v38 = v30 - 48;
                    *(v256_u *)&local_e8[48] = *(v256_u *)v38;
                    *(v256_u *)v32 = *(v256_u *)v35;
                    sub_145f2c040(v33, v36);
                    v39 = (struct s_140e856f0_35 *)local_120;
                    *(v256_u *)v38 = *(v256_u *)v39;
                    *(uint16_u *)v37 = v39->f0x20_16;
                    v40 = (uint64_t)v32 - v35;
                    v41 = (v40 >> 7) - 1;
                    v42 = v41 >> 1;
                    if (v42 < 1) {
                        v43 = 0;
                    } else {
                        v44 = 0;
                        do {
                            v45 = (void *)local_130;
                            v46 = v44 << 1;
                            v43 = v46 + 1;
                            v47 = v46 + 2;
                            if (!(*(float_u *)(v45 + (v43 << 7) + 84) > *(float_u *)(v45 + (v47 << 7) + 84))) {
                                v43 = v47;
                            }
                            v48 = (void *)local_130;
                            v49 = v48 + (v43 << 7);
                            v50 = v48 + (v44 << 7);
                            *(v256_u *)v50 = *(v256_u *)v49;
                            sub_145f2c040(v50 + 32, v49 + 32);
                            *(v256_u *)(v50 + 80) = *(v256_u *)(v49 + 80);
                            *(uint16_u *)(v50 + 112) = *(uint16_u *)(v49 + 112);
                            v44 = v43;
                        } while (v44 < v42);
                    }
                    if ((int8_t)v40 >= 0 && v43 == v42) {
                        v51 = (void *)local_130;
                        v52 = v51 + (v41 << 7);
                        v53 = v51 + (v42 << 7);
                        *(v256_u *)v53 = *(v256_u *)v52;
                        sub_145f2c040(v53 + 32, v52 + 32);
                        *(v256_u *)(v53 + 80) = *(v256_u *)(v52 + 80);
                        *(uint16_u *)(v53 + 112) = *(uint16_u *)(v52 + 112);
                        v43 = v41;
                    }
                    if (v43 < 1) goto continue_b139;
                    for (;;) {
                        v54 = v43 - 1;
                        v55 = v54 >> 1;
                        v56 = v55 << 7;
                        if (!(*(float_u *)&local_e8[52] > *(float_u *)(local_130 + v56 + 84))) break;
                        v57 = (void *)local_130;
                        v58 = v56 + (uint64_t)v57;
                        v59 = v57 + (v43 << 7);
                        *(v256_u *)v59 = *(v256_u *)v58;
                        sub_145f2c040(v59 + 32, v58 + 32);
                        *(v256_u *)(v59 + 80) = *(v256_u *)(v58 + 80);
                        *(uint16_u *)(v59 + 112) = *(uint16_u *)(v58 + 112);
                        if (v54 <= 1) {
                            v43 = 0;
                            break;
                        }
                        v43 = v55;
                    }
                continue_b139:
                    v60 = local_130 + (v43 << 7);
                    *(v256_u *)v60 = *(v256_u *)local_108;
                    sub_145f2c040(v60 + 32, local_e8);
                    *(v256_u *)(v60 + 80) = *(v256_u *)&local_e8[48];
                    *(uint16_u *)(v60 + 112) = *(uint16_u *)&local_e8[80];
                    v30 = v32;
                } while (v40 > 128);
                return;
            }
            v61 = local_130;
            v62 = (struct s_144877cf0_1 *)(local_128 - 128);
            v63 = local_118 << 7;
            v64 = (struct s_140e856f0_32 *)(v61 + v63);
            v65 = (int64_t)((uint64_t)v62 - v61) >> 7;
            if (v65 < 41) {
                v66 = (struct s_144877cf0_0 *)local_130;
                v67 = v62;
            } else {
                v68 = (struct s_144877cf0_0 *)local_130;
                v69 = (uint64_t)(v65 + 1) >> 3;
                v70 = v69 << 7;
                v71 = v69 << 8;
                v66 = (void *)v68 + v70;
                sub_144877cf0(v68, v66, (void *)v68 + v71);
                sub_144877cf0((void *)v64 - v70, v64, (void *)v64 + v70);
                v67 = (void *)v62 - v70;
                sub_144877cf0((void *)v62 - v71, v67, v62);
            }
            sub_144877cf0(v66, v64, v67);
            while ((uint64_t)v64 > local_130) {
                if (f32_lessgreater(*(float_u *)((void *)v64 - 44), v64->f0x54_f32)) break;
                v64 = (void *)v64 - 128;
            }
            v72 = (struct s_140e856f0_0 *)(local_130 + v63 + 128);
            while ((uint64_t)v72 < local_128) {
                if (f32_lessgreater(v72->f0x54_f32, v64->f0x54_f32)) break;
                v72 = (void *)v72 + 128;
            }
            a1 = v72;
            v73 = v64;
            for (;;) {
                if ((uint64_t)v72 < local_128) {
                    v74 = v64->f0x54_f32;
                    v75 = v72->f0x54_f32;
                    if (!(v75 > v74)) {
                        if (v74 > v75) goto L_b42;
                        if (v72 != a1) {
                            *(v256_u *)local_108 = *(v256_u *)a1;
                            *(uint64_u *)local_e8 = 2;
                            v76 = a1->f0x20_64;
                            if (__builtin_expect(!!((((uint32_t)v76 > 2) | ((uint32_t)(v76 >> 32) == 0)) == 0), 1)) {
                                if ((uint32_t)(v76 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v76 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)a1 + 48, (uint64_t)(uint32_t)(v76 >> 32) << 4);
                                v76 = a1->f0x20_64;
                            }
                            *(uint64_u *)local_e8 = v76;
                            a1->f0x20_64 = 2;
                            *(uint16_u *)&local_e8[80] = a1->f0x70_16;
                            v77 = (void *)a1 + 80;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v77;
                            *(v256_u *)a1 = *(v256_u *)v72;
                            sub_145f2c040((void *)a1 + 32, (void *)v72 + 32);
                            v78 = (void *)v72 + 80;
                            *(v256_u *)v77 = *(v256_u *)v78;
                            a1->f0x70_16 = v72->f0x70_16;
                            *(v256_u *)v72 = *(v256_u *)local_108;
                            sub_145f2c040((void *)v72 + 32, local_e8);
                            *(v256_u *)v78 = *(v256_u *)&local_e8[48];
                            v72->f0x70_16 = *(uint16_u *)&local_e8[80];
                        }
                        a1 = (void *)a1 + 128;
                    }
                    v72 = (void *)v72 + 128;
                    continue;
                }
            L_b42:
                if ((uint64_t)v73 <= local_130) {
                    v79 = v73;
                } else {
                    do {
                        v80 = v64->f0x54_f32;
                        v79 = (void *)v73 - 128;
                        v81 = *(float_u *)((void *)v73 - 44);
                        if (!(v80 > v81)) {
                            if (v81 > v80) {
                                v79 = v73;
                                goto L_b55;
                            }
                            v82 = (void *)v64 - 128;
                            if (v73 == v64) {
                                v64 = v82;
                                goto continue_b45;
                            }
                            *(v256_u *)local_108 = *(v256_u *)v82;
                            *(uint64_u *)local_e8 = 2;
                            v83 = (void *)v64 - 96;
                            v84 = *(uint64_u *)v83;
                            if ((((uint32_t)v84 > 2) | ((uint32_t)(v84 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v84 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v84 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)v64 - 80, (uint64_t)(uint32_t)(v84 >> 32) << 4);
                                v84 = *(uint64_u *)v83;
                            }
                            *(uint64_u *)local_e8 = v84;
                            *(uint64_u *)v83 = 2;
                            v85 = (void *)v73 - 96;
                            v86 = (void *)v64 - 16;
                            *(uint16_u *)&local_e8[80] = *(uint16_u *)v86;
                            v87 = (void *)v64 - 48;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v87;
                            *(v256_u *)v82 = *(v256_u *)v79;
                            sub_145f2c040(v83, v85);
                            v88 = (void *)v73 - 16;
                            *(uint16_u *)v86 = *(uint16_u *)v88;
                            v89 = (void *)v73 - 48;
                            *(v256_u *)v87 = *(v256_u *)v89;
                            *(v256_u *)v79 = *(v256_u *)local_108;
                            sub_145f2c040(v85, local_e8);
                            *(v256_u *)v89 = *(v256_u *)&local_e8[48];
                            *(uint16_u *)v88 = *(uint16_u *)&local_e8[80];
                            v64 = v82;
                        }
                    continue_b45:
                        v73 = v79;
                    } while ((uint64_t)v73 > local_130);
                }
            L_b55:
                if ((uint64_t)v72 == local_128 && (uint64_t)v79 == local_130) break;
                if (!((uint64_t)v79 == local_130)) {
                    v73 = (void *)v79 - 128;
                    if ((uint64_t)v72 == local_128) {
                        v96 = (void *)v64 - 128;
                        if (v79 != v64) {
                            *(v256_u *)local_108 = *(v256_u *)v73;
                            *(uint64_u *)local_e8 = 2;
                            v97 = (void *)v79 - 96;
                            v98 = *(uint64_u *)v97;
                            if ((((uint32_t)v98 > 2) | ((uint32_t)(v98 >> 32) == 0)) == 0) {
                                if ((uint32_t)(v98 >> 32) >= 3) {
                                    *(uint32_u *)local_e8 = (uint32_t)(v98 >> 32);
                                }
                                memcpy(&local_e8[16], (void *)v79 - 80, (uint64_t)(uint32_t)(v98 >> 32) << 4);
                                v98 = *(uint64_u *)v97;
                            }
                            *(uint64_u *)local_e8 = v98;
                            *(uint64_u *)v97 = 2;
                            v99 = (void *)v64 - 96;
                            v100 = (void *)v79 - 16;
                            *(uint16_u *)&local_e8[80] = *(uint16_u *)v100;
                            v101 = (void *)v79 - 48;
                            *(v256_u *)&local_e8[48] = *(v256_u *)v101;
                            *(v256_u *)v73 = *(v256_u *)v96;
                            sub_145f2c040(v97, v99);
                            v102 = (void *)v64 - 16;
                            *(uint16_u *)v100 = *(uint16_u *)v102;
                            v103 = (void *)v64 - 48;
                            *(v256_u *)v101 = *(v256_u *)v103;
                            *(v256_u *)v96 = *(v256_u *)local_108;
                            sub_145f2c040(v99, local_e8);
                            *(v256_u *)v103 = *(v256_u *)&local_e8[48];
                            *(uint16_u *)v102 = *(uint16_u *)&local_e8[80];
                        }
                        *(v256_u *)local_108 = *(v256_u *)v96;
                        *(uint64_u *)local_e8 = 2;
                        v104 = (void *)v64 - 96;
                        v105 = *(uint64_u *)v104;
                        if ((((uint32_t)v105 > 2) | ((uint32_t)(v105 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v105 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v105 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v64 - 80, (uint64_t)(uint32_t)(v105 >> 32) << 4);
                            v105 = *(uint64_u *)v104;
                        }
                        *(uint64_u *)local_e8 = v105;
                        *(uint64_u *)v104 = 2;
                        v106 = (void *)a1 - 128;
                        v107 = (void *)a1 - 96;
                        v108 = (void *)v64 - 16;
                        *(uint16_u *)&local_e8[80] = *(uint16_u *)v108;
                        v109 = (void *)v64 - 48;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v109;
                        *(v256_u *)v96 = *(v256_u *)v106;
                        sub_145f2c040(v104, v107);
                        v110 = (void *)a1 - 16;
                        *(uint16_u *)v108 = *(uint16_u *)v110;
                        v111 = (void *)a1 - 48;
                        *(v256_u *)v109 = *(v256_u *)v111;
                        *(v256_u *)v106 = *(v256_u *)local_108;
                        sub_145f2c040(v107, local_e8);
                        *(v256_u *)v111 = *(v256_u *)&local_e8[48];
                        *(uint16_u *)v110 = *(uint16_u *)&local_e8[80];
                        v64 = v96;
                        a1 = v106;
                    } else {
                        *(v256_u *)local_108 = *(v256_u *)v72;
                        *(uint64_u *)local_e8 = 2;
                        v112 = v72->f0x20_64;
                        if (__builtin_expect(!!((((uint32_t)v112 > 2) | ((uint32_t)(v112 >> 32) == 0)) == 0), 1)) {
                            if ((uint32_t)(v112 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v112 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v72 + 48, (uint64_t)(uint32_t)(v112 >> 32) << 4);
                            v112 = v72->f0x20_64;
                        }
                        *(uint64_u *)local_e8 = v112;
                        v72->f0x20_64 = 2;
                        v113 = (void *)v79 - 96;
                        *(uint16_u *)&local_e8[80] = v72->f0x70_16;
                        v114 = (void *)v72 + 80;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v114;
                        *(v256_u *)v72 = *(v256_u *)v73;
                        sub_145f2c040((void *)v72 + 32, v113);
                        v115 = (void *)v79 - 16;
                        v72->f0x70_16 = *(uint16_u *)v115;
                        v116 = (void *)v79 - 48;
                        *(v256_u *)v114 = *(v256_u *)v116;
                        *(v256_u *)v73 = *(v256_u *)local_108;
                        sub_145f2c040(v113, local_e8);
                        *(v256_u *)v116 = *(v256_u *)&local_e8[48];
                        *(uint16_u *)v115 = *(uint16_u *)&local_e8[80];
                        v72 = (void *)v72 + 128;
                    }
                } else {
                    if (a1 != v72) {
                        *(v256_u *)local_108 = *(v256_u *)v64;
                        *(uint64_u *)local_e8 = 2;
                        v90 = v64->f0x20_64;
                        if (__builtin_expect(!!((((uint32_t)v90 > 2) | ((uint32_t)(v90 >> 32) == 0)) == 0), 1)) {
                            if ((uint32_t)(v90 >> 32) >= 3) {
                                *(uint32_u *)local_e8 = (uint32_t)(v90 >> 32);
                            }
                            memcpy(&local_e8[16], (void *)v64 + 48, (uint64_t)(uint32_t)(v90 >> 32) << 4);
                            v90 = v64->f0x20_64;
                        }
                        *(uint64_u *)local_e8 = v90;
                        v64->f0x20_64 = 2;
                        *(uint16_u *)&local_e8[80] = v64->f0x70_16;
                        v91 = (void *)v64 + 80;
                        *(v256_u *)&local_e8[48] = *(v256_u *)v91;
                        *(v256_u *)v64 = *(v256_u *)a1;
                        sub_145f2c040((void *)v64 + 32, (void *)a1 + 32);
                        v92 = (void *)a1 + 80;
                        *(v256_u *)v91 = *(v256_u *)v92;
                        v64->f0x70_16 = a1->f0x70_16;
                        *(v256_u *)a1 = *(v256_u *)local_108;
                        sub_145f2c040((void *)a1 + 32, local_e8);
                        *(v256_u *)v92 = *(v256_u *)&local_e8[48];
                        a1->f0x70_16 = *(uint16_u *)&local_e8[80];
                    }
                    *(v256_u *)local_108 = *(v256_u *)v64;
                    *(uint64_u *)local_e8 = 2;
                    v93 = v64->f0x20_64;
                    if (__builtin_expect(!!((((uint32_t)v93 > 2) | ((uint32_t)(v93 >> 32) == 0)) == 0), 1)) {
                        if ((uint32_t)(v93 >> 32) >= 3) {
                            *(uint32_u *)local_e8 = (uint32_t)(v93 >> 32);
                        }
                        memcpy(&local_e8[16], (void *)v64 + 48, (uint64_t)(uint32_t)(v93 >> 32) << 4);
                        v93 = v64->f0x20_64;
                    }
                    *(uint64_u *)local_e8 = v93;
                    v64->f0x20_64 = 2;
                    *(uint16_u *)&local_e8[80] = v64->f0x70_16;
                    v94 = (void *)v64 + 80;
                    *(v256_u *)&local_e8[48] = *(v256_u *)v94;
                    *(v256_u *)v64 = *(v256_u *)v72;
                    sub_145f2c040((void *)v64 + 32, (void *)v72 + 32);
                    v95 = (void *)v72 + 80;
                    *(v256_u *)v94 = *(v256_u *)v95;
                    v64->f0x70_16 = v72->f0x70_16;
                    *(v256_u *)v72 = *(v256_u *)local_108;
                    sub_145f2c040((void *)v72 + 32, local_e8);
                    *(v256_u *)v95 = *(v256_u *)&local_e8[48];
                    v72->f0x70_16 = *(uint16_u *)&local_e8[80];
                    v72 = (void *)v72 + 128;
                    v64 = (void *)v64 + 128;
                    a1 = (void *)a1 + 128;
                    v73 = v79;
                }
            }
            v117 = local_120;
            v118 = (void *)v64 - local_130;
            v119 = local_110;
            local_120 = (v117 >> 2) + (v117 >> 1);
            if ((int64_t)v118 >= (int64_t)(v119 - (uint64_t)a1)) {
                sub_140e856f0(a1, local_128, local_120);
                a1 = (struct s_140e856f0_0 *)local_130;
                local_110 = (uint64_t)v64;
                local_128 = (uint64_t)v64;
            } else {
                sub_140e856f0(local_130, v64, local_120);
                v120 = local_128;
                local_130 = (uint64_t)a1;
                local_110 = v120;
            }
            v1 = local_110 - local_130;
            a2 = (void *)local_128;
            if ((int64_t)v1 < 4097) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v121 = (void *)a1 + 128;
    if (v121 == a2) {
        return;
    }
    v122 = a1;
    v123 = 128;
    for (;;) {
        *(v256_u *)&local_e8[128] = *(v256_u *)v121;
        v124 = a1->f0xa4_32;
        v125 = a1->f0xa0_32;
        if (__builtin_expect(!!(((v125 > 2) | (v124 == 0)) == 0), 1)) {
            memcpy(local_108, (void *)a1 + 176, (uint64_t)v124 << 4);
            v126 = a1->f0xa4_32;
            v127 = a1->f0xa0_32;
        } else {
            v126 = v124;
            v127 = v125;
        }
        a1->f0xa0_64 = 2;
        *(uint16_u *)&local_e8[32] = a1->f0xf0_16;
        *(v256_u *)local_e8 = *(v256_u *)((void *)a1 + 208);
        v128 = *(float_u *)&local_e8[4];
        if (__builtin_expect(!!(v122->f0x54_f32 > v128), 0)) {
            v129 = v123;
            do {
                v130 = (void *)v122 + v129;
                *(v256_u *)v130 = *(v256_u *)(v130 - 128);
                v131 = v130 + 32;
                *(uint64_u *)v131 = 2;
                v132 = v130 - 96;
                v133 = *(uint64_u *)v132;
                if ((((uint32_t)v133 > 2) | ((uint32_t)(v133 >> 32) == 0)) != 0) goto continue_b14;
                local_128 = (uint64_t)a2;
                if ((uint32_t)(v133 >> 32) >= 3) {
                    *(uint32_u *)v131 = (uint32_t)(v133 >> 32);
                }
                memcpy(v130 + 48, v130 - 80, (uint64_t)(uint32_t)(v133 >> 32) << 4);
                v133 = *(uint64_u *)v132;
                a2 = (void *)local_128;
            continue_b14:
                *(uint64_u *)v131 = v133;
                *(uint64_u *)v132 = 2;
                *(v256_u *)(v130 + 80) = *(v256_u *)(v130 - 48);
                *(uint16_u *)(v130 + 112) = *(uint16_u *)(v130 - 16);
                v129 = v129 - 128;
            } while (v129 != 0);
            *(v256_u *)v122 = *(v256_u *)&local_e8[128];
            v122->f0x20_64 = 2;
            if (__builtin_expect(!!(((v127 > 2) | (v126 == 0)) != 0), 0)) {
                v134 = v122;
            } else {
                v135 = (void *)v122 + 48;
                local_128 = (uint64_t)a2;
                if (v126 < 3) {
                    v134 = v122;
                    memcpy(v135, local_108, (uint64_t)v126 << 4);
                    a2 = (void *)local_128;
                } else {
                    v122->f0x20_32 = v126;
                    v134 = v122;
                    memcpy(v135, local_108, (uint64_t)v126 << 4);
                    a2 = (void *)local_128;
                }
            }
        } else {
            if (!(*(float_u *)((void *)v121 - 44) > v128)) {
                v134 = v121;
            } else {
                v136 = v121;
                for (;;) {
                    v134 = (void *)v136 - 128;
                    *(v256_u *)v136 = *(v256_u *)v134;
                    v136->f0x20_64 = 2;
                    v137 = *(uint32_u *)((void *)v136 - 92);
                    v138 = (void *)v136 - 96;
                    v139 = *(uint32_u *)v138;
                    if (((v139 > 2) | (v137 == 0)) != 0) goto continue_b8;
                    local_130 = (uint64_t)v122;
                    local_128 = (uint64_t)a2;
                    if (v137 >= 3) {
                        v136->f0x20_32 = v137;
                    }
                    memcpy((void *)v136 + 48, (void *)v136 - 80, (uint64_t)v137 << 4);
                    v122 = (struct s_140e856f0_0 *)local_130;
                    a2 = (void *)local_128;
                continue_b8:
                    v136->f0x20_32 = v139;
                    v136->f0x24_32 = v137;
                    *(uint64_u *)v138 = 2;
                    v136->f0x70_16 = *(uint16_u *)((void *)v136 - 16);
                    *(v256_u *)((void *)v136 + 80) = *(v256_u *)((void *)v136 - 48);
                    if (*(float_u *)((void *)v136 - 172) > *(float_u *)&local_e8[4]) {
                        v136 = v134;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v134 = *(v256_u *)&local_e8[128];
            v134->f0x20_64 = 2;
            if (__builtin_expect(!!(((v127 > 2) | (v126 == 0)) == 0), 0)) {
                local_128 = (uint64_t)a2;
                if (v126 >= 3) {
                    v134->f0x20_32 = v126;
                }
                v140 = (void *)v134 + 48;
                memcpy(v140, local_108, (uint64_t)v126 << 4);
                a2 = (void *)local_128;
            }
        }
        v134->f0x20_32 = v127;
        v134->f0x24_32 = v126;
        *(v256_u *)((void *)v134 + 80) = *(v256_u *)local_e8;
        v134->f0x70_16 = *(uint16_u *)&local_e8[32];
        v141 = (void *)v121 + 128;
        if (v141 == a2) {
            return;
        }
        a1 = v121;
        v123 = v123 + 128;
        v121 = v141;
    }
}
