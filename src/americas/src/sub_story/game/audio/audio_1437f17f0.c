#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437f17f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/audio/audio_14205ba30.h"
#include "americas/src/sub_story/game/peds/peds_142067020.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb11b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_145400f20.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"

int32_t sub_1437f17f0(struct s_1437f17f0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v14, v24, v28;
    void *v2, *v16, *v17, *v18, *v20, *v22, *v23, *v25, *v29;
    struct s_1437f17f0_32 *v3;
    uint8_t v4, v32;
    uint64_t v6, v10, v15, v19, v21, v26, v27, v30, v31, v33;
    v256_t v7, v8, v9, v11, v12;
    struct s_1437f17f0_34 *v13;
    uint8_t local_e49;
    uint8_t local_e48[40];
    uint8_t local_e20[1133];
    uint8_t local_9a8[40];
    uint8_t local_978[188];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[40];
    uint8_t local_3e8[352];
    uint8_t local_288[572];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v2 + 49) & 2) == 0) {
        return v1;
    }
    if ((uint8_t)sub_144ef3fe0(v2) != 0) {
        a1->f0xaa_8 = 0;
        return 0;
    }
    if (*(uint8_t *)(v2 + 48) == 2) {
        v3 = (struct s_1437f17f0_32 *)sub_144db7a10(*(uint32_u *)(v2 + 156));
        if (v3 != NULL && (v3->f0x222_8 & 0x10) != 0) {
            a1->f0xaa_8 = 0;
            return 0;
        }
    }
    if (a1->f0xaa_8 == 0 && a1->f0xa8_8 == 0) {
        return 0;
    }
    v4 = a1->f0xab_8;
    a1->f0xab_8 = 0;
    local_e49 = v4;
    *(uint32_u *)&local_3e8[320] = 0;
    *(uint128_u *)&local_3e8[328] = 0;
    *(ptr_u *)&local_3e8[344] = local_288;
    *(uint32_u *)&local_3e8[336] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14115f7c0(local_e48);
    if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
        memcpy(local_8b8, local_e48, 1424);
    } else {
        v5 = *(uint32_u *)&local_e48[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_e48;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8b8[32] = v5;
            }
            memcpy(local_890, local_e20, v6);
            *(uint32_u *)&local_8b8[36] = v5;
        }
        v7 = *(v256_u *)&local_e20[1024];
        v8 = *(v256_u *)&local_e20[1101];
        v9 = *(v256_u *)&local_e20[1088];
        v10 = *(uint64_u *)&local_9a8[32];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_e20[1056];
        v11 = *(v256_u *)local_9a8;
        *(v256_u *)&local_890[1101] = v8;
        *(v256_u *)&local_890[1088] = v9;
        *(v256_u *)&local_890[1024] = v7;
        *(uint64_u *)&local_418[32] = v10;
        *(v256_u *)local_418 = v11;
        memcpy(local_3e8, local_978, 144);
        v12 = *(v256_u *)&local_978[156];
        *(v256_u *)&local_3e8[144] = *(v256_u *)&local_978[144];
        *(v256_u *)&local_3e8[156] = v12;
    }
    *(ptr_u *)local_8b8 = local_418;
    sub_1400e9fd0(local_9a8);
    v13 = (struct s_1437f17f0_34 *)sub_144febb80(local_8b8);
    v14 = a1->f0x14_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 4;
        v16 = (void *)sub_144f97130(v15);
        if (v16 != NULL) {
            memset(v16, 0, v15);
        }
        v17 = v16 + v15;
        v18 = v16;
        do {
            *(uint64_u *)v18 = 0;
            *(ptr_u *)(v18 + 8) = (void *)sub_140004870;
            v18 = v18 + 16;
        } while (v18 != v17);
        v19 = (uint64_t)v14 << 7;
        v20 = (void *)sub_144f97130(v19);
        v21 = v19 + (uint64_t)v20;
        v22 = v20;
        do {
            *(uint128_u *)(v22 + 10) = 0;
            *(uint128_u *)v22 = 0;
            v23 = v22 + 31;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xc0;
            *(uint64_u *)(v22 + 48) = 0x3f800000;
            *(uint64_u *)(v22 + 56) = 0;
            *(uint64_u *)(v22 + 64) = 0x3f80000000000000;
            *(uint64_u *)(v22 + 72) = 0;
            *(uint64_u *)(v22 + 80) = 0;
            *(uint64_u *)(v22 + 88) = 0x3f800000;
            *(v256_u *)(v22 + 96) = v256(0, 0, 0, 0);
            *(uint8_t *)(v22 + 30) = 12;
            v22 = v22 + 128;
        } while ((uint64_t)v22 != v21);
        v13->f0xd0_32 = *(uint8_t *)(v20 + 30);
        v13->f0xc8_32 = 128;
        v13->f0xc0_64 = (uint64_t)v20;
        v13->f0xe9_8 = v14;
        v13->f0xd8_64 = (uint64_t)v16;
        v13->f0xe0_32 = v14;
        v13->f0xea_8 = 1;
    }
    *(uint8_t *)&local_890[1124] = 6;
    *(uint64_u *)&local_890[1096] = 0x13e00;
    sub_144f64030(local_8b8, v2, 128);
    v24 = a1->f0x14_32;
    if (v24 != 0) {
        v25 = (void *)a1->f0x18_64;
        v26 = (uint64_t)v24 << 3;
        v27 = 0;
        do {
            sub_144fb11b0(*(uint64_u *)(v25 + v27), local_8b8);
            v27 = v27 + 8;
        } while (v26 != v27);
    }
    if (*(uint8_t *)(sub_14010a570(local_8b8) + 232) != 0) {
        a1->f0xab_8 = 1;
        sub_1400d0610(local_8b8, 1);
    }
    v28 = a1->f0x74_32;
    if (v28 != 0) {
        v29 = (void *)a1->f0x78_64;
        v30 = (uint64_t)v28 << 3;
        v31 = 0;
        do {
            if ((uint8_t)sub_1437f1c70(*(uint64_u *)(v29 + v31), a1->f0xa8_8 != 0) != 0) {
                a1->f0xab_8 = 1;
            }
            v31 = v31 + 8;
        } while (v30 != v31);
    }
    a1->f0xa8_8 = 0;
    v32 = a1->f0xab_8;
    a1->f0xaa_8 = v32;
    if (v32 == 1 && local_e49 == 0) {
        sub_142067020(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 24), a1);
    }
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_3e8[340] = 0;
    v33 = *(uint64_u *)&local_3e8[344];
    if ((uint64_t)local_288 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_3e8[336] = 6;
    *(uint64_u *)&local_3e8[344] = 0;
    sub_144f67c80(local_8b8);
    return v1;
}

int8_t sub_1437f1c70(struct s_1437f1c70_0 *a1, uint8_t a2)
{
    uint32_t v1, v7, v11, v67, v79, v85;
    void *v2, *v8, *v9, *v13, *v98;
    struct s_1437f1c70_32 *v3, *v90, *v97, *v99;
    uint64_t v4, v5, v6, v12, v30, v38, v63, v64, v68, v72, v91, v92, v93, v94, v96, v100;
    struct s_1437f1c70_34 *v10;
    struct s_1437f1c70_35 *v14;
    struct s_1437f1c70_37 *v15;
    uint16_t v16, v17, v28, v29, v62, v95;
    uint128_t v18, v19, v20, v21, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v80;
    struct s_1437f1c70_38 *v22;
    struct s_1437f1c70_40 *v23;
    struct s_1437f1c70_43 *v65;
    struct s_145026220_0 *v66;
    v256_t v69, v70, v71, v73, v74, v75, v76, v77, v86, v87;
    struct s_1437f1c70_45 *v78;
    struct s_14017dc60_0 *v81;
    struct s_1437f1c70_46 *v82, *v84;
    struct s_1437f1c70_47 *v83;
    uint8_t v88;
    struct s_1437f1c70_48 *v89;
    uint8_t local_f90[6];
    uint8_t local_f88[64];
    uint8_t local_f48[40];
    uint8_t local_f20[1320];
    uint8_t local_9f8[183];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[176];
    uint8_t local_3e8[224];
    uint8_t local_308[572];

    if (a2 == 0) {
        v1 = a1->f0x2c_32;
        v2 = (void *)a1->f0x30_64;
        if ((uint8_t)sub_1437f26b0(v1, v2) == 0) {
            if ((uint8_t)sub_1437f2710(v1, v2) == 0) {
                if ((uint8_t)sub_14205ba30(a1->f0x58_64, a1->f0x9e_8) == 0) {
                    return 0;
                }
            }
        }
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v3 = (struct s_1437f1c70_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x0_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x1c_16);
        }
    }
    v7 = a1->f0x98_32;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v9 = v8 + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v7 >> 16)) {
        return 0;
    }
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return 0;
    }
    *(v256_u *)local_f88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_f88 = 0x3f800000;
    *(uint32_u *)&local_f88[20] = 0x3f800000;
    *(uint32_u *)&local_f88[40] = 0x3f800000;
    sub_14032bdc0(v10->f0x10_32, local_f90, a1->f0x9c_16);
    v11 = *(uint32_u *)local_f90;
    v12 = (uint32_t)(uint16_t)v11 << 4;
    v13 = v8 + v12;
    if (*(uint16_u *)(v13 + 8) == (uint16_t)(v11 >> 16)) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            v15 = *(ptr_u *)(v14->f0x8_64 + 32);
            if (v15 != NULL) {
                if (v15->f0x10_8 == 6) {
                    v16 = *(uint16_u *)&local_f90[4];
                    if (v16 != 0xfffe) {
                        v17 = (uint16_t)sub_1403dc2f0(v14, v16);
                        if (v17 == 0xffff || v17 >= v15->f0x9a_16 || *(uint64_u *)(v15->f0x70_64 + ((uint64_t)v17 << 3)) == 0) goto L_b30;
                        v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        if (*(uint16_u *)(v8 + v12 + 8) != (uint16_t)(v11 >> 16)) {
                            v18 = 0;
                            v19 = 0x3f800000;
                            v20 = 0x3f80000000000000;
                            v21 = u128(0x3f800000, 0x0);
                            goto L_b29;
                        }
                    }
                }
                v22 = *(ptr_u *)(v8 + v12);
                if (v22 == NULL) {
                    v18 = 0;
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                } else {
                    v23 = *(ptr_u *)(v22->f0x8_64 + 32);
                    if (v23 == NULL) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else if (v23->f0x10_8 != 6) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else {
                        v28 = *(uint16_u *)&local_f90[4];
                        if (__builtin_expect(!!(v28 == 0xfffe), 0)) {
                            v24 = 0x3f800000;
                            v25 = 0x3f80000000000000;
                            v26 = u128(0x3f800000, 0x0);
                            v27 = 0;
                        } else {
                            v29 = (uint16_t)sub_1403dc2f0(v22, v28);
                            if (__builtin_expect(!!(v29 == 0xffff), 0)) {
                                v24 = 0x3f800000;
                                v25 = 0x3f80000000000000;
                                v26 = u128(0x3f800000, 0x0);
                                v27 = 0;
                            } else if (v29 >= v23->f0x9a_16) {
                                v24 = 0x3f800000;
                                v25 = 0x3f80000000000000;
                                v26 = u128(0x3f800000, 0x0);
                                v27 = 0;
                            } else {
                                v30 = v23->f0x78_64 + ((uint32_t)v29 << 6);
                                v24 = *(uint128_t *)v30;
                                v25 = *(uint128_t *)(v30 + 16);
                                v26 = *(uint128_t *)(v30 + 32);
                                v27 = *(uint128_t *)(v30 + 48);
                            }
                        }
                    }
                    v31 = *(uint128_t *)((void *)v22 + 128);
                    v32 = *(uint128_t *)((void *)v22 + 80);
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31);
                    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
                    v37 = v_fround_rtz32x4(v_fmul32x4(v34, v36));
                    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                    v39 = ((uint128_t)v38 << 64) | v38;
                    v40 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v39, 0, 1, 2, 4);
                    v41 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v22 + 96), 4, 5, 6, 3);
                    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
                    v47 = rcpps(v46);
                    v48 = v_select32x4(v_fcmp_oeq32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
                    v49 = v_fmul32x4(v24, v48);
                    v50 = v_fmul32x4(v25, v48);
                    v51 = v_fmul32x4(v48, v26);
                    v52 = (uint32_t)v49;
                    v53 = (uint32_t)v50;
                    v54 = (uint32_t)v51;
                    v55 = (uint32_t)v27;
                    v56 = v_shuffle32x4(0, *(uint128_u *)((void *)v22 + 112), 4, 5, 6, 3);
                    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v27, v27, 2, 2, 2, 2), v_fmuladd32x4(v45, v_shuffle32x4(v27, v27, 1, 1, 1, 1), v_fmuladd32x4(v32, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
                    v58 = v_shuffle32x4(v57, v39, 0, 1, 2, 4);
                    v59 = v_fround_rtz32x4(v_fmul32x4(v58, v36));
                    v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                    v18 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40), 0, 1, 2, 7);
                    v19 = v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32)));
                    v20 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                    v21 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                }
            L_b29:
                *(uint128_t *)local_f88 = v19;
                *(uint128_t *)&local_f88[16] = v20;
                *(uint128_t *)&local_f88[32] = v21;
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_f88[48] = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v18);
                goto L_b34;
            }
        }
    }
L_b30:
    v62 = a1->f0x9c_16;
    if (v62 == 0xffff) {
        return 0;
    }
    v63 = *(uint64_u *)&g_14abbf348 + 40;
    v64 = sub_142695740(*(uint64_u *)(*(uint64_u *)v63 + ((uint32_t)a1->f0x98_16 << 4)), v62);
    if ((uint32_t)v64 == -1) {
        return 0;
    }
    v65 = *(ptr_u *)(*(uint64_u *)v63 + ((uint32_t)a1->f0x98_16 << 4));
    v66 = (struct s_145026220_0 *)sub_144e25940(v65->f0x170_64, v65->f0x1a0_64);
    if (v66 == NULL) {
        return 0;
    }
    sub_145026220(v66, (uint32_t)v64, local_f88);
L_b34:
    *(uint32_u *)&local_3e8[192] = 0;
    *(uint128_u *)&local_3e8[200] = 0;
    *(ptr_u *)&local_3e8[216] = local_308;
    *(uint32_u *)&local_3e8[208] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_14544efc0(local_f48);
    if (*(uint8_t *)(*(uint64_u *)local_f48 + 30) != 3) {
        memcpy(local_938, local_f48, 1552);
    } else {
        v67 = *(uint32_u *)&local_f48[36];
        *(v256_u *)local_938 = *(v256_u *)local_f48;
        *(uint64_u *)&local_938[32] = 256;
        if (v67 != 0) {
            v68 = (uint64_t)v67 << 2;
            if (v67 >= 257) {
                *(uint32_u *)&local_938[32] = v67;
            }
            memcpy(local_910, local_f20, v68);
            *(uint32_u *)&local_938[36] = v67;
        }
        v69 = *(v256_u *)&local_f20[1024];
        v70 = *(v256_u *)&local_f20[1101];
        v71 = *(v256_u *)&local_f20[1088];
        v72 = *(uint64_u *)&local_f20[1176];
        *(v256_u *)&local_910[1056] = *(v256_u *)&local_f20[1056];
        v73 = *(v256_u *)&local_f20[1144];
        *(v256_u *)&local_910[1101] = v70;
        *(v256_u *)&local_910[1088] = v71;
        *(v256_u *)&local_910[1024] = v69;
        v74 = *(v256_u *)&local_f20[1192];
        *(uint64_u *)&local_498[32] = v72;
        *(v256_u *)local_498 = v73;
        v75 = *(v256_u *)&local_f20[1224];
        *(v256_u *)&local_498[48] = v74;
        v76 = *(v256_u *)&local_f20[1256];
        *(v256_u *)&local_498[80] = v75;
        v77 = *(v256_u *)&local_f20[1288];
        *(v256_u *)&local_498[112] = v76;
        *(v256_u *)&local_498[144] = v77;
        memcpy(local_3e8, local_9f8, 144);
        v78 = *(ptr_u *)&local_9f8[144];
        *(ptr_u *)&local_3e8[144] = v78;
        if (v78 != NULL) {
            v79 = atomic_add32((uint64_t)&v78->f0x3c_32, 1);
        }
        v80 = *(uint128_u *)&local_9f8[152];
        *(uint128_u *)&local_3e8[167] = *(uint128_u *)&local_9f8[167];
        *(uint128_u *)&local_3e8[152] = v80;
    }
    v81 = *(ptr_u *)&local_9f8[144];
    *(ptr_u *)local_938 = local_498;
    if (v81 != NULL) {
        sub_14017dc60(v81, 1);
    }
    v82 = (struct s_1437f1c70_46 *)a1->f0x90_64;
    v83 = (struct s_1437f1c70_47 *)sub_144febb80(local_938);
    v84 = (struct s_1437f1c70_46 *)v83->f0x140_64;
    if (v84 != v82) {
        if (v82 != NULL) {
            v85 = atomic_add32((uint64_t)&v82->f0x3c_32, 1);
            v84 = (struct s_1437f1c70_46 *)v83->f0x140_64;
        }
        if (__builtin_expect(!!(v84 != NULL), 0)) {
            sub_14017dc60(v84, 1);
        }
        v83->f0x140_64 = (uint64_t)v82;
    }
    v86 = *(v256_u *)local_f88;
    *(v256_u *)((void *)v83 + 144) = *(v256_u *)&local_f88[32];
    *(v256_u *)((void *)v83 + 112) = v86;
    v87 = *(v256_u *)&local_f88[32];
    *(v256_u *)((void *)v83 + 48) = *(v256_u *)local_f88;
    *(v256_u *)((void *)v83 + 80) = v87;
    v83->f0x15c_32 = 0;
    v88 = a1->f0x9e_8;
    *(uint64_u *)&local_910[1096] = (uint64_t)(((uint32_t)v88 & 1) << 6) | 0x13e00;
    *(uint8_t *)&local_910[1124] = 6;
    sub_144f64030(local_938, a1->f0x58_64, (((uint32_t)(uint8_t)~v88 & 1) << 5) + 96);
    *(uint32_u *)&local_308[568] = 384;
    v89 = *(ptr_u *)local_938;
    v89->f0x1f_8 = (v89->f0x1f_8 & 0xf8) | 6;
    v89->f0x8_64 = sub_1452b3730(384);
    *(uint64_u *)&local_f48[8] = 0;
    sub_1437f2740(a1, &local_f48[8]);
    *(ptr_u *)local_f48 = a1;
    sub_1451ae490(local_938, local_f48);
    *(ptr_u *)&local_3e8[200] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v90 = (struct s_1437f1c70_32 *)a1->f0x0_64;
        if (v90 == NULL) goto L_b64;
        memset(v90, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v91 = 0;
            v92 = 42;
            do {
                v91 = v91 + 1;
                v93 = a1->f0x0_64 + v92;
                *(uint64_u *)(v93 - 10) = 0xffffffff00000000;
                *(uint8_t *)v93 = 0;
                *(uint16_u *)(v93 - 2) = 0xffff;
                v92 = v92 + 64;
            } while (v91 < a1->f0x1c_16);
        }
    }
    v94 = a1->f0x0_64;
    if (v94 == 0) {
    L_b64:
        sub_144ec6720();
        v95 = a1->f0x1c_16;
        v96 = (uint32_t)v95 << 6;
        v97 = (struct s_1437f1c70_32 *)sub_144f97130(v96);
        if (v95 != 0 && v97 != NULL) {
            v98 = (void *)v97 + v96;
            v99 = v97;
            do {
                *(v256_u *)((void *)v99 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v99 = v256(0, 0, 0, 0);
                v99->f0x20_64 = 0xffffffff00000000;
                v99->f0x28_16 = 0xffff;
                v99 = (void *)v99 + 64;
            } while (v99 != v98);
        }
        a1->f0x0_64 = (uint64_t)v97;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v94 = a1->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_938, v94, a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_938 + 16) = a1;
    sub_1400d0610(local_938, 1);
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_3e8[212] = 0;
    v100 = *(uint64_u *)&local_3e8[216];
    if ((uint64_t)local_308 != v100 && v100 != 0) {
        sub_144d9c130(v100);
    }
    *(uint32_u *)&local_3e8[208] = 6;
    *(uint64_u *)&local_3e8[216] = 0;
    sub_144f67c80(local_938);
    return 1;
}

int8_t sub_1437f26b0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    uint32_t v4;
    struct s_1437f26b0_33 *v6;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a2 + v3);
            v5 = v2 + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    if (__builtin_expect(!!(v6->f0x156_8 == 1), 1)) {
                        return 1;
                    }
                }
            }
            v3 = v3 + 8;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_1437f2710(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(a2 + v3 + 4) != 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            v5 = v3 + 8;
            if (v2 == v3) {
                return v1;
            }
            v3 = v5;
        }
    }
    return 0;
}

void *sub_1437f2740(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145400f20;
    return a1;
}
