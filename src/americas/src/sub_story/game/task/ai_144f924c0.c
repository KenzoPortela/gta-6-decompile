#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/task/ai_1400f8a60.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140117bb0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/animation/animation_140bdc640.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/animation/animation_141db6120.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/network/network_143ddc520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/physics/physics_1453e3ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144f924c0(struct s_144f924c0_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v9, v14, v23, v68, v74;
    float v2, v5, v8, v17, v18, v19, v29, v48;
    uint128_t v4, v16, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    int8_t v6, v7, v10, v11, v12, v13, v15, v21, v22, v24, v26, v28, v47, v66, v69, v70, v71, v72;
    struct s_1400f8a60_0 *v20;
    uint32_t v25, v27, v73;
    bool v67;
    uint8_t local_23a;
    uint8_t local_239;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[31];

    sub_144f93a30(a1);
    sub_144f93910(a1);
    v1 = *(uint64_u *)&g_14926abd0;
    if (a1->f0x2a_8 == 255 && *(uint8_t *)(v1 + 57) == 1) {
        v2 = *(float_u *)&g_14926abbc;
        if (__builtin_expect(!!(v2 >= 0.0f && 1.0f > v2), 0)) {
            a1->f0x2a_8 = 0;
        }
    }
    a1->f0x24_8 = 0;
    if (*(uint8_t *)(v1 + 36) != 1) {
        v3 = (v1 & 0xffffffffffffff00) | 5;
    } else if (*(uint8_t *)(v1 + (int8_t)a1->f0x35_8 + 284) != 1) {
        v3 = (v1 & 0xffffffffffffff00) | 3;
    } else if (*(uint8_t *)(v1 + ((int64_t)(int8_t)a1->f0x36_8 << 3) + 292) != 1) {
        v3 = (v1 & 0xffffffffffffff00) | 4;
    } else {
        local_1e8 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_1e8, &local_1d8);
        local_1f8 = local_1d8;
        if (__builtin_expect(!!((uint8_t)sub_144f92da0(&local_1f8) == 0), 1)) {
            v4 = sub_144f92d80(v1);
            v5 = *(float_u *)&g_14926aba8;
            v6 = a1->f0x1d_8;
            v7 = ((uint8_t)(a1->f0x1e_8 - 1) < 2) & a1->f0x25_8;
            v8 = as_f32((uint32_t)v4) * a1->f0x14_f32 * v5;
            v9 = sub_144f92df0(a1);
            v10 = a1->f0x1e_8;
            v11 = a1->f0x25_8;
            v12 = v11;
            local_23a = v7;
            local_239 = v6;
            if (__builtin_expect(!!(v10 == 1), 1)) {
                a1->f0x1d_8 = 0;
                if ((v11 & 1) != 0) {
                    v12 = 1;
                    if ((uint32_t)v9 == 3) {
                        v13 = 1;
                        a1->f0x1d_8 = v13;
                        goto L_b11;
                    }
                    if ((uint32_t)v9 == 2) {
                        v13 = 2;
                        a1->f0x1d_8 = v13;
                        goto L_b11;
                    }
                }
                v13 = 0;
            } else {
                v13 = 1;
                a1->f0x1d_8 = v13;
            }
        L_b11:
            v14 = sub_144f92d40(sub_145073c10(), 0, 0);
            v15 = *(uint8_t *)(v1 + 28);
            v16 = sub_144f92d60(v1);
            v17 = v8 * v8;
            v18 = as_f32((uint32_t)v16) * a1->f0x14_f32 * v5;
            v19 = a1->f0x18_f32;
            v20 = (struct s_1400f8a60_0 *)sub_1400f8a60(local_1c8);
            v21 = *(uint8_t *)&local_1c8[30];
            if (__builtin_expect(!!(v21 != 1 || (uint8_t)v14 != 0), 1)) {
                v22 = (v21 ^ 1) | (v10 != 3);
                v23 = ((uint64_t)v20 & 0xffffffffffffff00) | v22;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    if (v18 * v18 > a1->f0x20_f32) {
                        v24 = 0;
                        v3 = (v1 & 0xffffffffffffff00) | 11;
                        v25 = 0;
                        v26 = 0;
                        v27 = (rbp & 0xffffffffffffff00) | local_23a;
                        goto L_b42;
                    }
                } else {
                    v28 = v10 != 2;
                    v23 = ((uint64_t)v20 & 0xffffffffffffff00) | v28;
                    if (__builtin_expect(!!((((uint8_t)v14 ^ 1) | v28) == 0 && v15 != 0), 1)) {
                        v24 = 1;
                        v3 = (v1 & 0xffffffffffffff00) | 9;
                        v25 = 0;
                        v26 = 0;
                        v27 = (rbp & 0xffffffffffffff00) | local_23a;
                        goto L_b42;
                    }
                }
                if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                    if (*(uint8_t *)&g_14926abb2 == 1) {
                        v29 = *(float_u *)(v1 + 32) * 0.008726646f;
                        local_208 = *(uint128_t *)(a1->f0x0_64 + 112);
                        sub_144dc3790(&local_208, local_1c8);
                        sub_144f2b0e0(&local_228);
                        sub_1451fccf0(&local_238);
                        v30 = local_238;
                        v31 = v_fsub32x4(*(uint128_t *)local_1c8, local_228);
                        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v35 = v_shuffle32x4(v_fmul32x4(v30, v31), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v38 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                        v39 = rsqrtps(v38);
                        v40 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v41 = v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v42 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
                        v43 = rsqrtps(v42);
                        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                        v45 = v_fmul32x4(v40, v40);
                        v46 = v_fmuladd32x4(v_fmul32x4(v45, v45), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v1 = (uint64_t)local_1c8;
                        v25 = ((uint64_t)&local_228 & 0xffffffffffffff00) | (uint8_t)(v29 > as_f32((uint32_t)v_select32x4(v40, v_fmuladd32x4(v_fneg32x4(v46), v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v44))));
                    } else {
                        v25 = 0;
                    }
                } else {
                    if (__builtin_expect(!!(v13 == 2), 1)) {
                        if (local_239 == 1) {
                            a1->f0x24_8 = 1;
                        }
                        v3 = (v1 & 0xffffffffffffff00) | 8;
                        if (!(v19 >= v18 * v18)) {
                            v24 = 1;
                        } else {
                            v24 = 0;
                        }
                        v27 = (rbp & 0xffffffffffffff00) | local_23a;
                        goto L_b22;
                    }
                    if (*(uint8_t *)(v1 + 29) != 1) {
                        v25 = (v23 & 0xffffffffffffff00) | local_23a;
                    } else {
                        v47 = (v10 ^ 1) | v13;
                        if (((v47 != 0) & (v10 != 2)) != 0) {
                            v25 = (__clobbered_rdx & 0xffffffffffffff00) | local_23a;
                        } else {
                            if (v18 * v18 > v19) {
                                a1->f0x24_8 = 1;
                                v24 = 1;
                                v3 = (v1 & 0xffffffffffffff00) | 10;
                                v25 = 0;
                                v26 = 0;
                                v27 = (rbp & 0xffffffffffffff00) | local_23a;
                                goto L_b42;
                            }
                            v25 = (v23 & 0xffffffffffffff00) | local_23a;
                        }
                    }
                }
                v24 = 1;
                v3 = (v1 & 0xffffffffffffff00) | (uint8_t)!(v19 > v17);
                if (v19 > v17) {
                    v27 = v25;
                    goto L_b22;
                }
                v13 = a1->f0x1d_8;
                v26 = 1;
                v27 = (rbp & 0xffffffffffffff00) | local_23a;
            } else {
                if (v10 == 3) {
                    v27 = (rbp & 0xffffffffffffff00) | local_23a;
                    if (__builtin_expect(!!(v18 * v18 > a1->f0x20_f32), 0)) {
                        v24 = 0;
                        v3 = (v1 & 0xffffffffffffff00) | 11;
                        v25 = 0;
                        v26 = 0;
                        goto L_b42;
                    }
                } else {
                    v27 = (rbp & 0xffffffffffffff00) | local_23a;
                }
                if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                    if (*(uint8_t *)&g_14926abb2 == 1) {
                        v48 = *(float_u *)(v1 + 32) * 0.008726646f;
                        local_218 = *(uint128_t *)(a1->f0x0_64 + 112);
                        sub_144dc3790(&local_218, local_1c8);
                        sub_144f2b0e0(&local_228);
                        sub_1451fccf0(&local_238);
                        v49 = local_238;
                        v50 = v_fsub32x4(*(uint128_t *)local_1c8, local_228);
                        v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v54 = v_shuffle32x4(v_fmul32x4(v49, v50), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v57 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                        v58 = rsqrtps(v57);
                        v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v60 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
                        v62 = rsqrtps(v61);
                        v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                        v64 = v_fmul32x4(v59, v59);
                        v65 = v_fmuladd32x4(v_fmul32x4(v64, v64), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v1 = (uint64_t)local_1c8;
                        v25 = ((uint64_t)&local_228 & 0xffffffffffffff00) | (uint8_t)(v48 > as_f32((uint32_t)v_select32x4(v59, v_fmuladd32x4(v_fneg32x4(v65), v63, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v63))));
                    } else {
                        v25 = 0;
                    }
                } else {
                    if (v13 == 2) {
                        if (local_239 == 1) {
                            a1->f0x24_8 = 1;
                        }
                        v3 = (v1 & 0xffffffffffffff00) | 8;
                        if (!(v19 >= v18 * v18)) {
                            v24 = 1;
                            goto L_b22;
                        }
                        v24 = 0;
                        goto L_b22;
                    }
                    v25 = v27;
                    if (*(uint8_t *)(v1 + 29) != 1) {
                    } else {
                        v66 = (v10 ^ 1) | v13;
                        if (((v66 != 0) & (v10 != 2)) != 0) {
                        } else if (v18 * v18 > v19) {
                            a1->f0x24_8 = 1;
                            v24 = 1;
                            v3 = (v1 & 0xffffffffffffff00) | 10;
                            v25 = 0;
                            v26 = 0;
                            goto L_b42;
                        }
                    }
                }
                v24 = 1;
                v67 = !(v19 > v17);
                v3 = (v1 & 0xffffffffffffff00) | (uint8_t)v67;
                if (!v67) {
                    v27 = v25;
                    goto L_b22;
                }
                v13 = a1->f0x1d_8;
                v26 = 1;
            }
        L_b42:
            if (__builtin_expect(!!(v13 == 1), 0)) {
                a1->f0x24_8 = 1;
            }
            v68 = sub_144ddb170(a1->f0x28_16);
            v27 = (v68 & 0xffffffffffffff00) | (((uint8_t)v68 & (uint8_t)v27) | (uint8_t)v25);
            v24 = v26 == 0 ? (uint32_t)v24 : 0;
        L_b22:
            if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1->f0x28_16) != 0), 0)) {
                if (((uint8_t)v27 & 1) == 0) {
                    sub_140cb6b30(a1);
                }
            } else if (((uint8_t)v27 & 1) != 0) {
                sub_1400f9c40(a1);
            }
            sub_144f93810(a1);
            v69 = a1->f0x2a_8;
            v70 = v69;
            v71 = a1->f0x34_8;
            v72 = v71;
            if (__builtin_expect(!!((v71 & (v69 == 3)) == 0), 1)) {
                if ((uint8_t)v3 == 0) {
                    v73 = a1->f0xc_32;
                    if (v73 != 0) {
                        if (*(uint32_u *)&g_14abbef40 - a1->f0x10_32 >= v73) {
                            v3 = (v3 & 0xffffffffffffff00) | 7;
                            goto L_b54;
                        }
                    }
                    v74 = sub_144f92e70(a1->f0x0_64);
                    if ((uint8_t)v74 == 0) {
                        v72 = a1->f0x34_8;
                        goto L_b30;
                    }
                    v70 = a1->f0x2a_8;
                    v3 = (v3 & 0xffffffffffffff00) | 2;
                }
            L_b54:
                if (__builtin_expect(!!(v70 < 2), 0)) {
                    a1->f0x34_8 = v24;
                    return 0;
                }
                if (v70 == 255) {
                    return v3;
                }
                a1->f0x34_8 = 1;
                return 0;
            }
            if ((uint8_t)v3 != 0) {
                a1->f0x34_8 = 1;
                return 0;
            }
        L_b30:
            if ((v72 & 1) != 0) {
                a1->f0x34_8 = 0;
                a1->f0x2c_32 = 0;
            }
            return 0;
        }
        v3 = (v1 & 0xffffffffffffff00) | 6;
    }
    return v3;
}

int8_t sub_144f92d40(void *a1, uint8_t a2, uint8_t a3)
{
    return *(uint8_t *)(a1 + (a2 + ((uint64_t)a3 << 1)) + 3115);
}

float sub_144f92d60(struct s_144f92d60_0 *a1)
{
    return *(float_u *)((void *)a1 + (int64_t)*(int8_t *)&g_14926abb1 * 20 + 80) * a1->f0x4_f32;
}

float sub_144f92d80(struct s_144f92d80_0 *a1)
{
    return *(float_u *)((void *)a1 + (int64_t)*(int8_t *)&g_14926abb0 * 20 + 176) * a1->f0x8_f32;
}

int8_t sub_144f92da0(void *a1)
{
    float v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(*(uint32_u *)&g_14ab56f70 != 0), 0)) {
        v1 = *(float_u *)&g_14926e890;
        if (!(0.0f >= v1)) {
            v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14926e880);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return v1 * v1 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        }
    }
    return 0;
}

int32_t sub_144f92df0(struct s_144f92df0_0 *a1)
{
    int16_t v1;
    struct s_144f92df0_32 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = a1->f0x28_16;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = (struct s_144f92df0_32 *)sub_144edf280(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x28_16 = 0xffff;
        v3 = 0;
    } else {
        if (v2->f0x4c_8 != 0) {
            a1->f0x1c_8 = *(uint8_t *)(*(uint64_u *)&g_14926abd0 + 56);
        } else {
            if ((int32_t)sub_144edf270(v2) > 0) {
                a1->f0x1c_8 = 0;
                return 2;
            }
            v4 = a1->f0x1c_8;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                return 3;
            }
            a1->f0x1c_8 = v4 - 1;
        }
        v3 = 1;
    }
    return v3;
}

int32_t sub_144f92e70(void *a1)
{
    uint32_t v1, v7;
    struct s_144f92e70_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;
    struct s_144f92e70_33 *v6;
    uint8_t local_30[16];

    sub_144f92f00(local_30, a1);
    if ((uint8_t)sub_144f93220(local_30) == 0) {
        v1 = 0;
        sub_1450422a0(local_30);
        return v1;
    }
    v2 = (struct s_144f92e70_32 *)sub_145042180(local_30);
    if (v2 == NULL) {
        v1 = 0;
        sub_1450422a0(local_30);
        return v1;
    }
    v3 = v2->f0xc_32;
    if (v3 < 2) {
        v1 = 0;
        sub_1450422a0(local_30);
        return v1;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = 0;
    for (;;) {
        v6 = (struct s_144f92e70_33 *)sub_144f92f40((uint32_t)v3, v4, (uint32_t)v5);
        if (((v6 == a1) | (v6 == NULL)) == 0 && v6->f0xc0_16 != 3) break;
        v7 = (uint32_t)v5 + 1;
        if ((uint32_t)v3 == v7) {
            v1 = 0;
            sub_1450422a0(local_30);
            return v1;
        }
        v5 = v7;
    }
    v1 = (v5 & 0xffffffffffffff00) | 1;
    sub_1450422a0(local_30);
    return v1;
}

void sub_144f92f00(struct s_144f92f10_0 *a1, void *a2)
{
    sub_144f92f10(a1, a2); return;
}

struct s_144f92f10_0 *sub_144f92f10(struct s_144f92f10_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_144f92fb0(a1, a2);
    return a1;
}

void *sub_144f92f40(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_144f92f40_32 *v2;
    bool v8, v9;

    if (a1 <= a3) {
        return NULL;
    }
    v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_144f92fb0(struct s_144f92fb0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_144f92fb0_32 *v2;
    uint8_t local_4[4];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x4_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x8_32 = v1;
    sub_144f93030(a1, local_4);
    return;
}

void sub_144f93030(struct s_144f93030_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12;
    uint64_t v3;
    struct s_144f93030_32 *v4;
    bool v10;
    uint8_t v11;
    uint32_t local_18;
    uint32_t local_14;

    *(uint32_u *)a2 = 0x1ffff;
    if (a1->f0x8_32 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x4_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v6 = v2 & 0x1ffff;
            v5 = v2 & 0xfffe0000;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            v10 = v9 == v5;
            v11 = v8 == 0;
            if (__builtin_expect(!!(v8 != 0 || v9 != v5), 0)) {
                if ((v11 & v10) == 1) {
                    v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144f930e0(&local_14, v3);
        v12 = local_14;
        *(uint32_u *)a2 = v12;
        v1 = v12;
    }
    local_18 = v1;
    sub_144f93250(a1, &local_18);
    return;
}

void sub_144f930e0(void *a1, uint64_t a2)
{
    struct s_1400f8880_0 *v1;
    uint64_t v2, v4, v11, v15;
    struct s_144f930e0_34 *v3;
    uint32_t v5, v7, v8, v10, v12, v13, v14, v16, v19;
    struct s_144f930e0_32 *v6;
    struct s_144f930e0_33 *v9;
    uint8_t v17;
    void *v18;
    uint8_t local_11;

    *(uint32_u *)a1 = 0x1ffff;
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499fd290;
    local_11 = 0;
    v2 = sub_1400f8880(v1, a2, &local_11);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&g_1499fd0a0;
        v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = v4 + (*(uint32_u *)(v3->f0x28_64 + (v4 << 2)) & 0xfffe0000) + 0x23f8fb94;
    } else {
        if (local_11 != 0) {
            return;
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = (uint32_t)((a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        if (v8 == 0x1ffff) {
            v5 = 0x1ffff;
            *(uint32_u *)a1 = v5;
            return;
        }
        v9 = *(ptr_u *)&g_1499fd2a8;
        v10 = v9->f0x0_32;
        if (v10 == 0) {
            v5 = 0x1ffff;
            *(uint32_u *)a1 = v5;
            return;
        }
        v11 = v9->f0x8_64;
        v12 = v10 - 1;
        v13 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = ((v14 >> 16) ^ v14) & v12;
        v16 = *(uint32_u *)(v11 + (v15 << 3));
        v17 = v16 != 0x1ffff;
        if (__builtin_expect(!!(v16 != 0x1ffff && v16 != v8), 0)) {
            v18 = (void *)(v11 + 8);
            for (;;) {
                v15 = (uint32_t)(((uint64_t)v18 + (v15 << 3) - v11) >> 3) & v12;
                v19 = *(uint32_u *)(v11 + (v15 << 3));
                v17 = v19 != 0x1ffff;
                if (v19 == 0x1ffff || v19 == v8) break;
            }
        }
        if (__builtin_expect(!!(v17 == 0), 1)) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)(v11 + (v15 << 3) + 4);
        }
    }
    *(uint32_u *)a1 = v5;
    return;
}

int8_t sub_144f93220(struct s_144f93220_0 *a1)
{
    uint8_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1->f0x8_32 == 0x1ffff), 0)) {
        v1 = 0;
    } else {
        sub_144f93030(a1, &local_c);
        v1 = local_c != 0x1ffff;
    }
    return v1;
}

void sub_144f93250(struct s_144f93250_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v17, v18, v23, v25, v26, v27, v28, v32, v35, v38, v39, v40,
        v41, v42, v43, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v60, v63, v66, v67, v68, v70,
        v72, v75, v76, v77, v78, v79, v82, v85;
    struct s_144f93250_32 *v2;
    uint64_t v7, v8, v14, v15, v20, v24, v29, v30, v44, v45, v58, v59, v64, v69, v71, v73, v80, v81, v87;
    uint8_t v10, v13, v61, v83, v86;
    void *v11, *v19, *v21, *v34, *v51, *v52, *v62, *v84;
    int32_t v16;
    struct s_144f93250_33 *v22;
    struct s_144f93250_34 *v31, *v37;
    bool v33, v36, v74;
    struct s_144f93250_35 *v65;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 == *(uint32_u *)a2) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    if (v1 != 0x1ffff) {
        sub_140004b40(&g_1499fd168);
        v3 = v2->f0x0_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = v2->f0x8_64;
            v8 = ((v6 >> 16) ^ v6) & v4;
            v9 = *(uint32_u *)(v7 + (v8 << 3));
            v10 = v9 != 0x1ffff;
            if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
                v11 = (void *)(v7 + 8);
                for (;;) {
                    v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
                    v12 = *(uint32_u *)(v7 + (v8 << 3));
                    v13 = v12 != 0x1ffff;
                    v10 = v13;
                    if ((v13 & (v12 != v1)) == 0) break;
                }
            }
            if (v10 != 0) {
                v14 = v7 + (v8 << 3) + 4;
                v15 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v14 << 2);
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v16 - 1;
                if (v16 < 2) {
                    v17 = *(uint32_u *)v14;
                    sub_140004b40(&g_1499fd168);
                    if (__builtin_expect(!!((int32_t)v17 >= 0), 1)) {
                        v18 = v2->f0x14_32;
                        if (v18 > v17) {
                            v19 = (void *)v2->f0x18_64;
                            v20 = (int64_t)(int32_t)v17 << 3;
                            v21 = v19 + v20;
                            v22 = *(ptr_u *)v21;
                            if (v22 != NULL) {
                                v23 = v2->f0x0_32;
                                if (v23 == 0) {
                                    v24 = v23;
                                } else {
                                    v25 = v22->f0x0_32;
                                    if (__builtin_expect(!!(v25 == 0x1ffff), 0)) {
                                        v24 = v23;
                                    } else {
                                        v26 = v23 - 1;
                                        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                                        v30 = ((v28 >> 16) ^ v28) & v26;
                                        v29 = v2->f0x8_64;
                                        v31 = (struct s_144f93250_34 *)(v29 + (v30 << 3));
                                        v32 = v31->f0x0_32;
                                        v33 = v32 == 0x1ffff;
                                        if (v33 || v32 == v25) {
                                            if (v33) {
                                                v24 = v26;
                                                goto L_b31;
                                            }
                                        } else {
                                            v34 = (void *)(v29 + 8);
                                            do {
                                                v30 = (uint32_t)(((uint64_t)v34 + (v30 << 3) - v29) >> 3) & v26;
                                                v31 = (struct s_144f93250_34 *)(v29 + (v30 << 3));
                                                v35 = v31->f0x0_32;
                                                v36 = v35 == 0x1ffff;
                                            } while (!v36 && v35 != v25);
                                            if (v36) {
                                                v24 = v26;
                                                goto L_b31;
                                            }
                                        }
                                        v24 = v26 & (uint32_t)(((uint64_t)v31 - v29 + 8) >> 3);
                                        v37 = (struct s_144f93250_34 *)(v29 + (v24 << 3));
                                        v38 = v37->f0x0_32;
                                        if (v38 != 0x1ffff) {
                                            local_48 = (uint64_t)v22;
                                            local_50 = (uint64_t)v19;
                                            v39 = v38;
                                            do {
                                                v40 = v2->f0x0_32;
                                                v41 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                                                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                                                v43 = v40 - 1;
                                                v44 = ((v42 >> 16) ^ v42) & v43;
                                                v45 = v29 + (v44 << 3);
                                                if ((uint32_t)(((uint64_t)v31 + (((uint64_t)v31 < v45 ? (uint64_t)v40 : 0) << 3) - v45) >> 3) < (uint32_t)(((uint64_t)v37 + ((v24 >= v44 ? 0 : (uint64_t)v40) << 3) - v45) >> 3)) {
                                                    v31->f0x0_32 = v39;
                                                    v31->f0x4_32 = v37->f0x4_32;
                                                    v31 = v37;
                                                }
                                                v24 = (uint32_t)(((uint64_t)v37 - v29 + 8) >> 3) & v43;
                                                v37 = (struct s_144f93250_34 *)(v29 + (v24 << 3));
                                                v46 = v37->f0x0_32;
                                                v39 = v46;
                                            } while (v39 != 0x1ffff);
                                        }
                                        v31->f0x0_32 = 0x1ffff;
                                        v2->f0x4_32 = v2->f0x4_32 - 1;
                                    }
                                }
                            L_b31:
                                v47 = v18 - 1;
                                if (v47 == v17) {
                                    v48 = v17;
                                } else {
                                    *(uint64_u *)v21 = *(uint64_u *)(v19 + ((uint64_t)v47 << 3));
                                    v48 = v2->f0x14_32 - 1;
                                }
                                v2->f0x14_32 = v48;
                                v49 = v2->f0x24_32 - 1;
                                if (v49 == v17) {
                                    v50 = v17;
                                } else {
                                    v51 = (void *)v2->f0x28_64;
                                    *(uint32_u *)(v51 + ((int64_t)(int32_t)v17 << 2)) = *(uint32_u *)(v51 + ((uint64_t)v49 << 2));
                                    v50 = v2->f0x24_32 - 1;
                                    v48 = v2->f0x14_32;
                                }
                                v2->f0x24_32 = v50;
                                if (v48 > v17) {
                                    v52 = *(ptr_u *)(v2->f0x18_64 + v20);
                                    if (v52 != NULL) {
                                        v53 = v2->f0x0_32;
                                        if (v53 != 0) {
                                            v54 = *(uint32_u *)v52;
                                            if (v54 != 0x1ffff) {
                                                v55 = v53 - 1;
                                                v58 = v2->f0x8_64;
                                                v56 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                                                v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                                                v59 = ((v57 >> 16) ^ v57) & v55;
                                                v60 = *(uint32_u *)(v58 + (v59 << 3));
                                                v61 = v60 != 0x1ffff;
                                                if (__builtin_expect(!!(v60 != 0x1ffff && v60 != v54), 0)) {
                                                    v62 = (void *)(v58 + 8);
                                                    for (;;) {
                                                        v59 = (uint32_t)(((uint64_t)v62 + (v59 << 3) - v58) >> 3) & v55;
                                                        v63 = *(uint32_u *)(v58 + (v59 << 3));
                                                        v61 = v63 != 0x1ffff;
                                                        if (v63 == 0x1ffff || v63 == v54) break;
                                                    }
                                                }
                                                if (__builtin_expect(!!(v61 != 0), 0)) {
                                                    *(uint32_u *)(v58 + (v59 << 3) + 4) = v17;
                                                }
                                            }
                                        }
                                    }
                                }
                                sub_144d9dab0(&g_1499fd168);
                                v22->f0xc_32 = 0;
                                v64 = v22->f0x10_64;
                                if (v64 != 0) {
                                    sub_144d9c130(v64);
                                }
                                v22->f0x8_32 = 0;
                                v22->f0x10_64 = 0;
                                v65 = *(ptr_u *)&g_1499fd0a0;
                                v66 = ((uint64_t)v22 - v65->f0x0_64) / v65->f0x8_32;
                                v67 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
                                v68 = v67 < 0xfffe0000 ? v67 + 0x20000 : (v66 & 0x1ffff) | 0x20000;
                                v69 = v65->f0x20_64;
                                v70 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
                                v71 = v68 & 0x1ffff;
                                v72 = v68 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v65->f0x28_64 + (v71 << 2)) = ((uint32_t)v69 & 0x1ffff) | v72;
                                    v73 = atomic_cas64((uint64_t)&v65->f0x20_64, v69, ((v69 & 0xffffffff00000000) | v71) + 0x100000000);
                                    v74 = v69 == v73;
                                    if (v69 != v73) {
                                        v69 = v74 ? v69 : v73;
                                    } else {
                                        break;
                                    }
                                }
                                if (v65->f0x18_64 == 0) goto L_b7;
                                sub_140189080(v65, v22);
                                goto L_b7;
                            }
                        }
                    }
                    sub_144d9dab0(&g_1499fd168);
                }
            }
        }
    L_b7:
        sub_144d9dab0(&g_1499fd168);
        v2 = *(ptr_u *)&g_1499fd288;
    }
    a1->f0xc_32 = 0x1ffff;
    v75 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v75 == 0x1ffff), 0)) {
        return;
    }
    sub_140004b40(&g_1499fd168);
    v76 = v2->f0x0_32;
    if (__builtin_expect(!!(v76 == 0), 1)) {
        sub_144d9dab0(&g_1499fd168); return;
    }
    v77 = v76 - 1;
    v78 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
    v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
    v80 = v2->f0x8_64;
    v81 = ((v79 >> 16) ^ v79) & v77;
    v82 = *(uint32_u *)(v80 + (v81 << 3));
    v83 = v82 != 0x1ffff;
    if (__builtin_expect(!!(((v82 == v75) | (v82 == 0x1ffff)) == 0), 1)) {
        v84 = (void *)(v80 + 8);
        for (;;) {
            v81 = (uint32_t)(((uint64_t)v84 + (v81 << 3) - v80) >> 3) & v77;
            v85 = *(uint32_u *)(v80 + (v81 << 3));
            v86 = v85 != 0x1ffff;
            v83 = v86;
            if ((v86 & (v85 != v75)) == 0) break;
        }
    }
    if (v83 != 0) {
        v87 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v80 + (v81 << 3) + 4) << 2);
        *(uint32_u *)v87 = *(uint32_u *)v87 + 1;
        sub_144d9dab0(&g_1499fd168);
        a1->f0xc_32 = *(uint32_u *)a2;
        return;
    }
    sub_144d9dab0(&g_1499fd168); return;
}

void sub_144f93810(struct s_144f93810_0 *a1)
{
    uint16_t v1;
    struct class_1462e6510 *v2;
    void *v3;
    v256_t v4;
    uint128_t v5, v6;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = (struct class_1462e6510 *)a1->f0x0_64;
        v3 = (void *)sub_144fd4840(v1);
        if (v3 == NULL) {
            a1->f0x28_16 = 0xffff;
        } else {
            sub_144f938d0(v2, local_88, local_78);
            v4 = *(v256_u *)((void *)v2 + 64);
            *(v256_u *)&local_68[16] = *(v256_u *)((void *)v2 + 80);
            *(v256_u *)local_68 = v4;
            v5 = *(uint128_t *)((void *)v2 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            sub_144fd4870(v3, local_88, local_78, local_68);
        }
    }
    return;
}

void sub_144f938d0(struct class_1462e6510 *a1, void *a2, void *a3)
{
    uint8_t local_38[32];

    class_1462e6510__vf70(a1, local_38);
    *(uint128_t *)a2 = *(uint128_t *)local_38;
    *(uint128_t *)a3 = *(uint128_t *)&local_38[16];
    return;
}

void sub_144f93910(struct s_144f93910_0 *a1)
{
    uint64_t rax;
    struct s_144f93910_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint8_t v4;
    struct s_1400f9050_1 *v5;
    uint64_t v8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[65];

    v1 = *(ptr_u *)&g_14926abd0;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        rax = sub_144dc06c0(v2);
        if (__builtin_expect(!!((uint32_t)rax < v1->f0x30_32), 1)) {
            return;
        }
    }
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x2c_32 = v3;
    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        v4 = 3;
        if (__builtin_expect(!!(v1->f0x3c_8 == 0), 0)) {
            v4 = 255;
        }
    } else {
        v4 = 255;
    }
    a1->f0x2a_8 = v4;
    if (v1->f0x3a_8 == 1) {
        if (*(uint8_t *)((void *)v1 + (int64_t)*(int8_t *)&g_14926abb0 * 20 + (int8_t)a1->f0x9_8 + 180) == 0) {
            a1->f0x2a_8 = 1;
            return;
        }
    }
    if (v1->f0x3b_8 != 1) {
        return;
    }
    v5 = (struct s_1400f9050_1 *)a1->f0x0_64;
    sub_1400f9050(local_78, v5);
    *(uint32_u *)&local_78[40] = 2;
    *(uint8_t *)&local_78[64] = 1;
    local_98 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_98, local_88);
    if (__builtin_expect(!!((uint8_t)sub_144f93fb0(local_88, local_78, 0) == 0), 0)) {
        a1->f0x30_32 = 0;
        return;
    }
    v6 = a1->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = *(uint32_u *)(*(uint64_u *)&g_14926abd0 + 52) + v3;
        a1->f0x30_32 = v7;
        v8 = v7;
    } else {
        v8 = v6;
    }
    if ((uint8_t)sub_144e3f230(v3, v8) == 0) {
        return;
    }
    a1->f0x2a_8 = 2;
    return;
}

int32_t sub_144f93a30(struct s_144f93a30_0 *a1)
{
    struct s_144f93a30_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v19, v20, v21, v22, v23;
    float v6, v24;
    uint32_t v8;
    uint64_t v11, v16, v17, v18;
    uint8_t v12;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144f93a30_32 *)a1->f0x0_64;
    local_98 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_98, &local_78);
    sub_144f93c50(&local_88);
    v2 = v_fsub32x4(local_78, local_88);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    a1->f0x18_32 = v5;
    v6 = as_f32((uint32_t)sub_144f93ca0(a1->f0x14_32, v1->f0x20_64));
    v7 = (uint128_t)as_u32(v6 * v6);
    a1->f0x25_8 = (v_fcmp_uge32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    sub_144f93f00(a1->f0x0_64, local_108, &local_120, &local_11c);
    v8 = *(uint32_u *)local_108;
    v9 = local_11c;
    v10 = *(uint64_u *)&local_108[4];
    local_a8 = v10;
    v11 = sub_144e3bf50(v8, &local_a8, v9);
    if ((uint8_t)v11 == 0) {
        v12 = 4;
    } else {
        v13 = local_120;
        local_b8 = v10;
        v11 = sub_144e3bf50(v8, &local_b8, v13);
        v12 = 2 - (uint8_t)v11;
    }
    a1->f0x20_32 = 0x4e6e6b28;
    if (__builtin_expect(!!(*(uint32_u *)&g_14926ab9c == 0), 1)) {
        a1->f0x1e_8 = v12;
        return v11;
    }
    v14 = *(uint128_t *)local_108;
    v15 = v_shuffle32x4(v14, (uint128_t)local_120, 0, 1, 2, 4);
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = *(uint64_u *)&g_14926aba0 + v16;
        v19 = *(uint128_t *)v18;
        *(uint128_t *)local_f8 = *(uint128_t *)(v18 + 16);
        *(uint128_t *)&local_f8[16] = *(uint128_t *)(v18 + 32);
        v20 = *(uint128_t *)(v18 + 48);
        local_118 = v15;
        *(uint128_t *)&local_f8[32] = v20;
        *(uint128_t *)&local_f8[48] = v19;
        if ((uint8_t)sub_143ddc520(local_f8, *(uint32_u *)(v18 + 64), &local_118) != 0) {
            v12 = 3;
            v21 = v_fsub32x4(*(uint128_t *)v18, v14);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            if (a1->f0x20_f32 > v24) {
                a1->f0x20_f32 = v24;
            }
        }
        v11 = *(uint32_u *)&g_14926ab9c;
        v17 = v17 + 1;
        v16 = v16 + 80;
        if (v17 >= v11) break;
    }
    a1->f0x1e_8 = v12;
    return v11;
}

uint64_t sub_144f93c50(void *a1)
{
    return sub_144f93c60(a1);
}

void *sub_144f93c60(void *a1)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a1);
    }
    return v1;
}

float sub_144f93ca0(float a1, void *a2)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1 * *(float_u *)*(uint64_u *)&g_14926abd0 * *(float_u *)&g_14926aba8;
    v2 = f32_min_x86(v1, (float)(int64_t)(uint64_t)(uint32_t)sub_144f93cf0(a2));
    ((void (*)(FD_ANYARGS))sub_144f93e60)(  &v3);
    return v2 * as_f32((uint32_t)v3);
}

int32_t sub_144f93cf0(void *a1)
{
    uint128_t v1;
    void *v2;
    uint32_t v3, v5, v7;
    struct s_144f93cf0_32 *v4;
    struct s_144f93cf0_33 *v6;

    if (a1 == NULL || (v1 = *(uint128_u *)(a1 + 32), !(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 3, 3)) > 4.0f))) {
        v2 = (void *)&g_1463032e8;
    } else {
        v2 = (void *)&g_1463032ec;
    }
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144f93cf0_32 *)sub_144f93de0(134);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_144f93cf0_33 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 134);
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = v6->f0x18_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v5 = v7 > v3 ? v7 : v3;
            } else {
                v5 = v3;
            }
        }
    }
    return v5;
}

void *sub_144f93d60(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 == NULL) goto continue_b6;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 32);
        if (v4 == (uint64_t)class_146536ac0__vf4) {
            v5 = 156;
        } else {
            v5 = ((fn_t)v4)(v3);
        }
        if ((uint32_t)v5 == a3) {
            return v3;
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

int32_t class_146324e20__vf4(void)
{
    return 83;
}

void *sub_144f93de0(uint32_t a1)
{
    uint128_t local_18;

    if ((*(uint32_u *)(g_149275e7c + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
        return sub_144f93e30(*(uint32_u *)(g_149275b38 + ((uint64_t)a1 << 2)));
    }
    local_18 = *(uint128_t *)&g_1492759e0;
    return (void *)sub_1412fd750(&local_18, a1);
}

void *sub_144f93e30(uint32_t a1)
{
    uint64_t v1;
    struct s_144f93e30_32 *v2;

    v1 = sub_144f1f810(a1);
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_149275b30;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x14_32 == a1 ? (uint64_t)v2 : 0;
        }
    }
    return (void *)v1;
}

void sub_144f93e60(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    return;
}

void sub_144f93f00(struct class_1462e68f0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7;
    uint128_t local_48;

    ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)(a1, a2,   &v1);
    sub_144f2b0e0(&local_48);
    v2 = v_fsub32x4(local_48, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) * *(float_u *)(*(uint64_u *)&g_14926abd0 + 12);
    *(uint32_u *)a3 = v1;
    *(float_u *)a4 = f32_max_x86(as_f32((uint32_t)v1), v7);
    return;
}
