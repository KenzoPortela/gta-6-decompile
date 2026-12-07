#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140424630.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/physics/physics_140833d50.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61510.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/camera/camera_14383ae80.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143848a50.h"
#include "americas/src/sub_story/game/camera/camera_143848d90.h"
#include "americas/src/sub_story/game/frontend/frontend_143848df0.h"
#include "americas/src/sub_story/game/frontend/frontend_143848ee0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"

void sub_1416a0350(struct s_1416a0350_0 *a1, struct s_1416a0350_1 *a2, struct s_1416a0350_2 *a3)
{
    uint32_t v1, v5, v10, v13, v16, v21, v22, v23, v28, v30, v32, v34, v35, v38, v39, v43, v46, v47, v48,
        v68, v71, v72, v75, v76, v79, v80, v95;
    struct s_1416a0350_33 *v2;
    uint16_t v3;
    uint64_t v4, v11, v12, v17, v26, v27, v31, v44, v54, v69, v73;
    int8_t v6, v7, v14, v19, v20, v36, v37;
    struct s_1416a0350_37 *v8;
    struct s_1416a0350_38 *v9;
    float v15, v52, v53, v59, v67, v94;
    struct s_1416a0350_36 *v18, *v33, *v81;
    struct s_1416a0350_51 *v24, *v25;
    void *v29, *v41, *v42, *v77;
    struct s_145454950_0 *v40;
    struct s_1416a0350_41 *v45;
    uint128_t v49, v50, v51, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_1416a0350_42 *v70;
    struct s_1416a0350_43 *v74;
    struct s_1416a0350_53 *v78;
    uint8_t local_1d1;
    uint64_t local_1d0;
    uint8_t local_1c8[4];
    uint8_t local_1c1[9];
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_120;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = a3->f0xf8_32;
    v2 = (struct s_1416a0350_33 *)sub_144ed5ad0(a2, v1);
    *(uint64_u *)&local_1c1[1] = sub_1450e1790(a2, v1);
    v3 = v2->f0x30_32;
    if (__builtin_expect(!!(((uint8_t)v3 & 8) != 0), 1)) {
        v4 = 57;
    } else if (v2->f0x34_32 - 5 < 2) {
        v4 = 48;
    } else {
        if ((a1->f0x58_8 & 8) != 0) {
            if (__builtin_expect(!!((int16_t)v3 <= -1), 0)) {
                v4 = 188;
                sub_1414dfc00(a3, v4, 1); return;
            }
        } else if ((v3 >> 12) & 1) {
            v4 = 174;
            sub_1414dfc00(a3, v4, 1); return;
        }
        v5 = a1->f0x50_32;
        if ((int8_t)v5 < 0) {
            if (__builtin_expect(!!((uint8_t)sub_140803cf0(a2, v1, 67) != 0), 1)) {
                v4 = 189;
                sub_1414dfc00(a3, v4, 1); return;
            }
        }
        v6 = a2->f0x30_8;
        if (v6 == 2) {
            if (__builtin_expect(!!((uint8_t)sub_140803cf0(a2, v1, 71) != 0 && ((uint8_t)((v5 & 8) >> 3) | (a2->f0xfa_8 != 1)) == 0), 0)) {
                if ((uint8_t)sub_143827820(a2, v2->f0x24_32 == 1) != 0) {
                    v4 = 197;
                    sub_1414dfc00(a3, v4, 1); return;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_1a8[16] = 0;
            *(uint128_t *)local_1a8 = 0;
        }
        v7 = (uint8_t)sub_1416a1170(a1->f0xa8_64, a3->f0xf8_32, local_1a8);
        if (v7 != 0 || (v2->f0x30_32 & 0x2000) == 0) {
            v8 = (struct s_1416a0350_37 *)sub_144eb3780(a2->f0x9c_32);
            v9 = (struct s_1416a0350_38 *)v8->f0xf38_64;
            v10 = a3->f0xf8_32;
            if (__builtin_expect(!!(v9 != NULL && (v9->f0x8_32 >> (v10 & 0x1f)) & 1), 0)) {
                v4 = 95;
            } else {
                v11 = a1->f0xa8_64;
                local_1d1 = v6;
                if (__builtin_expect(!!((uint8_t)sub_1416a11c0(a2, v10, v11) != 0), 0)) {
                    v4 = 97;
                } else {
                    v12 = sub_1450e1d70(v8, a1->f0xa8_64);
                    if (a2->f0x30_8 == 3) {
                        if ((uint8_t)sub_143847700(a1, a2, a3) == 0) {
                            return;
                        }
                    }
                    v13 = v2->f0x34_32;
                    if ((uint8_t)(v13 != 10) != (a1->f0x55_8 & 0x20) >> 5) {
                        v14 = *(uint8_t *)&local_1a8[7] & 4;
                        local_1d0 = (uint64_t)v2;
                        if (__builtin_expect(!!(v14 != 0), 0)) {
                            v15 = a2->f0x48_f32;
                            if ((!(0.0f >= v15) && *(uint32_u *)(local_1d0 + 36) == 1) || (0.0f > v15 && *(uint32_u *)(local_1d0 + 36) == 2)) {
                                v4 = 184;
                                sub_1414dfc00(a3, v4, 1); return;
                            }
                        }
                        v16 = a1->f0x50_32;
                        *(uint32_u *)local_1c8 = v12;
                        v17 = sub_1417e38f0(v16, (uint32_t)v12);
                        if (__builtin_expect(!!((uint8_t)sub_144efce30(a2->f0x9c_32) != 0), 0)) {
                            if (v13 == 12) {
                                if (a1->f0x191_8 == 1 || (int8_t)v16 < 0) {
                                    v4 = 150;
                                    sub_1414dfc00(a3, v4, 1); return;
                                }
                                v18 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                                if (local_1d1 == 2) {
                                    if ((uint8_t)sub_1417e8240(a2, v18, __noarg) != 0) {
                                        v4 = 150;
                                        sub_1414dfc00(a3, v4, 1); return;
                                    }
                                    v18 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                                }
                                if (__builtin_expect(!!((uint8_t)sub_143847540(v18, a2, *(uint32_u *)(local_1d0 + 36)) != 0), 0)) {
                                    v4 = 150;
                                    sub_1414dfc00(a3, v4, 1); return;
                                }
                            }
                            if (a1->f0x18e_8 == 1 && *(uint32_u *)(local_1d0 + 52) != 4) {
                                if (__builtin_expect(!!(local_1d1 != 2), 0)) {
                                    v19 = 0;
                                } else {
                                    v20 = a2->f0xfa_8;
                                    if (__builtin_expect(!!(v20 > 6 || !(((uint32_t)98 >> ((uint32_t)v20 & 0x1f)) & 1)), 0)) {
                                        v19 = 0;
                                    } else {
                                        v19 = (a1->f0x58_8 & 8) >> 3;
                                    }
                                }
                                v21 = a1->f0x50_32;
                                if (__builtin_expect(!!((v7 | ((int8_t)v21 < 0)) == 0 && (v19 | (uint8_t)((v21 >> 24) & 1)) == 0), 1)) {
                                    v4 = 167;
                                    sub_1414dfc00(a3, v4, 1); return;
                                }
                            }
                            if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                                if (sub_14588b880(a2, a3->f0xf8_32, 10) == 0) {
                                    v4 = 151;
                                    sub_1414dfc00(a3, v4, 1); return;
                                }
                                v22 = *(uint32_u *)(local_1d0 + 52);
                            } else {
                                v23 = *(uint32_u *)(local_1d0 + 52);
                                if (v23 == 8) {
                                    if ((uint8_t)sub_143841470(a1->f0xa8_64, a2, a3->f0xf8_32, *(uint32_u *)local_1c8) != 0) goto L_b138;
                                    v4 = 151;
                                    sub_1414dfc00(a3, v4, 1); return;
                                }
                                v22 = v23;
                            }
                            if (v22 == 4) {
                                if ((uint8_t)sub_14158e020(*(uint32_u *)(a1->f0xa8_64 + 156), a2) != 0) {
                                    v24 = (struct s_1416a0350_51 *)sub_141a1fce0(*(uint64_u *)&g_14908f7f8, a3->f0xfc_32);
                                    v25 = v24->f0x19_8 != 0 ? v24 : NULL;
                                    local_120 = sub_144db62b0(a2);
                                    *(ptr_u *)local_1b8 = &local_120;
                                    *(ptr_u *)local_118 = local_1b8;
                                    *(ptr_u *)&local_1b8[8] = local_1c1;
                                    *(ptr_u *)&local_118[8] = (void *)sub_143848d90;
                                    *(uint8_t *)local_1c1 = 0;
                                    *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                                    sub_142e61510(v25->f0x3c_32, v25->f0x40_64, local_118);
                                    if (__builtin_expect(!!(*(uint8_t *)local_1c1 == 0), 0)) {
                                        v26 = 151;
                                        sub_1414dfc00(a3, v26, 1);
                                        return;
                                    }
                                }
                            }
                        L_b138:
                            if (a1->f0x9b_8 != 0 || *(uint32_u *)(local_1d0 + 52) == 12) {
                                if ((uint8_t)sub_1414decf0(a1->f0xa8_64, a2, a3->f0xf8_32) == 0) {
                                    v26 = 170;
                                    sub_1414dfc00(a3, v26, 1);
                                    return;
                                }
                            }
                        }
                        v27 = (uint32_t)v17;
                        if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                            v28 = 0xffffffff;
                        } else {
                            v29 = *(ptr_u *)&local_1c1[1];
                            v30 = (uint32_t)sub_1402176e0(v29, *(uint32_u *)local_1c8);
                            if (v30 - 1 < 2) {
                                v31 = sub_1450e1760(v29, 0, 0xffffffff);
                                v32 = (uint32_t)sub_1416a1720(a1, (uint32_t)v31, a3->f0xf8_32, v8, a2);
                                if (v32 != 0) {
                                    v26 = v32;
                                    sub_1414dfc00(a3, v26, 1);
                                    return;
                                }
                                v28 = v30;
                            } else {
                                v28 = v30;
                            }
                        }
                        v33 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                        v34 = a3->f0xf8_32;
                        local_f8 = *(uint128_t *)((void *)a3 + 112);
                        if ((uint8_t)sub_1416a1570(v33, a2, &local_f8, v34) != 0) {
                            v26 = 164;
                            sub_1414dfc00(a3, v26, 1);
                            return;
                        }
                        if ((uint8_t)sub_1414dff70(v33, a2, v34) != 0) {
                            v26 = 193;
                            sub_1414dfc00(a3, v26, 1);
                            return;
                        }
                        v35 = a1->f0x50_32;
                        v36 = (v35 >> 9) & 1;
                        v37 = (v35 >> 10) & 1;
                        if (__builtin_expect(!!(a2->f0x30_8 == 3), 1)) {
                            v38 = a1->f0x54_32 & 0x4000;
                            *(uint8_t *)local_1c8 = v17;
                            if ((v38 | (v35 & 0x10000)) != 0) {
                                v39 = *(uint32_u *)(a1->f0xa8_64 + 156);
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52850)(v39, 10)   != 0) {
                                    v40 = (struct s_145454950_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v39, 10);
                                    if (v40 != NULL) {
                                        sub_145454950(v40, local_118);
                                        v41 = *(ptr_u *)&local_118[16];
                                        v42 = *(ptr_u *)&local_118[8];
                                        *(ptr_u *)&local_1c1[1] = v41;
                                        if (v42 == v41) {
                                            v27 = (uint64_t)local_118;
                                        } else {
                                            v27 = (uint64_t)local_118;
                                            do {
                                                v43 = *(uint32_u *)v42;
                                                v44 = (uint64_t)v43 & 0x1ffff;
                                                if (v44 == 0x1ffff) goto continue_b76;
                                                v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
                                                if (v45 == NULL) goto continue_b76;
                                                v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                                                v47 = (v46 >> 17) & 0x3ff;
                                                if (v47 != v43 >> 22 || (v48 = v45->f0x30_32, (v46 & v48) != v48)) {
                                                    v27 = v47;
                                                    goto continue_b76;
                                                }
                                                v27 = v45->f0x0_64;
                                                if (v27 == 0) goto continue_b76;
                                                *(ptr_u *)local_118 = v42;
                                                v49 = *(uint128_t *)((void *)a2 + 64);
                                                v50 = *(uint128_t *)((void *)a2 + 112);
                                                v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                                v27 = v27 + (uint32_t)v44 * v45->f0x8_32;
                                                v52 = 0.0f;
                                                v53 = 0.0f;
                                                for (;;) {
                                                    if (v27 != (uint64_t)a2) {
                                                        local_158 = v50;
                                                        sub_144dc3790(&local_158, local_1b8);
                                                        v54 = v27 + 112;
                                                        local_168 = *(uint128_t *)v54;
                                                        sub_144dc3790(&local_168, &local_138);
                                                        v55 = v_fsub32x4(*(uint128_t *)local_1b8, local_138);
                                                        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                                        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                                        if (__builtin_expect(!!(15.0f >= as_f32((uint32_t)v58)), 1)) {
                                                            v59 = as_f32((uint32_t)v58) * 0.06666667f;
                                                            v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v59)), 0, 32));
                                                            if ((uint8_t)sub_144ed25d0(*(uint32_u *)(v27 + 156)) != 0) {
                                                                v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * 1.5f), 0, 32);
                                                            }
                                                            v61 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                                            local_178 = v50;
                                                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                                            v63 = rsqrtps(v62);
                                                            sub_144dc3790(&local_178, local_1b8);
                                                            local_188 = *(uint128_t *)v54;
                                                            sub_144dc3790(&local_188, &local_148);
                                                            v64 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fmul32x4(v49, v_fsub32x4(*(uint128_t *)local_1b8, local_148))), 0, 0, 1, 2, 7);
                                                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                            v67 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v66)) & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))));
                                                            if (!(0.0f > v67)) {
                                                                if (v67 > 0.0f) {
                                                                    v53 = as_f32((uint32_t)v60) + v53;
                                                                }
                                                            } else {
                                                                v52 = as_f32((uint32_t)v60) + v52;
                                                            }
                                                        }
                                                    }
                                                    v42 = v42 + 4;
                                                    for (;;) {
                                                        if ((uint64_t)v42 != *(uint64_u *)&local_1c1[1]) {
                                                            v68 = *(uint32_u *)v42;
                                                            v69 = (uint64_t)v68 & 0x1ffff;
                                                            if (v69 != 0x1ffff) {
                                                                v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                                                                if (v70 != NULL) {
                                                                    v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                                                                    if (__builtin_expect(!!(((v71 >> 17) & 0x3ff) == v68 >> 22), 0)) {
                                                                        v72 = v70->f0x30_32;
                                                                        if ((v71 & v72) != v72) {
                                                                            v73 = 0;
                                                                            goto continue_b89;
                                                                        }
                                                                        v73 = v70->f0x8_32 * (uint32_t)v69 + v70->f0x0_64;
                                                                        goto continue_b89;
                                                                    }
                                                                }
                                                            }
                                                            v73 = 0;
                                                            goto continue_b89;
                                                        }
                                                    L_b143:
                                                        if (v52 > v53) {
                                                            v36 = 1;
                                                            v37 = 0;
                                                            goto L_b145;
                                                        }
                                                        if (!(v53 > v52)) goto L_b145;
                                                        v36 = 0;
                                                        v37 = 1;
                                                        goto L_b145;
                                                    continue_b89:
                                                        if (v73 == 0) {
                                                            v42 = v42 + 4;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    if ((uint32_t)v69 == 0x1ffff) goto L_b143;
                                                    v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                                                    if (v74 == NULL) goto L_b143;
                                                    v75 = *(uint32_u *)(v74->f0x28_64 + (v69 << 2));
                                                    if (((v75 >> 17) & 0x3ff) != v68 >> 22) goto L_b143;
                                                    v76 = v74->f0x30_32;
                                                    if ((v75 & v76) != v76) goto L_b143;
                                                    v77 = (void *)v74->f0x0_64;
                                                    v27 = v74->f0x8_32 * (uint32_t)v69 + (uint64_t)v77;
                                                    if (v77 == NULL) goto L_b143;
                                                }
                                            continue_b76:
                                                v42 = v42 + 4;
                                            } while ((uint64_t)v42 != *(uint64_u *)&local_1c1[1]);
                                        }
                                    }
                                }
                            }
                        L_b145:
                            v78 = (struct s_1416a0350_53 *)sub_144ef6280(*(uint32_u *)(a1->f0xa8_64 + 156));
                            if (v78 == NULL) {
                                v27 = (v27 & 0xffffffffffffff00) | *(uint8_t *)local_1c8;
                            } else {
                                v79 = v78->f0x30_32;
                                if ((v79 >> 18) & 1) {
                                    v36 = 1;
                                    v37 = 0;
                                } else {
                                    v80 = v78->f0xbc_32 & 0x40000;
                                    v36 = (uint8_t)(v80 >> 18) | v36;
                                    v37 = (v80 == 0) & v37;
                                }
                                v27 = (v27 & 0xffffffffffffff00) | *(uint8_t *)local_1c8;
                                if ((v79 >> 19) & 1 || (v78->f0xbc_32 >> 19) & 1) goto L_b152;
                            }
                        }
                        if ((v36 & 1) != 0 && *(uint32_u *)(local_1d0 + 36) == 1) {
                            sub_1414e18d0(a3, 7, 7.0f);
                            goto L_b25;
                        }
                        if (v37 != 0) {
                        L_b152:
                            if (*(uint32_u *)(local_1d0 + 36) == 2) {
                                sub_1414e18d0(a3, 7, 7.0f);
                            }
                        }
                    L_b25:
                        v81 = (struct s_1416a0350_36 *)a1->f0xa8_64;
                        if (__builtin_expect(!!((uint8_t)sub_1416a1120(a2, v81) != 0), 0)) {
                            v82 = *(uint128_t *)((void *)a2 + 64);
                            v83 = *(uint128_t *)((void *)v81 + 80);
                            v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                            v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                            v90 = rsqrtps(v88);
                            v91 = rsqrtps(v89);
                            v92 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v82, v83), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)), 0, 0, 1, 2, 7);
                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                            if (0.0f > v94) {
                                if (*(uint32_u *)(local_1d0 + 36) == 1) {
                                    sub_1414e18d0(a3, 17, 7.0f);
                                    goto L_b26;
                                }
                            }
                            if (v94 >= 0.0f) {
                                if (*(uint32_u *)(local_1d0 + 36) == 2) {
                                    sub_1414e18d0(a3, 17, 7.0f);
                                }
                            }
                        }
                    L_b26:
                        if (v28 != -1) {
                            if ((int32_t)sub_1416a1e30(a2, a1->f0xa8_64, 0xffffffff) >= 1) {
                                if ((a1->f0x50_32 & 0x1000) != 0) {
                                    if ((uint8_t)sub_140e18a40(v28) != 0) {
                                        v26 = 32;
                                        sub_1414dfc00(a3, v26, 1);
                                        return;
                                    }
                                }
                            }
                        }
                        v95 = a3->f0x10c_32;
                        if (v95 == 0) {
                            if ((uint8_t)v27 == 0) {
                                a3->f0x100_32 = 1;
                                return;
                            }
                        } else {
                            qsort(a3->f0x110_64, v95, 112, sub_1438467f0);
                            if (*(uint32_u *)(a3->f0x110_64 + (uint64_t)(a3->f0x10c_32 - 1) * 112 + 104) != 1) {
                                v26 = 11;
                                sub_1414dfc00(a3, v26, 1);
                                return;
                            }
                        }
                        sub_1416a1910(a1, a2, a3);
                        a3->f0x100_32 = 1;
                        return;
                    }
                    v4 = 128;
                }
            }
        } else {
            v4 = 186;
        }
    }
    sub_1414dfc00(a3, v4, 1); return;
}

int8_t sub_1416a1120(struct s_1416a1120_0 *a1, void *a2)
{
    struct s_1416a1120_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_140b29580(a1, a2) != 0), 0)) {
        v1 = (struct s_1416a1120_32 *)sub_1416a16d0(sub_144eb3780(a1->f0x9c_32), a2);
        if (v1 != NULL) {
            return v1->f0x18_32 == 4;
        }
    }
    return 0;
}

int32_t sub_1416a1170(struct s_1416a1300_0 *a1, uint32_t a2, struct s_1416a1170_2 *a3)
{
    uint64_t rbp;
    uint32_t v1;

    if ((uint8_t)sub_1416a1300(a1, a2, 0) != 0) {
        v1 = 0x2000000;
    } else {
        if ((uint8_t)sub_1416a1430(a1, a2, 0) == 0) {
            return 0;
        }
        v1 = 0x4000000;
        rbp = 0;
    }
    a3->f0x4_32 = a3->f0x4_32 | v1;
    return (rbp & 0xffffffffffffff00) | 1;
}

int8_t sub_1416a11c0(struct s_1416a11c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1416a11c0_32 *v1;
    uint64_t v2;
    struct s_1416a11c0_33 *v3;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_68 = (uint64_t)a3;
    v1 = (struct s_1416a11c0_32 *)sub_144eb3780(a1->f0x9c_32);
    local_70 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v2, a2) != 0) {
            v3 = (struct s_1416a11c0_33 *)sub_144ed5b60(v2, v1->f0xf40_32, a2);
            if (v3 != NULL) {
                *(ptr_u *)local_60 = &local_70;
                *(ptr_u *)&local_60[8] = &local_71;
                *(ptr_u *)&local_60[16] = a1;
                *(ptr_u *)&local_60[24] = &local_68;
                local_71 = 0;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_14383ae80;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1416a1290(v3->f0x2c_32, v3->f0x30_64, local_40);
                return local_71;
            }
        }
    }
    return 0;
}

void sub_1416a1290(uint32_t a1, void *a2, struct s_1416a1290_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = *(uint64_u *)a2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a2 = a2 + 8;
            if (a2 == v1) break;
        } else {
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
            if (v3 == 0) {
                v5 = ((fn_t)v4)(v2);
            } else {
                v5 = ((fn_t)v4)(v3, v2);
            }
            a2 = a2 + 8;
            if (((a2 == v1) | (uint8_t)v5) != 0) break;
        }
    }
    return;
}

int32_t sub_1416a1300(struct s_1416a1300_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416a1300_32 *v1;
    uint128_t v2, v3, v5;
    uint64_t v4, v8;
    float v6, v7;
    uint8_t v9;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416a1300_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_f32 >= *(float_u *)&g_149e413a4) {
        return 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_68);
    v2 = *(uint128_t *)local_68;
    v3 = *(uint128_t *)&local_68[16];
    v4 = sub_140564410(v1);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        v5 = v_shuffle64x2(v3, v3, 1, 2);
        v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        v7 = f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
        local_98 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_98, local_88);
        v8 = sub_14158c8d0(v1, a1, local_88, v7, local_78, 1, 0);
        v9 = ((uint8_t)v8 ^ 1) | a3;
    } else {
        v9 = a3;
        v8 = (v4 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v9 != 0), 1)) {
        return v8;
    }
    v8 = sub_1413e6420(a1, v1, 0x1b8601ea, a2);
    return v8;
}

int32_t sub_1416a1430(struct s_1416a1430_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416a1430_32 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    uint64_t v4, v8, v9;
    struct s_1416a1430_33 *v5;
    struct s_1416a1430_34 *v7;
    float v10, v11, v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1416a1430_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140564410(v1) == 0), 0)) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v2, 64) == 0) {
            v3 = 0;
        } else {
            v4 = sub_145430e70(v2, 69);
            v3 = (uint8_t)v4 ^ 1;
            if ((uint8_t)v4 != 1) goto L_b13;
        }
        v5 = (struct s_1416a1430_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v5 != NULL) {
            v3 = (v5->f0x10_8 & 1) == 0 ? (uint32_t)v3 : 1;
        }
    L_b13:
        if (v3 == 0) {
            return 0;
        }
        v6 = v1->f0x9c_32;
        v7 = (struct s_1416a1430_34 *)sub_144db7a10(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            if ((v7->f0x222_8 & 1) != 0) {
                return 0;
            }
            v8 = v6;
        }
    } else {
        v8 = v1->f0x9c_32;
    }
    v9 = sub_1450e1ce0(v8, a1, 1, 1, 0);
    if ((uint32_t)v9 != -1) {
        v10 = v1->f0x48_f32;
        v11 = *(float_u *)&g_149e4136c;
        v12 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10);
        if (__builtin_expect(!!(((v11 > v12) | a3) != 0), 0)) {
            return (v9 & 0xffffffffffffff00) | (uint8_t)!(v11 > v12);
        }
        return sub_1413e6420(a1, v1, 0x776ce6dc, a2);
    }
    return 0;
}

int8_t sub_1416a1570(struct s_1450e1ce0_1 *a1, struct s_1416a1570_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    struct s_1416a1570_32 *v3;
    uint32_t v13;

    v1 = *(uint128_t *)a3;
    v2 = sub_1450e1ce0(a2->f0x9c_32, a1, 1, 1, 0);
    if ((uint32_t)v2 == -1) {
        v2 = sub_14096f790(a2, a4, 0xffffffff);
    }
    v3 = (struct s_1416a1570_32 *)sub_1451edd10(a2, (uint32_t)v2);
    if (v3 == NULL || (v3->f0x21_8 & 0x40) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)((void *)a2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = (uint32_t)v_fcmp_ole32x4(v12, 0x40266666) & (uint32_t)v_fcmp_ole32x4(0xc0133333, v12);
    if (-0.8f >= as_f32((uint32_t)v11) && as_f32((uint32_t)v11) >= -1.9f && ((uint8_t)v13 & 1) != 0) {
        return 1;
    }
    if (!(0.9f >= as_f32((uint32_t)v11 & 0x7fffffff)) || !(1.8f >= as_f32((uint32_t)v12 & 0x7fffffff))) {
        if (((uint8_t)(v_fcmp_ole32x4(v11, 0x3ff33333) & v_fcmp_ole32x4(0x3f4ccccd, v11)) & (uint8_t)v13 & 1) == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_1416a16d0(struct s_1416a16f0_0 *a1, void *a2)
{
    struct s_1416a16d0_32 *v1;
    void *v2;

    v1 = (struct s_1416a16d0_32 *)sub_1416a16f0(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t sub_1416a16f0(struct s_1416a16f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(a1, a2);
    return sub_140974830(a1->f0x8_64, a1->f0x40_8, (uint32_t)v1);
}

int32_t sub_1416a1720(struct s_1416a1720_0 *a1, uint32_t a2, uint32_t a3, struct s_1416a1720_3 *a4, uint64_t a5)
{
    struct s_1416a1720_37 *v1;
    uint64_t v2, v6, v9;
    struct s_1416a1720_32 *v3;
    struct s_1416a1720_33 *v4;
    uint32_t v5, v11;
    uint8_t v7;
    struct s_1416a1720_34 *v8;
    struct s_1416a1720_35 *v10;
    struct s_1416a1720_36 *v12;

    v1 = (struct s_1416a1720_37 *)a5;
    if (a2 == -1) {
        return 0;
    }
    v2 = sub_145305110(a4->f0x8_64, a2);
    v3 = (struct s_1416a1720_32 *)a1->f0xa8_64;
    v4 = (struct s_1416a1720_33 *)sub_144fab120(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = *(uint32_u *)v4->f0x1a0_64;
        v6 = sub_140833d50(v5);
        v7 = v2 != 0;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if ((uint8_t)v6 == 0) {
                if (*(int8_t *)(v2 + 50) >= 0) {
                    return 60;
                }
                v7 = 1;
            }
        }
    } else {
        v7 = v2 != 0;
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v7 != 0 && (uint8_t)v6 != 0 && (*(uint8_t *)(v2 + 53) & 8) != 0), 0)) {
        return 130;
    }
    v8 = (struct s_1416a1720_34 *)sub_144ed5ad0(v1, a3);
    if (__builtin_expect(!!(v8 != NULL && v8->f0x34_32 == 7), 0)) {
        if ((uint8_t)sub_140225900(v1, a2) != 0) {
            v9 = sub_144db6390((void *)a4 + 64, a2);
            if (((v9 != 0) & (v9 != (uint64_t)v3)) != 0) {
                return 100;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1413994f0(v3, v1, a2) == 0), 1)) {
        v10 = (struct s_1416a1720_35 *)sub_1410eabc0(v1->f0x9c_32, a2, a1->f0xa8_64, 0);
        if (v10 != NULL) {
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_145464d60(v11) != 0) {
                v12 = (struct s_1416a1720_36 *)sub_144dd7540(v11);
                if (v12 == NULL) {
                    return 99;
                }
                if (__builtin_expect(!!((uint8_t)sub_1453b2fd0(v11, 0, 0) == 0 && ((int8_t)v12->f0x566_8 > -1 || v12->f0x580_64 != a1->f0xa8_64)), 1)) {
                    return 99;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1414e1bb0(a1->f0xbc_32, a1->f0xc0_64, v1->f0x30_8, v1->f0x9c_32, a2) != 0), 0)) {
        return 96;
    }
    if (__builtin_expect(!!((uint32_t)(int8_t)a4->f0x40_8 == a2), 0)) {
        if ((uint8_t)sub_1414e1f30(a4, a1->f0xa8_64) != 0) {
            return 0;
        }
        return 9;
    }
    return 0;
}

void sub_1416a1910(struct s_1416a1910_0 *a1, struct s_1416a1910_1 *a2, struct s_1416a1910_2 *a3)
{
    float v1;
    bool v2, v13;
    void *v3, *v4, *v5, *v6;
    uint64_t v7, v8, v12, v14, v21, v23, v27, v28, v29, v31, v36, v38;
    struct s_1416a1910_32 *v9;
    uint8_t v10, v26, v33;
    struct s_1416a1910_1 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v24;
    struct s_1416a1910_33 *v25;
    struct s_1416a1910_34 *v30, *v35, *v37;
    int32_t v32, v34, v39;
    uint16_t v40;
    uint8_t local_98[8];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x180_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = (void *)a3 + 192;
        v4 = (void *)a3 + 176;
        v5 = (void *)a3 + 144;
        v6 = (void *)a3 + 112;
        v7 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
        sub_1414e35c0(a1, a3->f0xf8_32, (uint32_t)v7, v6, v5, v4, v3);
    }
    v8 = sub_144eb3780(a2->f0x9c_32);
    v9 = (struct s_1416a1910_32 *)sub_144ed5ad0(a2, a3->f0xf8_32);
    v10 = a2->f0x30_8;
    v11 = v10 == 2 ? a2 : NULL;
    v12 = sub_1450e1d80(v8 + 64, a1->f0xa8_64);
    v13 = (uint8_t)sub_1417e38f0(a1->f0x50_32, (uint32_t)v12) != 0;
    if (!v13) {
        v14 = a3->f0x110_64 + (uint64_t)(a3->f0x10c_32 - 1) * 112;
        v15 = *(uint128_u *)(v14 + 16);
        v16 = *(uint128_u *)(v14 + 32);
        v17 = *(uint128_u *)v14;
        v18 = v_fadd32x4(v_shuffle32x4(v15, v17, 0, 2, 4, 6), v_shuffle32x4(v15, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        sub_1414e18d0(a3, 6, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) + *(float_u *)(v14 + 48));
    }
    if (__builtin_expect(!!(v9->f0x34_32 == 4), 0)) {
        if ((a1->f0x52_8 & 2) != 0) {
            v21 = 2;
            v22 = 0x40e00000;
            sub_1414e18d0(a3, v21, v22);
        }
    } else {
        v23 = 3;
        v24 = 0x40a00000;
        sub_1414e18d0(a3, v23, v24);
    }
    if (__builtin_expect(!!((a1->f0x61_8 & 4) != 0), 0)) {
        if ((uint8_t)sub_14147a270(a1->f0xa8_64, v11, a3->f0xf8_32, 1) != 0) {
            sub_1414e18d0(a3, 23, 7.0f);
        }
    }
    if (!v13) {
        if (__builtin_expect(!!((uint32_t)sub_1402176e0(sub_1450e1790(a2, a3->f0xf8_32), (uint32_t)v12) == 0), 0)) {
            sub_1414e18d0(a3, 9, 4.0f);
            if (v9->f0x34_32 == 12) {
                if ((uint8_t)sub_143841470(a1->f0xa8_64, a2, a3->f0xf8_32, (uint32_t)v12) != 0) {
                    sub_1414e18d0(a3, 24, 0.5f);
                }
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 3 && v9->f0x24_32 != 3), 0)) {
        sub_1414e18d0(a3, 13, 1.0f);
    }
    v25 = (struct s_1416a1910_33 *)sub_140803d20(a2, a3->f0xf8_32);
    v26 = a1->f0x5c_32;
    if (__builtin_expect(!!((v26 & 0x10) != 0 && v9->f0x34_32 == 0), 0)) {
        v27 = 10;
        sub_1414e18d0(a3, v27, 5.0f);
    } else if ((v26 & 0x20) == 0 || (v25->f0x5b_8 & 1) == 0) {
        if ((v26 & 0x40) != 0) {
            if (v9->f0x34_32 == 4) {
                v28 = 12;
                sub_1414e18d0(a3, v28, 5.0f);
            }
        }
    } else {
        v29 = 11;
        sub_1414e18d0(a3, v29, 5.0f);
    }
    v30 = (struct s_1416a1910_34 *)a1->f0xa8_64;
    if (__builtin_expect(!!((int32_t)sub_1416a1e30(a2, v30, 0xffffffff) >= 2), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v30->f0x9c_32) != 0), 0)) {
            if ((uint8_t)sub_143848a50(a2->f0x30_8, a2->f0xfa_8) == 0) {
                local_78 = *(uint128_t *)((void *)v30 + 112);
                sub_144dc3790(&local_78, local_58);
                v31 = sub_145073c10();
                v32 = *(uint32_u *)&g_149e41dbc;
                local_68 = *(uint128_t *)(v31 + 400);
                sub_143848ee0(a3, local_58, &local_68, v32);
                sub_143848f50(a1, a2, a3);
            } else {
                sub_143848df0(a1->f0x180_32, a3);
            }
        }
        if ((a1->f0x61_8 & 1) == 0) {
            if (v10 != 2) {
                v33 = 0;
            } else {
                v33 = (uint8_t)sub_144e24560(a2->f0x20_64, a2->f0xfa_8);
            }
            v34 = a2->f0x9c_32;
            if ((uint8_t)sub_140424630(v34) != 0) {
                sub_1438492c0(a2->f0x48_32, v34, a3);
            } else if ((~v33 & ((a1->f0x58_8 & 8) == 0)) == 0) {
                sub_1438492c0(a2->f0x48_32, v34, a3);
            }
        }
        if (v10 == 2) {
            if ((uint8_t)sub_14073c470(a2->f0x20_64, a2->f0xfa_8) != 0) {
                v35 = (struct s_1416a1910_34 *)a1->f0xa8_64;
                *(uint8_t *)local_98 = 1;
                v36 = 0;
                sub_143849340(v35, a2, a3, v36, *(uint64_u *)local_98);
                goto L_b27;
            }
        }
        if ((a1->f0x55_8 & 0x10) != 0) {
            v37 = (struct s_1416a1910_34 *)a1->f0xa8_64;
            *(uint8_t *)local_98 = 0;
            v38 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_143849340(v37, a2, a3, v38, *(uint64_u *)local_98);
        }
    L_b27:
        v39 = v25->f0x60_32;
        if (((uint8_t)v39 & 1) != 0) {
            sub_1414e18d0(a3, 22, 5.0f);
            v40 = v25->f0x60_32;
        } else {
            v40 = v39;
        }
        if ((v40 >> 8) & 1) {
            if ((uint8_t)sub_1417e3ae0(a1->f0xa8_64, a3->f0xf8_32) != 0) {
                sub_1414e18d0(a3, 22, 5.0f);
            }
        }
    }
    if (v10 != 2) {
        sub_1414e2df0(a1, a2, a3, v9->f0x34_32 == 4);
    } else if ((uint8_t)sub_14073c470(a2->f0x20_64, a2->f0xfa_8) == 0) {
        sub_1414e2df0(a1, a2, a3, v9->f0x34_32 == 4);
    }
    if (__builtin_expect(!!((uint8_t)sub_1414e2ae0(a1->f0x54_32, a1->f0x9c_8, a2->f0x9c_32) != 0), 0)) {
        sub_1438465f0(a1, a2, a3); return;
    }
    return;
}
