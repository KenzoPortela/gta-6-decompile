#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/stats/stats_1417adcd0.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/peds/peds_1424a74f0.h"
#include "americas/src/sub_story/game/camera/camera_14383e740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1417e9030(struct s_1417e9030_0 *a1, struct s_1417e9030_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint64_t a10)
{
    void *v1, *v22, *v33, *v42, *v85, *v98, *v109;
    uint64_t v2, v5, v8, v10, v12, v15, v20, v26, v40, v87, v89, v91, v100, v101, v107, v111, v114, v115;
    int32_t v3, v6;
    uint32_t v4, v7, v11, v13, v16, v19, v21, v25, v34, v44, v45, v90, v99, v112, v113;
    struct s_1417e9030_32 *v9;
    struct s_1417e9030_33 *v14;
    uint8_t v17, v37, v104;
    struct s_1417e9030_34 *v18;
    uint128_t v23, v24, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v84;
    v256_t v27, v28, v29, v30, v31, v32, v86, v92, v93, v94, v95, v96, v97;
    struct s_1417e9030_36 *v35;
    uint16_t v36, v38, v39, v103, v105, v106;
    struct s_1417e9030_37 *v41, *v43;
    float v62, v63, v64, v65, v80, v81, v82, v83;
    struct s_1417adcd0_3 *v88;
    struct s_1417e9030_40 *v102;
    struct s_1417e9030_41 *v108, *v110;
    uint8_t local_1f48[60];
    uint8_t local_1f0c[12];
    uint32_t local_1efc;
    uint8_t local_1ef8[64];
    uint128_t local_1eb8;
    uint128_t local_1ea8;
    uint128_t local_1e98;
    uint8_t local_1e88[1280];
    uint8_t local_1988[40];
    uint8_t local_1960[1133];
    uint8_t local_14e8[400];
    uint8_t local_1358[572];
    uint8_t local_1118[48];
    uint8_t local_10e8[2048];
    uint8_t local_8e8[2048];

    __chkstk();
    v1 = (void *)a10;
    *(uint64_u *)&local_1f0c[4] = a3;
    if (v1 == NULL) {
        v2 = 0x2884;
    } else {
        v2 = *(uint64_u *)v1;
    }
    local_1efc = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf86(local_8e8, &local_1efc, 8, v2, 0xffffffffffffffff, 0);
    v3 = local_1efc;
    v4 = v3 + 1;
    *(ptr_u *)(local_1f48 + ((int64_t)v3 << 3) + 5728) = a1;
    local_1efc = v4;
    if (v3 < 0) {
        v5 = 0;
    } else {
        memcpy(local_10e8, local_8e8, (uint64_t)v4 << 3);
        v5 = v4;
    }
    v6 = v5 + 1;
    *(uint32_u *)local_1f0c = v6;
    *(ptr_u *)(local_1f48 + ((int64_t)(int32_t)v5 << 3) + 3680) = a2;
    v7 = a2->f0x9c_32;
    if (a2->f0x30_8 != 2) {
        v8 = (uint32_t)v6;
    } else {
        v9 = (struct s_1417e9030_32 *)sub_144e2a320(v7);
        if (v9 == NULL) {
            v8 = (uint32_t)v6;
        } else {
            v10 = v9->f0x28_64;
            if (v10 == 0) {
                v8 = (uint32_t)v6;
            } else {
                v11 = (uint32_t)v5 + 2;
                *(uint32_u *)local_1f0c = v11;
                *(uint64_u *)(local_1f48 + ((int64_t)v6 << 3) + 3680) = v10;
                v8 = v11;
            }
            v12 = v9->f0x20_64;
            if (v12 != 0) {
                v13 = v8 + 1;
                *(uint32_u *)local_1f0c = v13;
                *(uint64_u *)(local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680) = v12;
                v8 = v13;
            }
        }
    }
    v14 = (struct s_1417e9030_33 *)sub_144dc3fe0(v7);
    if (v14 != NULL) {
        v15 = v14->f0x40_64;
        if (v15 != 0) {
            v16 = v8 + 1;
            *(uint32_u *)local_1f0c = v16;
            *(uint64_u *)(local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680) = v15;
            v8 = v16;
        }
    }
    v17 = a6;
    v18 = (struct s_1417e9030_34 *)sub_144de6230(v7);
    v19 = (uint32_t)v8 + 1;
    v20 = (uint64_t)local_1f48 + ((int64_t)(int32_t)v8 << 3) + 3680;
    while (v18 != NULL) {
        *(uint32_u *)local_1f0c = v19;
        *(ptr_u *)v20 = v18;
        v18 = (struct s_1417e9030_34 *)sub_144de6230(v18->f0x9c_32);
        v19 = v19 + 1;
        v20 = v20 + 8;
    }
    v21 = a7;
    VCALL(a2, 86)(a2, local_10e8, local_1f0c, 256, v2 | 0xa00, 8192, 0);
    if (v17 == 0) {
        v22 = (void *)a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v22)) & 7) == 0) {
            if ((uint8_t)sub_1403e2d30(((struct s_1403e2be0_0 *)(sub_144fa1020(a1->f0x9c_32))), 0x6686685c, v22) == 0) {
                local_1e98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_1e98, local_1988);
                *(uint128_t *)v22 = *(uint128_t *)local_1988;
            }
        }
        v23 = *(uint128_t *)v22;
        v24 = *(uint128_t *)(*(uint64_u *)&local_1f0c[4] + 48);
        *(uint32_u *)&local_14e8[368] = 0;
        *(uint128_u *)&local_14e8[376] = 0;
        *(ptr_u *)&local_14e8[392] = local_1358;
        *(uint32_u *)&local_14e8[384] = 6;
        *(uint64_u *)&local_1358[48] = 128;
        *(uint32_u *)&local_1358[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_1e88)));
        if (*(uint8_t *)(*(uint64_u *)local_1e88 + 30) != 3) {
            memcpy(local_1988, local_1e88, 1264);
        } else {
            v25 = *(uint32_u *)&local_1e88[36];
            *(v256_u *)local_1988 = *(v256_u *)local_1e88;
            *(uint64_u *)&local_1988[32] = 256;
            if (v25 != 0) {
                v26 = (uint64_t)v25 << 2;
                if (v25 >= 257) {
                    *(uint32_u *)&local_1988[32] = v25;
                }
                memcpy(local_1960, &local_1e88[40], v26);
                *(uint32_u *)&local_1988[36] = v25;
            }
            v27 = *(v256_u *)&local_1e88[1064];
            v28 = *(v256_u *)&local_1e88[1141];
            v29 = *(v256_u *)&local_1e88[1128];
            *(v256_u *)&local_1960[1056] = *(v256_u *)&local_1e88[1096];
            v30 = *(v256_u *)&local_1e88[1184];
            *(v256_u *)&local_1960[1101] = v28;
            *(v256_u *)&local_1960[1088] = v29;
            *(v256_u *)&local_1960[1024] = v27;
            v31 = *(v256_u *)&local_1e88[1216];
            *(v256_u *)local_14e8 = v30;
            v32 = *(v256_u *)&local_1e88[1232];
            *(v256_u *)&local_14e8[32] = v31;
            *(v256_u *)&local_14e8[48] = v32;
        }
        *(ptr_u *)local_1988 = local_14e8;
        v33 = (void *)sub_144febb80(local_1988);
        local_1eb8 = v24;
        local_1ea8 = v23;
        sub_1451ae4b0(v33, &local_1ea8, &local_1eb8);
        v34 = *(uint32_u *)local_1f0c;
        *(uint64_u *)&local_1960[1096] = v2;
        *(uint64_u *)&local_1960[1112] = 0x80000;
        *(uint64_u *)&local_1960[1104] = 0x800000;
        sub_1451ae770(((struct s_140095710_0 *)(local_1988)), local_10e8, v34, 224);
        *(uint32_u *)&local_1358[568] = 256;
        v35 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_1988));
        v35->f0x1f_8 = (v35->f0x1f_8 & 0xfc) | 2;
        v35->f0x8_64 = sub_1452b3730(256);
        v36 = a9;
        *(uint64_u *)&local_1ef8[16] = 0;
        v37 = *(uint8_t *)&g_14abc3b78;
        *(uint128_t *)local_1ef8 = 0;
        *(uint32_u *)&local_1ef8[24] = 0xffffffff;
        *(uint16_u *)&local_1ef8[28] = v36;
        *(uint16_u *)&local_1ef8[30] = 0;
        *(uint32_u *)&local_1ef8[32] = 0;
        *(uint8_t *)&local_1ef8[36] = 0;
        if (v37 == 1) {
            v38 = a9;
            *(uint16_u *)&local_1ef8[28] = v38 < 1024 ? (uint32_t)v38 : 1024;
        }
        *(ptr_u *)&local_14e8[376] = local_1ef8;
        sub_144ec6720();
        v39 = *(uint16_u *)&local_1ef8[28];
        v40 = (uint32_t)v39 << 6;
        v41 = (struct s_1417e9030_37 *)sub_144f97130(v40);
        if (v39 != 0 && v41 != NULL) {
            v42 = ((char *)((void *)v41)) + v40;
            v43 = v41;
            do {
                *(v256_u *)(((char *)((void *)v43)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v43 = v256(0, 0, 0, 0);
                v43->f0x20_64 = 0xffffffff00000000;
                v43->f0x28_16 = 0xffff;
                v43 = ((struct s_1400dd220_37 *)(((char *)((void *)v43)) + 64));
            } while (v43 != v42);
        }
        *(ptr_u *)local_1ef8 = v41;
        sub_144ec6670();
        *(uint8_t *)&local_1ef8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1988)), ((void *)(*(uint64_u *)local_1ef8)), *(uint16_u *)&local_1ef8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_1988 + 16) = local_1ef8;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1988)), 0) != 0 && *(uint16_u *)&local_1ef8[30] != 0) {
            v44 = 0;
            do {
                if ((uint8_t)sub_141f7b960(a1, v2, ((struct s_141caff30_41 *)(local_1ef8))) != 0) {
                    if ((uint8_t)sub_14383e740(((void *)(*(uint64_u *)local_1ef8)), v44, a9, a1, ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a2 : 0, v21) == 0) goto L_b45;
                }
                v45 = v44 + 1;
                v44 = v45;
            } while (v44 < *(uint16_u *)&local_1ef8[30]);
        }
        if ((uint8_t)a4 == 0) {
            v46 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v47 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v48 = a2->f0x48_32;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = v_fmul32x4(v46, v46);
            *(uint64_u *)&local_1ef8[48] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_1ef8[56] = 0x7fffffff7fffffff;
            v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = rsqrtps(v52);
            v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
            v55 = v_fcmp_olt32x4(v47, 0);
            v56 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
            v57 = v_select32x4(v56, v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
            v58 = rcpps(v57);
            v59 = v_fmul32x4(v49, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
            v60 = rcpps(v59);
            v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v62 = as_f32((uint32_t)v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59));
            v63 = v62 * v62;
            v64 = v63 * v63;
            v65 = f32_fma(v62 * (v64 * v64), f32_fma(v63, f32_fma(v63, f32_fma(v63, f32_fma(v63, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v63 * v62, f32_fma(v63, f32_fma(v63, -0.142089f, 0.19993551f), -0.33333147f), v62 + as_f32((uint32_t)v61 & (((uint32_t)v59 & 0x80000000) | 0x3fc90fdb))));
            v66 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v49)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v65 + as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v65), 0, 32)));
            if (f32_max_x86(as_f32((uint32_t)(v66 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v66)) > *(float_u *)&g_14abbe0e8) {
                v67 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v68 = v_fmul32x4(v67, v67);
                v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                v71 = rsqrtps(v70);
                v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
                v73 = v_select32x4(v56, v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72);
                v74 = a2->f0x58_32;
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = rcpps(v73);
                v77 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v75);
                v78 = rcpps(v77);
                v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & *(uint128_u *)&local_1ef8[48]);
                v80 = as_f32((uint32_t)v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77));
                v81 = v80 * v80;
                v82 = v81 * v81;
                v83 = f32_fma(v82 * v82 * v80, f32_fma(v81, f32_fma(v81, f32_fma(v81, f32_fma(v81, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v81 * v80, f32_fma(v81, f32_fma(v81, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v79 & (((uint32_t)v77 & 0x80000000) | 0x3fc90fdb)) + v80));
                v84 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v72)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v75)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v83 + as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v83), 0, 32)));
                if (f32_max_x86(as_f32((uint32_t)(v84 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v84)) > *(float_u *)&g_14abbe0ec) {
                    v85 = *(ptr_u *)&local_1f0c[4];
                    v86 = *(v256_u *)v85;
                    *(v256_u *)&local_1e88[32] = *(v256_u *)(((char *)(v85)) + 32);
                    *(v256_u *)local_1e88 = v86;
                    *(float_u *)&local_1e88[56] = *(float_u *)&local_1e88[56] + -0.5f;
                    *(v256_u *)&local_1118[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1118 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1118[32] = 0x3f800000;
                    if ((uint8_t)sub_1424a74f0(a1, local_1e88, ((struct s_1417adcd0_3 *)(local_1118))) != 0) goto L_b45;
                }
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_1ef8)));
        *(uint64_u *)&local_1358[48] = 128;
        *(uint32_u *)&local_14e8[388] = 0;
        v87 = *(uint64_u *)&local_14e8[392];
        if ((uint64_t)local_1358 != v87 && v87 != 0) {
            sub_144d9c130(v87);
        }
        *(uint32_u *)&local_14e8[384] = 6;
        *(uint64_u *)&local_14e8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1988)));
    }
    v88 = (struct s_1417adcd0_3 *)a5;
    *(uint32_u *)&local_14e8[368] = 0;
    *(uint128_u *)&local_14e8[376] = 0;
    *(ptr_u *)&local_14e8[392] = local_1358;
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_1358[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1e88)));
    if (*(uint8_t *)(*(uint64_u *)local_1e88 + 30) != 3) {
        memcpy(local_1988, local_1e88, 1280);
        v89 = a4;
    } else {
        v90 = *(uint32_u *)&local_1e88[36];
        *(v256_u *)local_1988 = *(v256_u *)local_1e88;
        *(uint64_u *)&local_1988[32] = 256;
        if (v90 != 0) {
            v91 = (uint64_t)v90 << 2;
            if (v90 >= 257) {
                *(uint32_u *)&local_1988[32] = v90;
            }
            memcpy(local_1960, &local_1e88[40], v91);
            *(uint32_u *)&local_1988[36] = v90;
        }
        v92 = *(v256_u *)&local_1e88[1064];
        v93 = *(v256_u *)&local_1e88[1141];
        v94 = *(v256_u *)&local_1e88[1128];
        *(v256_u *)&local_1960[1056] = *(v256_u *)&local_1e88[1096];
        v95 = *(v256_u *)&local_1e88[1184];
        *(v256_u *)&local_1960[1101] = v93;
        *(v256_u *)&local_1960[1088] = v94;
        *(v256_u *)&local_1960[1024] = v92;
        v96 = *(v256_u *)&local_1e88[1216];
        *(v256_u *)local_14e8 = v95;
        v97 = *(v256_u *)&local_1e88[1248];
        *(v256_u *)&local_14e8[32] = v96;
        *(v256_u *)&local_14e8[64] = v97;
        v89 = v90;
    }
    *(ptr_u *)local_1988 = local_14e8;
    v98 = (void *)sub_144febb80(local_1988);
    if ((uint8_t)sub_1417adcd0(v98, a1, ((void *)(*(uint64_u *)&local_1f0c[4])), v88) == 0) {
        v99 = (v89 & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)&local_1960[1096] = v2;
        *(uint64_u *)&local_1960[1112] = 0x80000;
        *(uint64_u *)&local_1960[1104] = 0x800000;
        if ((uint8_t)a4 == 0) {
            v100 = (uint64_t)local_8e8;
            v101 = local_1efc;
        } else {
            v100 = (uint64_t)local_10e8;
            v101 = *(uint32_u *)local_1f0c;
        }
        sub_1451ae770(((struct s_140095710_0 *)(local_1988)), ((void *)(v100)), v101, 225);
        *(uint32_u *)&local_1358[568] = 256;
        v102 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_1988));
        v102->f0x1f_8 = (v102->f0x1f_8 & 0xfc) | 2;
        v102->f0x8_64 = sub_1452b3730(256);
        v103 = a9;
        *(uint64_u *)&local_1e88[16] = 0;
        v104 = *(uint8_t *)&g_14abc3b78;
        *(uint128_t *)local_1e88 = 0;
        *(uint32_u *)&local_1e88[24] = 0xffffffff;
        *(uint16_u *)&local_1e88[28] = v103;
        *(uint16_u *)&local_1e88[30] = 0;
        *(uint32_u *)&local_1e88[32] = 0;
        *(uint8_t *)&local_1e88[36] = 0;
        if (v104 == 1) {
            v105 = a9;
            *(uint16_u *)&local_1e88[28] = v105 < 1024 ? (uint32_t)v105 : 1024;
        }
        *(ptr_u *)&local_14e8[376] = local_1e88;
        sub_144ec6720();
        v106 = *(uint16_u *)&local_1e88[28];
        v107 = (uint32_t)v106 << 6;
        v108 = (struct s_1417e9030_41 *)sub_144f97130(v107);
        if (v106 != 0 && v108 != NULL) {
            v109 = ((char *)((void *)v108)) + v107;
            v110 = v108;
            do {
                *(v256_u *)(((char *)((void *)v110)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v110 = v256(0, 0, 0, 0);
                v110->f0x20_64 = 0xffffffff00000000;
                v110->f0x28_16 = 0xffff;
                v110 = ((struct s_1400dd220_37 *)(((char *)((void *)v110)) + 64));
            } while (v110 != v109);
        }
        *(ptr_u *)local_1e88 = v108;
        sub_144ec6670();
        *(uint8_t *)&local_1e88[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1988)), ((void *)(*(uint64_u *)local_1e88)), *(uint16_u *)&local_1e88[28], 0);
        *(ptr_u *)(*(uint64_u *)local_1988 + 16) = local_1e88;
        v111 = sub_1400d0610(((struct s_140095710_0 *)(local_1988)), 0);
        v99 = ((uint64_t)local_1988 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v111 != 0 && *(uint16_u *)&local_1e88[30] != 0) {
            v112 = 0;
            do {
                if ((uint8_t)sub_141f7b960(a1, v2, ((struct s_141caff30_41 *)(local_1e88))) == 0) goto continue_b71;
                if ((uint8_t)sub_14383e740(((void *)(*(uint64_u *)local_1e88)), v112, a9, a1, ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a2 : 0, v21) == 0) {
                    v99 = 0;
                    goto L_b74;
                }
            continue_b71:
                v113 = v112 + 1;
                v112 = v113;
            } while (v112 < *(uint16_u *)&local_1e88[30]);
        }
    L_b74:
        sub_144e510e0(((struct class_1463708a0 *)(local_1e88)));
    }
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_14e8[388] = 0;
    v114 = *(uint64_u *)&local_14e8[392];
    if ((uint64_t)local_1358 != v114 && v114 != 0) {
        sub_144d9c130(v114);
    }
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_14e8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1988)));
    return v99;
L_b45:
    sub_144e510e0(((struct class_1463708a0 *)(local_1ef8)));
    *(uint64_u *)&local_1358[48] = 128;
    *(uint32_u *)&local_14e8[388] = 0;
    v115 = *(uint64_u *)&local_14e8[392];
    if ((uint64_t)local_1358 != v115 && v115 != 0) {
        sub_144d9c130(v115);
    }
    *(uint32_u *)&local_14e8[384] = 6;
    *(uint64_u *)&local_14e8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1988)));
    return 0;
}
