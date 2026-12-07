#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc900.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/peds/peds_141a86970.h"
#include "americas/src/sub_story/game/text/text_141bec680.h"
#include "americas/src/sub_story/game/peds/peds_141f7f680.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/peds/peds_142b7e600.h"
#include "americas/src/sub_story/game/peds/peds_1437fe1e0.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ed9fc0.h"

void sub_14111d360(struct s_14111d360_0 *a1)
{
    uint64_t v1;
    struct s_14111d360_32 *v2;
    uint8_t local_58[48];

    v1 = a1->f0x8_64;
    v2 = (struct s_14111d360_32 *)sub_144f7c720(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) != 0) {
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[40] = 0;
            sub_1403dd990(((struct s_1403dd990_0 *)(local_58)), v2, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), 0);
            sub_14111d3e0(((struct s_14111d3e0_0 *)(a1)), ((struct s_14111d3e0_1 *)(local_58)));
        }
    }
    return;
}

void sub_14111d3e0(struct s_14111d3e0_0 *a1, struct s_14111d3e0_1 *a2)
{
    struct s_1408dcb10_0 *v1;
    uint64_t v2, v8, v20, v21, v22, v25, v26, v33, v35, v37, v44, v45, v57, v73, v81;
    uint32_t v3, v23, v24, v29, v30, v31, v34, v38, v39, v41, v43, v69, v72, v76, v77, v82;
    void *v4, *v6, *v7, *v9, *v10, *v12, *v14, *v40, *v48, *v50;
    float v5, v11, v46;
    uint8_t v13, v32, v49, v70, v78, v84;
    struct s_14111d3e0_33 *v15, *v16, *v17, *v19;
    uint128_t v18, v42, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71;
    struct s_14111d3e0_37 *v27;
    struct s_14111e6e0_2 *v28;
    struct s_14111d3e0_36 *v36;
    bool v47;
    struct s_14111d3e0_34 *v51, *v52, *v53, *v54, *v68;
    struct s_14111d3e0_35 *v74;
    struct s_14111e260_1 *v75;
    struct s_14111d3e0_38 *v79, *v80;
    struct class_1462b03e0 *v83;
    struct s_1410c8420_2 *v85;
    struct s_14111d3e0_39 *v86;
    struct class_1462b03e0 *v87;
    uint8_t local_2e8[16];
    uint8_t local_2c2;
    uint8_t local_2c1[25];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[24];
    uint8_t local_268[128];
    uint8_t local_1e8[16];

    if (a1->f0x594_32 == 0) {
        return;
    }
    if (a1->f0x8a0_64 == 0) {
        return;
    }
    v1 = (struct s_1408dcb10_0 *)a2->f0x18_64;
    v2 = ((uint64_t)(sub_14111dbe0(v1)));
    v3 = a1->f0x594_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)a1->f0x598_64;
    v5 = *(float_u *)(a2->f0x20_64 + 112);
    v6 = ((char *)(v4)) + 16;
    v7 = ((char *)(v4)) + 24;
    *(uint64_u *)&local_2c1[17] = (uint64_t)v3 * 120;
    v8 = 0;
    do {
        v9 = ((char *)(v6)) + v8;
        v10 = ((char *)(v9)) + 32;
        v11 = *(float_u *)v10;
        if (v11 > 0.0f) {
            v12 = ((char *)(v9)) + 96;
            if (*(uint8_t *)v12 == 1) {
                v13 = a1->f0x11_8 & 1;
                *(uint64_u *)&local_2c1[1] = v2;
                v14 = ((char *)(v9)) + 40;
                v15 = ((struct s_1404e1020_36 *)(*(ptr_u *)v14));
                if (v13 != 0) {
                    v16 = v15;
                    v17 = (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v18 = (uint128_t)as_u32(v11);
                } else {
                    v19 = v15 == NULL ? (struct s_14111d3e0_33 *)&g_14a9b1b90 : v15;
                    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v19->f0x15f0_8) == 0 || v19->f0x15e8_8 != 2), 1)) {
                        v20 = 0;
                        v21 = 0xffff00000000;
                        v22 = 0xffff000000000000;
                    } else {
                        v20 = v19->f0x30_64;
                        v21 = v20;
                        v22 = v20 & 0xffff000000000000;
                    }
                    v23 = *(uint32_u *)(((char *)(v9)) + 36);
                    *(uint64_u *)&local_288[16] = *(uint64_u *)(((char *)(v9)) + 24);
                    *(uint128_t *)local_288 = *(uint128_u *)(((char *)(v9)) + 8);
                    v24 = *(uint32_u *)v9;
                    v25 = (uint64_t)v24 & 0x1ffff;
                    v26 = *(uint64_u *)&local_2c1[1];
                    if (__builtin_expect(!!(v25 != 0x1ffff), 0)) {
                        *(uint32_u *)&local_2c1[9] = v23;
                        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                        if (v27 == NULL) {
                            v28 = NULL;
                        } else {
                            v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                            v30 = v27->f0x30_32;
                            v28 = (struct s_14111e6e0_2 *)((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v30) ^ v30)) != 0 ? 0 : v27->f0x8_32 * (uint32_t)v25 + v27->f0x0_64);
                        }
                        v31 = *(uint32_u *)&local_2c1[9];
                        v26 = *(uint64_u *)&local_2c1[1];
                    } else {
                        v31 = v23;
                        v28 = NULL;
                    }
                    sub_14111e6e0(v1, v26, v28, ((struct s_14003be70_32 *)(local_288)), v11, v31, (uint32_t)v20 | (v21 & 0xffff00000000) | v22, v5 >= 1.0f);
                    v15 = ((struct s_1404e1020_36 *)(*(ptr_u *)v14));
                    v16 = (*(uint8_t *)v12 & 1) != 0 ? v15 : (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v17 = (struct s_14111d3e0_33 *)&g_14a9b1b90;
                    v18 = *(uint32_u *)v10;
                }
                v32 = *(uint8_t *)(((char *)(v9)) + 54);
                v33 = *(uint32_u *)((v15 == NULL ? (uint64_t)v17 : (uint64_t)v16) + 6156);
                v34 = *(uint32_u *)v9;
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 != 0x1ffff) {
                    v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                    if (v36 == NULL) {
                        v37 = 0;
                    } else {
                        v38 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                        v39 = v36->f0x30_32;
                        v37 = (((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v39) ^ v39)) != 0 ? 0 : v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64;
                    }
                } else {
                    v37 = 0;
                }
                sub_14111dd40(v1, v37, v33, v18, (v32 & 2) >> 1);
                v2 = *(uint64_u *)&local_2c1[1];
            }
        }
        v40 = ((char *)(v9)) + 54;
        if (__builtin_expect(!!((*(uint8_t *)v40 & 2) != 0), 0)) {
            v41 = *(uint32_u *)(((char *)(v9)) + 12);
            if (__builtin_expect(!!((uint32_t)sub_1452f70d0(*(uint32_u *)(((char *)(v9)) + 8), v41, 0, 0) == 7 && *(uint8_t *)(((char *)(v9)) + 96) == 1), 1)) {
                v42 = *(uint32_u *)v10;
                sub_140019da0(v41, local_1e8);
                v43 = *(uint32_u *)v9;
                v44 = a2->f0x18_64;
                *(uint32_u *)&local_2c1[1] = *(uint32_u *)local_1e8;
                v45 = sub_144de7c70(v43);
                sub_14111f7e0(((void *)(v45)), ((void *)(v44)), *(uint32_u *)&local_2c1[1], v42);
            }
        }
        v46 = *(float_u *)v10;
        v47 = f32_unordered(v46, 0.0f);
        if (v46 > 0.0f) {
            v48 = ((char *)(v9)) + 96;
            v49 = *(uint8_t *)v48 & 1;
            v50 = ((char *)(v9)) + 40;
            v51 = ((struct s_14111d3e0_34 *)(*(ptr_u *)v50));
            *(uint64_u *)&local_2c1[1] = v2;
            *(ptr_u *)&local_2c1[9] = v51;
            v52 = v49 != 0 ? v51 : (struct s_14111d3e0_34 *)&g_14a9b1b90;
            v53 = v51 == NULL ? (struct s_14111d3e0_34 *)&g_14a9b1b90 : v52;
            if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v53->f0x15f0_8) == 0 || v53->f0x15e8_8 != 2), 1)) {
                v54 = ((struct s_14111d3e0_34 *)(*(ptr_u *)&local_2c1[9]));
                v55 = 0;
                v56 = 0;
                v57 = 0;
            } else {
                v55 = *(uint128_t *)(((char *)((void *)v53)) + 32);
                if (__builtin_expect(!!(v1 == NULL), 1)) {
                    v54 = ((struct s_14111d3e0_34 *)(*(ptr_u *)&local_2c1[9]));
                    v56 = *(uint128_t *)(((char *)((void *)v53)) + 16);
                } else {
                    sub_14111dea0(((struct s_14111dea0_0 *)(v53)), local_1e8);
                    v58 = *(uint128_t *)local_1e8;
                    v54 = ((struct s_14111d3e0_34 *)(*(ptr_u *)v50));
                    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v60 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v62 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v59, v59, 1, 3), v58), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v61, v61, 1, 3), v_fneg32x4(v60)));
                    v63 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
                    v64 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v62, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
                    v52 = (*(uint8_t *)v48 & 1) != 0 ? v54 : (struct s_14111d3e0_34 *)&g_14a9b1b90;
                    v56 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
                }
                v57 = v53->f0x38_64;
            }
            v68 = v54 == NULL ? (struct s_14111d3e0_34 *)&g_14a9b1b90 : v52;
            if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v68->f0x15f0_8) == 0 || (v68->f0x15ea_8 & 8) == 0), 1)) {
                v69 = 0;
            } else {
                v69 = v68->f0x15a8_32;
            }
            if (__builtin_expect(!!(v5 >= 1.0f || (a1->f0x2b0_8 & 8) != 0), 0)) {
                v70 = 0;
            } else {
                v70 = (*(uint8_t *)v40 & 2) >> 1;
            }
            local_2a8 = v56;
            local_298 = v55;
            v71 = *(uint32_u *)v10;
            v72 = *(uint32_u *)v9;
            v73 = (uint64_t)v72 & 0x1ffff;
            if (v73 != 0x1ffff) {
                v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3))));
                if (v74 == NULL) {
                    v75 = NULL;
                } else {
                    v76 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
                    v77 = v74->f0x30_32;
                    v75 = (struct s_14111e260_1 *)((((v72 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v77) ^ v77)) != 0 ? 0 : v74->f0x8_32 * (uint32_t)v73 + v74->f0x0_64);
                }
            } else {
                v75 = NULL;
            }
            sub_14111e260(v1, v75, ((char *)(v7)) + v8, v71, v69, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v57, v70);
        } else {
            if (f32_lessgreater(v46, 0.0f) || v47) goto continue_b10;
            if ((uint8_t)sub_14111dcc0(*(uint32_u *)(((char *)(v9)) + 8), *(uint32_u *)(((char *)(v9)) + 12), 0, 0) == 0) goto continue_b10;
            *(uint8_t *)local_2c1 = 1;
            local_2c2 = 1;
            if ((uint8_t)sub_1408dcb10(v1, local_2c1, &local_2c2) == 0) goto continue_b10;
            v78 = *(uint8_t *)(((char *)(v9)) + 96) & 1;
            v79 = ((struct s_14111d3e0_38 *)(*(ptr_u *)(((char *)(v9)) + 40)));
            *(uint64_u *)&local_2c1[1] = v2;
            v80 = (struct s_14111d3e0_38 *)(v79 == NULL ? (uint64_t)&g_14a9b1b90 : (v78 != 0 ? (uint64_t)v79 : (uint64_t)&g_14a9b1b90));
            if ((uint8_t)sub_1452c83d0(v80->f0x15f0_8) == 0 || v80->f0x15e8_8 != 2) {
                v81 = 0;
            } else {
                v81 = v80->f0x38_64;
            }
            *(uint128_u *)local_2e8 = 0;
            sub_14111f240(((struct s_14111f430_0 *)(local_268)), ((struct s_14003be70_32 *)(((char *)(v7)) + v8)), 0.0f, v81, 0, 0, *(uint64_u *)local_2e8, *(uint64_u *)&local_2e8[8]);
            v82 = *(uint32_u *)v9;
            v83 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v84 = local_2c2;
            *(uint8_t *)&local_2c1[9] = *(uint8_t *)local_2c1;
            v85 = (struct s_1410c8420_2 *)sub_144de7c70(v82);
            ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_1e8))->ctor(v1, v85, *(uint8_t *)&local_2c1[9], v84, ((uint64_t)(local_268)));
            v83->vt->vf1(v83, local_1e8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->dtor();
            v86 = (struct s_14111d3e0_39 *)sub_144de7c70(*(uint32_u *)v9);
            if (v86 != NULL && v86->f0x30_8 == 3) {
                if ((uint8_t)sub_144e238f0(v86->f0x9c_32) != 0) {
                    v87 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_1466e3090 *)((struct class_1466e3090 *)local_1e8))->ctor(v1, v86, local_268);
                    v87->vt->vf1(v87, local_1e8, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->dtor();
                }
            }
        }
        v2 = *(uint64_u *)&local_2c1[1];
    continue_b10:
        v8 = v8 + 120;
    } while (*(uint64_u *)&local_2c1[17] != v8);
    return;
}

void *sub_14111dbe0(struct s_14111dbe0_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_14111dc50(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 22, 1, 1, 1, 1, 5);
            return sub_14111dc50(a1->f0x9c_32);
        }
    }
    return v1;
}

void *sub_14111dc50(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fe + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_14111dcc0(uint32_t a1, uint32_t a2, struct s_14111dcc0_2 *a3, struct s_14111dcc0_3 *a4)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1452f70d0(a1, a2, 0, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == 7) {
        return v2;
    }
    if (a4 != NULL) {
        v3 = sub_144ef6280(a4->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 150) & 1) != 0 || (*(uint8_t *)(v3 + 290) & 1) != 0) {
                return v2;
            }
        }
    }
    if (a3 != NULL) {
        v4 = sub_144ef6280(a3->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 155) & 4) != 0 || (*(uint8_t *)(v4 + 295) & 4) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_14111dd40(void *a1, uint64_t a2, uint32_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1463f1b30 *v2;
    void *v3;

    v1 = a5;
    v2 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v3 = (void *)v2->vt->vf6(v2);
    VCALL(v3, 61)(v3, a1, a2, a3, a4, v1);
    return;
}

uint64_t class_1463f1b30__vf6(void)
{
    return (uint64_t)&g_146b0d1f0;
}

void sub_14111ddb0(uint64_t a1, struct s_14111ddb0_1 *a2, struct s_14111ddb0_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    bool v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t v5, v8;
    struct s_14111ddb0_33 *v6;
    struct s_14111ddb0_32 *v7;
    struct s_14111ddb0_34 *v9;
    uint32_t local_24;

    if (__builtin_expect(!!(((a4 != 9) | (a2 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a3 != NULL;
    if (!v1) {
        if (0.5f > as_f32(a5)) {
            return;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = a6;
    if (((uint8_t)sub_14528e7f0(v2) & v3) != 0) {
        return;
    }
    if (v1) {
        v4 = a3->f0x30_8;
        if (__builtin_expect(!!(v4 != 2), 0)) {
            if (v4 != 3) goto L_14111de0b;
            v5 = a3->f0x9c_32;
        } else {
            v6 = (struct s_14111ddb0_33 *)sub_144eb3750(a3->f0x9c_32);
            if (v6 == NULL) goto L_14111de0b;
            v5 = v6->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v5) != 0) goto L_b15;
    }
L_14111de0b:
    v7 = (struct s_14111ddb0_32 *)sub_144eb3750(v2);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144da28f0(v7->f0x9c_32);
    if (__builtin_expect(!!(a3 != NULL && (uint8_t)v8 != 0), 0)) {
        a2 = a3->f0x30_8 == 2 ? a3 : a2;
    }
    if ((uint8_t)v8 == 0) {
        return;
    }
L_b15:
    v9 = (struct s_14111ddb0_34 *)a2->f0x20_64;
    if (v9 != NULL) {
        local_24 = v9->f0x68_32;
        sub_14111f710(&local_24, &a5);
    }
    return;
}

uint64_t sub_14111dea0(struct s_14111dea0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14111dea0_34 *v2;
    uint64_t v3, v23, v31;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    struct s_14111dea0_33 *v16;
    struct s_14111dea0_35 *v17;
    int16_t v22;

    v1 = a1->f0x30_32;
    v2 = (struct s_14111dea0_34 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = a1->f0x10_32;
        v9 = a1->f0x14_32;
        v10 = a1->f0x18_32;
        v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        return (uint64_t)v2;
    }
    v16 = ((struct s_14111dea0_33 *)(*(ptr_u *)v3));
    if (v16 == NULL) {
        v4 = 0x3f800000;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = a1->f0x10_32;
        v9 = a1->f0x14_32;
        v10 = a1->f0x18_32;
        v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        return (uint64_t)v2;
    }
    v2 = (struct s_14111dea0_34 *)v16->f0x8_64;
    v17 = (struct s_14111dea0_35 *)v2->f0x20_64;
    if (v17 == NULL) {
        v18 = 0x3f800000;
        v19 = 0x3f80000000000000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0;
    } else if (v17->f0x10_8 != 6) {
        v18 = 0x3f800000;
        v19 = 0x3f80000000000000;
        v20 = u128(0x3f800000, 0x0);
        v21 = 0;
    } else {
        v22 = a1->f0x34_16;
        if (v22 == 0xfffe) {
            v18 = 0x3f800000;
            v19 = 0x3f80000000000000;
            v20 = u128(0x3f800000, 0x0);
            v21 = 0;
            v2 = (struct s_14111dea0_34 *)(uint64_t)v22;
        } else {
            v2 = (struct s_14111dea0_34 *)sub_1403dc2f0(v16, v22);
            if (__builtin_expect(!!((uint16_t)(uint64_t)v2 == 0xffff), 0)) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else if ((uint16_t)(uint64_t)v2 >= v17->f0x9a_16) {
                v18 = 0x3f800000;
                v19 = 0x3f80000000000000;
                v20 = u128(0x3f800000, 0x0);
                v21 = 0;
            } else {
                v2 = (struct s_14111dea0_34 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 6);
                v23 = v17->f0x78_64 + (uint64_t)v2;
                v18 = *(uint128_t *)v23;
                v19 = *(uint128_t *)(v23 + 16);
                v20 = *(uint128_t *)(v23 + 32);
                v21 = *(uint128_t *)(v23 + 48);
            }
        }
    }
    v24 = *(uint128_t *)(((char *)((void *)v16)) + 128);
    v25 = *(uint128_t *)(((char *)((void *)v16)) + 80);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = ((uint128_t)v31 << 64) | v31;
    v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
    v34 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v40 = rcpps(v39);
    v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
    v42 = v_fmul32x4(v18, v41);
    v43 = v_fmul32x4(v19, v41);
    v44 = v_fmul32x4(v41, v20);
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v44;
    v48 = (uint32_t)v21;
    v49 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3);
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v21, v21, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v21, v21, 1, 1, 1, 1), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
    v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
    v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v4 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
    v5 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v8 = a1->f0x10_32;
    v9 = a1->f0x14_32;
    v10 = a1->f0x18_32;
    v11 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v5, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    return (uint64_t)v2;
}

void sub_14111e260(struct s_14111e260_0 *a1, struct s_14111e260_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint8_t v1, v32, v33, v34;
    uint32_t v2, v12, v13, v17, v19, v22, v23, v24, v26;
    uint64_t v3, v4, v10, v11, v21, v28, v31;
    void *v5, *v16, *v20, *v27;
    struct s_14111e260_1 *v6;
    struct s_14111e260_33 *v7;
    struct s_14111e260_34 *v8;
    struct s_14111e260_35 *v9;
    struct s_14111e260_0 *v14;
    struct s_14111e260_36 *v15;
    struct s_14111e260_38 *v18;
    struct s_14111e260_37 *v25;
    struct s_1408dcb10_0 *v29;
    struct s_14111e260_40 *v30;
    uint8_t local_fa;
    uint8_t local_f9[17];
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[59];
    uint8_t local_88[32];

    *(ptr_u *)&local_f9[9] = a3;
    local_dc = as_u32(a4);
    local_e8 = (uint64_t)a2;
    *(ptr_u *)local_d8 = a1;
    if (!(a2 == NULL)) {
        v2 = a2->f0x9c_32;
        v3 = sub_144eb3780(v2);
        if (v3 == 0) {
            v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
        } else {
            v5 = (void *)(v3 + 64);
            v6 = (struct s_14111e260_1 *)sub_144eb37f0(v5);
            if (v6 == NULL) {
                v7 = (struct s_14111e260_33 *)sub_144fe39f0(v2);
                if (v7 == NULL) {
                    v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                } else {
                    v8 = (struct s_14111e260_34 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 524);
                    if (v8 == NULL) {
                        v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                    } else if ((v8->f0x268_8 & 8) == 0) {
                        v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                    } else {
                        a2 = (struct s_14111e260_1 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
                        v9 = ((struct s_140001550_33 *)(*(ptr_u *)&local_f9[9]));
                        local_e8 = (uint64_t)a2;
                        v4 = sub_140b7d930(v9->f0x4_32);
                        if (a2 == NULL) {
                            *(uint64_u *)&local_f9[1] = 0;
                            v1 = 0;
                            goto L_b16;
                        }
                    }
                }
            } else {
                local_e8 = (uint64_t)v6;
                v4 = sub_140b7d930(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4));
                a2 = v6;
            }
        }
        if (a2->f0x30_8 != 3) {
            *(uint64_u *)&local_f9[1] = 0;
            v1 = 0;
        } else {
            v10 = sub_144e238f0(a2->f0x9c_32);
            if (v4 == 0 || (uint8_t)v10 == 0) {
                v1 = 0;
            } else {
                v11 = sub_1450e1330(((void *)(v4)), 108);
                v10 = (v11 & 0xffffffffffffff00) | 1;
                v1 = v11;
            }
            *(uint64_u *)&local_f9[1] = v10;
        }
    } else {
        *(uint64_u *)&local_f9[1] = 0;
        v1 = 0;
    }
L_b16:
    v12 = a1->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v12) == 0) {
        v13 = v12;
    } else {
        v14 = (struct s_14111e260_0 *)sub_144e72cf0(v12);
        if (v14 == NULL) {
            v13 = v12;
        } else {
            *(ptr_u *)local_d8 = v14;
            v13 = v14->f0x9c_32;
            a1 = v14;
        }
    }
    *(ptr_u *)&local_d8[8] = a1;
    v15 = (struct s_14111e260_36 *)sub_144eb3780(v13);
    if (v15 != NULL) {
        v16 = ((char *)((void *)v15)) + 64;
        if (v1 == 0) {
            v17 = 0;
            for (;;) {
                if (v17 >= (uint32_t)sub_144db6280(v15->f0x8_64)) break;
                v18 = (struct s_14111e260_38 *)sub_144db6390(v16, v17);
                if (v18 == NULL) goto continue_b39;
                v19 = v18->f0x9c_32;
                if ((uint8_t)sub_14506d5a0(v19) == 0) goto continue_b39;
                v20 = (void *)(sub_144f3aef0(v19) + 16);
                v21 = sub_1450e52e0(v20, 157);
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v21, 157)   < 250) goto continue_b39;
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_f9[9] + 4), local_c8);
                v22 = *(uint32_u *)local_c8;
                if (v22 != 0xcef2385b && v22 != 0 && v22 != 0x4c9ef866) {
                    v23 = *(uint32_u *)&g_14abbef40;
                    if (v22 == 0x5595784f) {
                        sub_145478af0(v20, 160, v23);
                        if (*(uint8_t *)&local_f9[1] == 0) goto L_b37;
                        sub_145478af0(v20, 161, *(uint32_u *)&g_14abbef40);
                        goto L_b37;
                    }
                    sub_145478af0(v20, 158, v23);
                    if (*(uint8_t *)&local_f9[1] != 0) {
                        sub_145478af0(v20, 159, *(uint32_u *)&g_14abbef40);
                    }
                }
                if (v22 == 0x4c9ef866) {
                L_b37:
                    if (!(a4 > 5.0f)) goto continue_b39;
                }
                sub_141a86970(v18, local_d8, &local_e8, ((struct s_140001830_35 *)(*(uint64_u *)&local_f9[9])), ((uint64_t)(&local_dc)), ((uint64_t)(&a5)), a6, a7);
                sub_145478af0(v20, 157, *(uint32_u *)&g_14abbef40);
            continue_b39:
                v17 = v17 + 1;
            }
        } else {
            v24 = 0;
            for (;;) {
                if (v24 >= (uint32_t)sub_144db6280(v15->f0x8_64)) break;
                v25 = (struct s_14111e260_37 *)sub_144db6390(v16, v24);
                if (v25 == NULL) goto continue_b27;
                v26 = v25->f0x9c_32;
                if ((uint8_t)sub_14506d5a0(v26) == 0) goto continue_b27;
                v27 = (void *)(sub_144f3aef0(v26) + 16);
                v28 = sub_1450e52e0(v27, 157);
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v28, 157)   >= 250) {
                    *(uint32_u *)local_c8 = 22;
                    sub_142839360(v25, &local_e8, local_c8);
                    sub_145478af0(v27, 157, *(uint32_u *)&g_14abbef40);
                }
            continue_b27:
                v24 = v24 + 1;
            }
        }
    }
    if (a4 > 0.0f) {
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[8]));
        *(uint8_t *)local_f9 = 1;
        local_fa = 1;
        if ((uint8_t)sub_1408dcb10(v29, local_f9, &local_fa) != 0) {
            v30 = ((struct s_140001830_35 *)(*(ptr_u *)&local_f9[9]));
            v31 = a8;
            v32 = a9;
            *(ptr_u *)local_c8 = v29;
            v33 = local_fa;
            *(ptr_u *)&local_c8[8] = a2;
            *(uint128_u *)&local_c8[16] = *(uint128_u *)v30;
            *(uint64_u *)&local_c8[32] = v30->f0x10_64;
            v34 = *(uint8_t *)local_f9;
            *(float_u *)&local_c8[40] = a4;
            *(uint64_u *)&local_c8[48] = v31;
            *(uint8_t *)&local_c8[56] = v34;
            *(uint8_t *)&local_c8[57] = v33;
            *(uint8_t *)&local_c8[58] = v32;
            *(ptr_u *)local_88 = local_c8;
            *(ptr_u *)&local_88[8] = (void *)sub_142b7e600;
            *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        }
    }
    return;
}

void sub_14111e6e0(struct s_14111e6e0_0 *a1, uint64_t a2, struct s_14111e6e0_2 *a3, struct s_14111e6e0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rsi;
    float v1;
    uint64_t v2, v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63,
        v66, v68, v69, v70, v72, v73, v74, v75, v79, v82, v83, v86, v101, v107, v111, v112, v113, v125,
        v129, v132, v143, v144, v149, v152, v153, v154, v155, v156, v165, v168, v170, v171, v172, v174,
        v175, v176, v177, v181, v184, v185, v190, v202, v204;
    uint8_t v3, v36, v37, v43, v44, v56, v57, v61, v62, v106, v137, v138, v145, v146, v158, v159, v163,
        v164, v203;
    struct s_14111e6e0_35 *v4;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80, v141, v147, v150, v151, v161, v166, v180, v182;
    uint32_t v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v85, v87, v89, v91, v93,
        v114, v115, v117, v118, v119, v121, v122, v130, v139, v140, v160, v169, v179, v187, v188, v191,
        v193, v195, v205;
    struct s_14111e6e0_34 *v10, *v100;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v88, v90, v95, v99, v116, v120,
        v127, v131, v133, v136, v142, v148, v157, v162, v167, v173, v178, v183, v189, v192, v197, v201;
    void *v22, *v27, *v84, *v102, *v103, *v104, *v108, *v109, *v110, *v123, *v128, *v186;
    int64_t v23, v25, v33, v34, v92, v94, v96, v97, v98, v124, v126, v134, v135, v194, v196, v198, v199,
        v200;
    struct s_14111e6e0_36 *v105;
    struct s_14111e6e0_2 *v206;
    struct s_1452e2b10_0 *v207;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint8_t local_e0[104];
    uint8_t local_78[24];

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if (a3->f0x30_8 == 3) {
            v2 = sub_144da28f0(a3->f0x9c_32);
            if (v1 > 0.0f) {
                if ((uint8_t)v2 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v4 = (struct s_14111e6e0_35 *)sub_145049640(a1->f0x9c_32);
                    if (v4 != NULL && v3 != 0) {
                        v5 = v4->f0x2be_16;
                        v6 = (rsi & 0xffffffffffffff00) | 1;
                        local_e8 = a2;
                        local_f8 = (uint64_t)a4;
                        v7 = (uint64_t)v5 & 0xff;
                        if (v7 != 255) {
                            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_14111e859;
                            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                            v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
                            if ((v11 & v9) != 0) {
                                local_100 = (uint64_t)a1;
                                *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                                v12 = (uint8_t)v4->f0x2be_16;
                                v13 = v12 * 24;
                                v14 = v13 + (uint64_t)g_14a9b3708;
                                v15 = atomic_add32(v14, 0xffffffff);
                                v16 = v15 - 1;
                                if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                                    if ((v16 & 0xff0000) == 0) {
                                        if ((v16 & 0xff00) != 0) {
                                            v17 = *(uint32_u *)v14;
                                            for (;;) {
                                                v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                                                v19 = v17 == v18;
                                                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                                if (v17 != v18) {
                                                    v17 = v20;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v21 = (v20 >> 8) & 0xff;
                                            if (v21 != 0) {
                                                v22 = ((char *)((void *)g_14a9b3710)) + v13;
                                                v23 = *(uint64_u *)v22;
                                                v24 = (uint64_t)v21 << 32;
                                                *(uint64_u *)local_e0 = v23;
                                                for (;;) {
                                                    if (v23 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v22, v21, local_e0) != 0) break;
                                                        v23 = *(uint64_u *)local_e0;
                                                    } else {
                                                        v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                                        v26 = v23 == v25;
                                                        v23 = v26 ? v23 : v25;
                                                        if (*(uint64_u *)local_e0 == (uint64_t)v23) break;
                                                        *(uint64_u *)local_e0 = v23;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v27 = ((char *)((void *)g_14a9b3718)) + v13;
                                        v28 = v16;
                                        for (;;) {
                                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                                            v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                                            v30 = (uint32_t)v28 == v29;
                                            v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                                            v32 = (uint32_t)v28 != v29;
                                            if (v32) {
                                                v28 = v31;
                                            } else {
                                                v33 = *(uint64_u *)v27;
                                                for (;;) {
                                                    *(uint64_u *)local_e0 = v33;
                                                    for (;;) {
                                                        if (v33 > -1) {
                                                            v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                                            v35 = v33 == v34;
                                                            v33 = v35 ? v33 : v34;
                                                            if (*(uint64_u *)local_e0 == (uint64_t)v33) goto break_b139;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v27, 1, local_e0) != 0) goto break_b139;
                                                        v33 = *(uint64_u *)local_e0;
                                                    }
                                                }
                                            }
                                        break_b139:
                                            if (!v32) break;
                                        }
                                    }
                                }
                                v36 = v4->f0x2bf_8;
                                v37 = v4->f0x2be_8;
                                v38 = (uint64_t)v36 - 1;
                                v39 = ((uint32_t)v36 << 8) | v37;
                                v40 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
                                v41 = (uint16_t)v39 == v40;
                                v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                                if (__builtin_expect(!!(v41), 0)) {
                                    v43 = v38;
                                } else {
                                    for (;;) {
                                        v44 = (uint8_t)(v42 >> 8) - 1;
                                        v45 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                                        v46 = (uint16_t)v42 == v45;
                                        if (__builtin_expect(!!((uint16_t)v42 != v45), 1)) {
                                            v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                                        } else {
                                            v43 = v44;
                                            break;
                                        }
                                    }
                                }
                                a1 = (struct s_14111e6e0_0 *)local_100;
                                if (__builtin_expect(!!(v43 == 0), 1)) {
                                    v47 = v12 << 32;
                                    v48 = *(uint16_u *)&g_14a9b3dac;
                                    v49 = *(uint16_u *)&g_14a9b3dae;
                                    v50 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v51 = v48;
                                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                                        v52 = (uint32_t)v50;
                                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                                        v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                                        v55 = v53 == v54;
                                        v50 = v55 ? v53 : v54;
                                        v48 = v50 >> 32;
                                        v49 = v50 >> 48;
                                    } while (v53 != v54);
                                }
                                v6 = 0;
                            }
                        }
                        v56 = v4->f0x2bf_8;
                        v57 = v4->f0x2be_8;
                        v58 = ((uint32_t)v56 << 8) | v57;
                        v59 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
                        v60 = (uint16_t)v58 == v59;
                        if (v60) {
                            v61 = v56;
                            v62 = v57;
                        } else {
                            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
                            for (;;) {
                                v64 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
                                v65 = (uint16_t)v63 == v64;
                                if (__builtin_expect(!!((uint16_t)v63 != v64), 1)) {
                                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                                } else {
                                    break;
                                }
                            }
                            v61 = (uint32_t)v63 >> 8;
                            v62 = v63;
                        }
                        local_100 = (uint64_t)a1;
                        *(uint32_u *)local_ec = v6;
                        if (v61 == 0) {
                            for (;;) {
                            continue_14111e88a:
                                v66 = *(uint64_u *)&g_14a9b3da8;
                                v67 = v66 >> 32;
                                if ((uint16_t)(v66 >> 32) == 64) continue;
                                v68 = v66 >> 48;
                                v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
                                v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
                                v71 = v66 == v70;
                                if (!v71) {
                                    v72 = v71 ? v66 : v70;
                                    for (;;) {
                                        v67 = v72 >> 32;
                                        if ((uint16_t)(v72 >> 32) == 64) goto continue_14111e88a;
                                        v73 = v72 >> 48;
                                        v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                                        v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                                        v76 = v72 == v75;
                                        if (v72 != v75) {
                                            v72 = v76 ? v72 : v75;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v67 <= 63) break;
                            }
                            v77 = (uint8_t)v67;
                            v78 = v77 | 0x100;
                            v79 = (uint32_t)v62 | 0x100;
                            for (;;) {
                                v80 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v79, v78);
                                v81 = (uint16_t)v79 == v80;
                                v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                                if (v81) break;
                                v78 = ((uint32_t)v79 & 0xffffff00) | v77;
                            }
                            v62 = v67;
                        } else {
                            for (; v62 == 255; v62 = v4->f0x2be_16) {
                            }
                        }
                        v82 = (uint64_t)v62 * 24;
                        v83 = v82 + (uint64_t)g_14a9b3708;
                        v84 = ((char *)((void *)g_14a9b3718)) + v82;
                        v85 = *(uint32_u *)v83;
                        for (;;) {
                            v86 = v85;
                            if (__builtin_expect(!!((v85 & 0x10000ff) == 0), 1)) {
                                v87 = atomic_cas32(v83, v85, v85 | 0x1000000);
                                v88 = v85 == v87;
                                if (v85 == v87) break;
                                v85 = v88 ? v86 : (uint64_t)v87;
                            } else {
                                v89 = atomic_cas32(v83, v85, v85 + 0x10000);
                                v90 = v85 == v89;
                                if (__builtin_expect(!!(v85 != v89), 1)) {
                                    v85 = v90 ? v86 : (uint64_t)v89;
                                    continue;
                                }
                                v91 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                                v92 = *(uint64_u *)v84;
                                v93 = v91;
                                while (v93 != 0) {
                                    if (__builtin_expect(!!(v92 < 4294967296), 0)) {
                                        pause();
                                        v92 = *(uint64_u *)v84;
                                    } else {
                                        v94 = atomic_cas64((uint64_t)v84, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                                        v95 = v92 == v94;
                                        v96 = v95 ? v92 : v94;
                                        if (v92 == v96) goto L_b45;
                                        v92 = v96;
                                    }
                                    v93 = v93 - 1;
                                }
                                v97 = *(uint64_u *)v84;
                                do {
                                    *(uint64_u *)local_e0 = v97;
                                    for (; v97 <= 4294967295; v97 = *(uint64_u *)local_e0) {
                                        if ((uint8_t)sub_140006180(v84, 1, local_e0) != 0) goto L_b45;
                                    }
                                    v98 = atomic_cas64((uint64_t)v84, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                                    v99 = v97 == v98;
                                    v97 = v99 ? v97 : v98;
                                } while (*(uint64_u *)local_e0 != (uint64_t)v97);
                            L_b45:
                                v85 = v86;
                            }
                        }
                        v100 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v101 = (uint64_t)1 << (v62 & 0x3f);
                        v102 = ((char *)((void *)v100)) + ((uint32_t)v62 >> 6 << 3);
                        v103 = ((char *)(v102)) + 5016;
                        *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
                        v104 = ((char *)(v102)) + 5008;
                        *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
                        *(ptr_u *)&local_e0[88] = ((char *)((void *)v100)) + 5016;
                        v105 = (struct s_14111e6e0_36 *)local_f8;
                        *(uint128_t *)local_78 = *(uint128_u *)v105;
                        *(uint64_u *)&local_78[16] = v105->f0x10_64;
                        sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v4)), ((struct s_14003be70_32 *)(local_78)), a3);
                        v106 = v4->f0x2be_16;
                        v107 = rol64(0xfffffffffffffffe, v106 & 0x3f);
                        v108 = ((char *)((void *)v100)) + ((uint32_t)v106 >> 6 << 3);
                        v109 = ((char *)(v108)) + 5016;
                        *(uint64_u *)v109 = *(uint64_u *)v109 & v107;
                        v110 = ((char *)(v108)) + 5008;
                        v111 = (uint8_t)v4->f0x2be_16;
                        *(uint64_u *)v110 = *(uint64_u *)v110 & v107;
                        v112 = v111 * 24;
                        v113 = v112 + (uint64_t)g_14a9b3708;
                        v114 = *(uint32_u *)v113;
                        for (;;) {
                            v115 = atomic_cas32(v113, v114, v114 & 0xfeffffff);
                            v116 = v114 == v115;
                            v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                            if (v114 != v115) {
                                v114 = v117;
                            } else {
                                break;
                            }
                        }
                        *(uint64_u *)&local_e0[96] = v111;
                        if ((v117 & 0xff0000) == 0) {
                            if ((v117 & 0xff00) != 0) {
                                v118 = *(uint32_u *)v113;
                                for (;;) {
                                    v119 = atomic_cas32(v113, v118, v118 & 0xffff00ff);
                                    v120 = v118 == v119;
                                    v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
                                    if (v118 != v119) {
                                        v118 = v121;
                                    } else {
                                        break;
                                    }
                                }
                                v122 = (v121 >> 8) & 0xff;
                                if (v122 != 0) {
                                    v123 = ((char *)((void *)g_14a9b3710)) + v112;
                                    v125 = (uint64_t)v122 << 32;
                                    v124 = *(uint64_u *)v123;
                                    *(uint64_u *)local_e0 = v124;
                                    for (;;) {
                                        if (v124 < 0) {
                                            if ((uint8_t)sub_1400062d0(v123, v122, local_e0) != 0) break;
                                            v124 = *(uint64_u *)local_e0;
                                        } else {
                                            v126 = atomic_cas64((uint64_t)v123, (uint64_t)v124, v124 + v125);
                                            v127 = v124 == v126;
                                            v124 = v127 ? v124 : v126;
                                            if (*(uint64_u *)local_e0 == (uint64_t)v124) break;
                                            *(uint64_u *)local_e0 = v124;
                                        }
                                    }
                                }
                            }
                        } else {
                            v128 = ((char *)((void *)g_14a9b3718)) + v112;
                            v129 = v117 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v129 & 0xff0000) == 0) break;
                                v130 = atomic_cas32(v113, (uint32_t)v129, (uint32_t)(v129 - 0x10000));
                                v131 = (uint32_t)v129 == v130;
                                v132 = v131 ? (uint64_t)(uint32_t)v129 : (uint64_t)v130;
                                v133 = (uint32_t)v129 != v130;
                                if (v133) {
                                    v129 = v132;
                                } else {
                                    v134 = *(uint64_u *)v128;
                                    for (;;) {
                                        *(uint64_u *)local_e0 = v134;
                                        for (;;) {
                                            if (v134 > -1) {
                                                v135 = atomic_cas64((uint64_t)v128, (uint64_t)v134, (uint64_t)(v134 + 4294967296));
                                                v136 = v134 == v135;
                                                v134 = v136 ? v134 : v135;
                                                if (*(uint64_u *)local_e0 == (uint64_t)v134) goto break_b59;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v128, 1, local_e0) != 0) goto break_b59;
                                            v134 = *(uint64_u *)local_e0;
                                        }
                                    }
                                }
                            break_b59:
                                if (!v133) break;
                            }
                        }
                        v137 = v4->f0x2bf_8;
                        v138 = v4->f0x2be_8;
                        v140 = ((uint32_t)v137 << 8) | v138;
                        v139 = (uint64_t)v137 - 1;
                        v141 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v140, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v139 == 0) | v138) | ((uint32_t)(uint8_t)v139 << 8)));
                        v142 = (uint16_t)v140 == v141;
                        v143 = v142 ? (uint64_t)v140 : ((uint64_t)v140 & 0xffffffffffff0000) | v141;
                        v144 = *(uint64_u *)&local_e0[96];
                        if (__builtin_expect(!!(v142), 0)) {
                            v145 = v139;
                        } else {
                            for (;;) {
                                v146 = (uint8_t)(v143 >> 8) - 1;
                                v147 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v143, (uint16_t)(((uint8_t)(v143 >> 8) == 1 ? 255 : (uint32_t)v143 & 0xff) | ((uint32_t)v146 << 8)));
                                v148 = (uint16_t)v143 == v147;
                                if ((uint16_t)v143 != v147) {
                                    v143 = v148 ? v143 : (v143 & 0xffffffffffff0000) | v147;
                                } else {
                                    v145 = v146;
                                    break;
                                }
                            }
                        }
                        a2 = local_e8;
                        a4 = (struct s_14111e6e0_3 *)local_f8;
                        a1 = (struct s_14111e6e0_0 *)local_100;
                        if (v145 == 0) {
                            v149 = v144 << 32;
                            v150 = *(uint16_u *)&g_14a9b3dac;
                            v151 = *(uint16_u *)&g_14a9b3dae;
                            v152 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v153 = v150;
                                *(uint16_u *)(g_14a9b3d20 + (v144 << 1)) = v150;
                                v154 = (uint32_t)v152;
                                v155 = (v153 << 32) | ((uint64_t)v151 << 48) | v154;
                                v156 = atomic_cas64((uint64_t)&g_14a9b3da8, v155, (v153 << 48) | v149 | v154);
                                v157 = v155 == v156;
                                v152 = v157 ? v155 : v156;
                                v150 = v152 >> 32;
                                v151 = v152 >> 48;
                            } while (v155 != v156);
                        }
                        if (*(uint8_t *)local_ec != 0) goto L_b121;
                        v158 = v4->f0x2bf_8;
                        v159 = v4->f0x2be_8;
                        v160 = ((uint32_t)v158 << 8) | v159;
                        v161 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v160, (uint16_t)(((uint32_t)(uint8_t)(v158 + 1) << 8) | v159));
                        v162 = (uint16_t)v160 == v161;
                        if (v162) {
                            v163 = v158;
                            v164 = v159;
                        } else {
                            v165 = v162 ? (uint64_t)v160 : ((uint64_t)v160 & 0xffffffffffff0000) | v161;
                            for (;;) {
                                v166 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v165, (uint16_t)((uint32_t)v165 + 256));
                                v167 = (uint16_t)v165 == v166;
                                if ((uint16_t)v165 != v166) {
                                    v165 = v167 ? v165 : (v165 & 0xffffffffffff0000) | v166;
                                } else {
                                    break;
                                }
                            }
                            v163 = (uint32_t)v165 >> 8;
                            v164 = v165;
                        }
                        if (v163 == 0) {
                            for (;;) {
                            continue_14111eeb1:
                                v168 = *(uint64_u *)&g_14a9b3da8;
                                v169 = v168 >> 32;
                                if ((uint16_t)(v168 >> 32) == 64) continue;
                                v170 = v168 >> 48;
                                v171 = (uint32_t)(v168 + 1) | ((v170 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v170 << 1)) << 48));
                                v172 = atomic_cas64((uint64_t)&g_14a9b3da8, v168, v171);
                                v173 = v168 == v172;
                                if (!v173) {
                                    v174 = v173 ? v168 : v172;
                                    for (;;) {
                                        v169 = v174 >> 32;
                                        if ((uint16_t)(v174 >> 32) == 64) goto continue_14111eeb1;
                                        v175 = v174 >> 48;
                                        v176 = (uint32_t)(v174 + 1) | ((v175 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v175 << 1)) << 48));
                                        v177 = atomic_cas64((uint64_t)&g_14a9b3da8, v174, v176);
                                        v178 = v174 == v177;
                                        if (v174 != v177) {
                                            v174 = v178 ? v174 : v177;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v169 <= 63) break;
                            }
                            v179 = (uint8_t)v169;
                            v180 = v179 | 0x100;
                            v181 = (uint32_t)v164 | 0x100;
                            for (;;) {
                                v182 = atomic_cas16((uint64_t)&v4->f0x2be_8, (uint16_t)v181, v180);
                                v183 = (uint16_t)v181 == v182;
                                v181 = v183 ? v181 : (v181 & 0xffffffffffff0000) | v182;
                                if (v183) break;
                                v180 = ((uint32_t)v181 & 0xffffff00) | v179;
                            }
                            v164 = v169;
                        } else {
                            for (; v164 == 255; v164 = v4->f0x2be_16) {
                            }
                        }
                        v184 = (uint64_t)v164 * 24;
                        v185 = v184 + (uint64_t)g_14a9b3708;
                        v186 = ((char *)((void *)g_14a9b3710)) + v184;
                        v187 = *(uint32_u *)v185;
                        for (;;) {
                            if ((v187 & 0x1ff0000) == 0) {
                                v188 = atomic_cas32(v185, v187, v187 + 1);
                                v189 = v187 == v188;
                                if (v187 == v188) break;
                                v187 = v189 ? (uint64_t)v187 : (uint64_t)v188;
                            } else {
                                v190 = v187;
                                v191 = atomic_cas32(v185, v187, v187 + 256);
                                v192 = v187 == v191;
                                if (__builtin_expect(!!(v187 != v191), 1)) {
                                    v187 = v192 ? v190 : (uint64_t)v191;
                                    continue;
                                }
                                v193 = ((uint32_t)*(uint64_u *)v186 >> 7) & 0xffffff;
                                if (v193 != 0) {
                                    v194 = *(uint64_u *)v186;
                                    v195 = v193;
                                    for (;;) {
                                        if (__builtin_expect(!!(v194 < 4294967296), 0)) {
                                            pause();
                                            v194 = *(uint64_u *)v186;
                                        } else {
                                            v196 = atomic_cas64((uint64_t)v186, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                                            v197 = v194 == v196;
                                            v198 = v197 ? v194 : v196;
                                            if (v194 == v198) goto L_b120;
                                            v194 = v198;
                                        }
                                        if (v195 == 1) break;
                                        v195 = v195 - 1;
                                    }
                                }
                                v199 = *(uint64_u *)v186;
                                do {
                                    *(uint64_u *)local_e0 = v199;
                                    for (; v199 <= 4294967295; v199 = *(uint64_u *)local_e0) {
                                        if ((uint8_t)sub_140006180(v186, 1, local_e0) != 0) goto L_b120;
                                    }
                                    v200 = atomic_cas64((uint64_t)v186, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                                    v201 = v199 == v200;
                                    v199 = v201 ? v199 : v200;
                                } while (*(uint64_u *)local_e0 != (uint64_t)v199);
                            L_b120:
                                v187 = v190;
                            }
                        }
                        a2 = local_e8;
                        a4 = (struct s_14111e6e0_3 *)local_f8;
                        v202 = *(uint64_u *)&local_e0[88] + ((uint64_t)((uint32_t)v164 >> 6) << 3);
                        *(uint64_u *)v202 = *(uint64_u *)v202 | ((uint64_t)1 << (v164 & 0x3f));
                        a1 = (struct s_14111e6e0_0 *)local_100;
                        goto L_b121;
                    }
                    if (v4 == NULL) goto L_b121;
                L_14111e859:
                    *(uint64_u *)&local_78[16] = a4->f0x10_64;
                    *(uint128_t *)local_78 = *(uint128_u *)a4;
                    sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v4)), ((struct s_14003be70_32 *)(local_78)), a3);
                }
            }
        }
    }
L_b121:
    if (a2 == 0) {
        return;
    }
    v203 = a8;
    v204 = a7;
    v205 = a6;
    v206 = (struct s_14111e6e0_2 *)sub_141f7f680(a1->f0x9c_32, a1->f0xfa_8);
    if (v206 != NULL) {
        a3 = (uint32_t)sub_1452f70d0(a4->f0x0_32, a4->f0x4_32, 0, 0) == 11 ? v206 : a3;
    }
    sub_1437fe840(((struct s_1424bc500_0 *)(local_e0)), a3, a4, *(uint32_u *)&g_14abbef40, v1, v204, v205, (uint8_t)((uint64_t)(v203 != 0) * 3), 0);
    sub_1414a7ef0(((struct s_1414a7ef0_0 *)(a2)), ((struct s_1414a7ef0_1 *)(local_e0)), 0.0);
    v207 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e0[8]));
    if (v207 != NULL) {
        sub_1452e2b10(v207, *(uint16_u *)local_e0);
    }
    return;
}

struct s_14111f430_0 *sub_14111f240(struct s_14111f430_0 *a1, struct s_14111f240_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a7;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = sub_1452f70d0(v2, v3, 0, v1);
    sub_14111f320(v2, v3, &local_5c);
    v5 = local_5c;
    sub_140019da0(v3, &local_60);
    sub_14111f430(a1, local_60, v5, a3, a4, a5, a6, v1, (uint32_t)v4);
    sub_14111f350(((char *)((void *)a1)) + 116, a2->f0x0_32, a2->f0x4_32, v1, a8);
    return a1;
}

void sub_14111f320(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14111f320_32 *v1;
    uint32_t v2;

    v1 = (struct s_14111f320_32 *)sub_140f355d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_14111f350(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14111f350_32 *v1;
    uint64_t v2;

    v1 = (struct s_14111f350_32 *)a5;
    if ((a4 & 0x800000002) == 0) {
        v2 = sub_14111f3b0(a2, a3);
        *(uint32_u *)a1 = *(uint32_u *)a1 | (uint8_t)v2;
    }
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x64_8 & 0x10) != 0), 0)) {
        if (v1->f0x60_f32 > 0.0f) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
        }
    }
    return;
}

int8_t sub_14111f3b0(uint32_t a1, uint32_t a2)
{
    struct s_14111f3b0_32 *v1;
    struct s_14111f3b0_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14111f400(a2, 23) != 0), 0)) {
        v1 = (struct s_14111f3b0_32 *)sub_140f177d0(a1, a2);
        if (v1 != NULL) {
            v2 = (struct s_14111f3b0_33 *)v1->f0x10_64;
            return (v2->f0x16d_8 & 4) >> 2;
        }
    }
    return 0;
}

int32_t sub_14111f400(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140b7d930(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, a2);
}

struct s_14111f430_0 *sub_14111f430(struct s_14111f430_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v4;
    uint8_t v2, v3;
    uint32_t v5;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    v5 = a9;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = v5;
    a1->f0x24_32 = a2;
    a1->f0x28_32 = a3;
    a1->f0x2c_32 = as_u32(a4);
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x58_8 = v2;
    a1->f0x59_8 = v3;
    a1->f0x5a_16 = 0;
    a1->f0x70_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    sub_14111f4d0(((struct s_140135120_38 *)(a1)), v4);
    a1->f0x5a_8 = (uint8_t)(v1 >> 50) & 1;
    return a1;
}

void sub_14111f4d0(struct s_14111f4d0_0 *a1, uint16_t a2)
{
    struct s_14111f4d0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = v1->f0x10_32 & a2;
    if (__builtin_expect(!!(v2 >= v1->f0x18_32), 1)) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    a1->f0x50_32 = (uint32_t)sub_144fc21d0(((void *)(*(uint64_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 24))), 0);
    a1->f0x54_32 = (uint32_t)sub_14111f520(a2);
    return;
}

uint64_t sub_14111f520(uint64_t a1)
{
    struct s_14111f520_32 *v1;
    uint64_t v2, v3, v8, v9, v10, v11;
    void *v4;
    uint32_t v5, v6, v7, v13;
    uint32_t v12;

    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a1 & v1->f0x10_64;
    if (v2 >= v1->f0x18_32) {
        v2 = 0;
    }
    v3 = v1->f0x20_64 + v1->f0x1c_32 * v2;
    v4 = *(ptr_u *)(v3 + 16);
    v5 = *(uint32_u *)(v3 + 8) << 4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 80 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = (uint64_t)v5 * 5;
    v9 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    if (__builtin_expect(!!(v9 == v8), 0)) {
        return 0xffffffff;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    for (;;) {
        v12 = *(uint32_u *)(((char *)(v4)) + v11);
        if (__builtin_expect(!!(v12 < 379347673), 1)) {
            if (v12 < -555719009) {
                if (v12 == -1623698878) {
                    return 0x84533f51;
                }
                if (v12 == -1250715903) {
                    return 0xd63bbd74;
                }
                if (v12 == -1734601006) {
                    return 0x92f5e30c;
                }
            } else {
                if (v12 == -555719009) break;
                if (v12 == 361731158) {
                    return 0xb3471443;
                }
                if (v12 == -170936567) break;
            }
        } else {
            if (v12 == 379347673) break;
            if (v12 == 1592906152) {
                return 0x9585c103;
            }
            if (v12 == 1404572750) {
                return 0x3b6765c5;
            }
        }
        if (v6 == v5) {
            v13 = v5;
        } else {
            v13 = v6 + 1;
            for (;;) {
                if (v13 >= v5) {
                    if (__builtin_expect(!!(v13 == v5), 1)) {
                        v13 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 80 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        }
        v11 = (uint64_t)(v13 >> 4) * 80 + ((uint64_t)(v13 & 0xf) << 2) + 16;
        if (v11 == v10) {
            return 0xffffffff;
        }
        v6 = v13;
    }
    return 0x7ea8c1d8;
}

void sub_14111f710(void *a1, void *a2)
{
    struct s_14111f710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec560 *)((struct class_1463ec560 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t sub_14111f7e0(void *a1, void *a2, uint32_t a3, float a4)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 59)(v2, a1, a2, a3, a4);
}
