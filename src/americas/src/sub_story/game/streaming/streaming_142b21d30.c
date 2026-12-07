#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/network/network_1414d9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2b10.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c40.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/scene/scene_14213bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/physics/physics_1424e35b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b219d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b10.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int16_t sub_142b21d30(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint16_t local_32;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142b21d80;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_32 = 255;
    local_30 = (uint64_t)&local_32;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_142b21da0(a1, a2, a3, local_28);
    return local_32;
}

int8_t sub_142b21d80(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = v2 != 255 ? (uint32_t)(uint8_t)(v2 + 1) : 1;
    return 1;
}

void sub_142b21da0(uint32_t a1, uint8_t a2, uint8_t a3, struct s_142b21da0_3 *a4)
{
    uint32_t v1, v8, v10, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v39, v40, v45, v52, v53, v54, v56, v57, v68, v75;
    struct s_14181c570_0 *v2;
    struct s_142b21da0_33 *v3;
    uint16_t v4, v31, v35;
    void *v5, *v7, *v32, *v33, *v36, *v41, *v42, *v48, *v49, *v61, *v62;
    uint64_t v6, v19, v43, v44, v50, v51, v58, v59, v60, v64, v65, v66, v69, v70, v71, v72, v73, v74,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    int8_t v9, v55, v67;
    uint128_t v16, v20;
    struct s_142b21da0_36 *v30;
    struct s_142b21da0_37 *v34;
    struct s_142b21da0_38 *v37;
    struct s_142b21da0_39 *v38;
    struct s_142b21da0_40 *v46;
    uint32_t v47;
    struct s_142b21da0_42 *v63;
    uint8_t local_1e8[48];
    uint8_t local_1b8[32];
    uint8_t local_198[8];
    uint8_t local_188[96];
    uint8_t local_e0[8];
    uint8_t local_d8[120];
    uint8_t local_60[32];

    v1 = a1;
    v2 = (struct s_14181c570_0 *)sub_142b22440();
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142b21da0_33 *)sub_142b219d0(a1);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x58_16 == 0) {
        return;
    }
    *(uint64_u *)local_198 = 2;
    *(uint64_u *)local_e0 = 15;
    *(uint8_t *)&local_1e8[39] = a3;
    *(uint64_u *)local_188 = 0x8080808080808080;
    *(uint64_u *)&local_188[8] = 0x8080808080808080;
    *(uint64_u *)&local_188[80] = 0x8080808080808080;
    *(uint64_u *)&local_188[88] = 0x8080808080808080;
    v4 = v3->f0x58_16;
    if (v4 != 0) {
        v5 = (void *)v3->f0x50_64;
        v6 = ((uint32_t)v4 << 6) + (uint64_t)v5;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = v5 + 44;
            v8 = *(uint32_u *)v7;
            if (((uint8_t)v8 & 1) == 0) goto continue_b34;
            if (a2 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v9 = v8;
                } else {
                    sub_1455db994();
                    v9 = *(uint32_u *)v7;
                }
                if ((v9 & 2) != 0) {
                    sub_142b224d0(local_198, local_1b8, v5);
                    if (*(uint8_t *)&local_1b8[16] == 1) {
                        v10 = *(uint32_u *)&local_1b8[12];
                        *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_1b8 + ((uint64_t)(v10 & 0xf) << 2) + 16) = *(uint32_u *)v5;
                    }
                } else {
                    v11 = *(uint32_u *)local_198;
                    if (v11 == 0) {
                        v12 = 0;
                    } else {
                        v14 = v11 - 1;
                        v13 = *(uint32_u *)v5;
                        v15 = v11 << 4;
                        v16 = (uint8_t)v13 & 0x7f;
                        v17 = v13 >> 7;
                        for (;;) {
                            v18 = v17 & v14;
                            v19 = (uint64_t)local_188 + (uint64_t)v18 * 80;
                            v20 = *(uint128_t *)v19;
                            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v21 != 0) {
                                v22 = (uint16_t)v21;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 2) + 16) != v13) goto continue_142b21f37;
                                    v24 = v23 | (v18 << 4);
                                    if (((v24 == v15) | (v24 == -1)) != 0) {
                                        v12 = v15;
                                        goto break_b33;
                                    }
                                    v25 = v24;
                                    do {
                                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(local_188 + (uint64_t)(v25 >> 4) * 80 + (v25 & 0xf)))), 0)) {
                                            v12 = v25;
                                            goto break_b33;
                                        }
                                        v26 = v25 + 1;
                                        v25 = v26;
                                    } while (v15 != v25);
                                    v12 = v15;
                                    goto break_b33;
                                continue_142b21f37:
                                    v27 = (v22 - 1) & v22;
                                    v22 = v27;
                                } while (v22 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0), 1)) {
                                v12 = v15;
                                break;
                            }
                            v17 = v18 + 1;
                        }
                    }
                break_b33:
                    if ((uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) != (uint64_t)(v11 << 4) * 5) goto continue_b34;
                }
            }
            v28 = *(uint32_u *)(v5 + 48);
            if (v28 != 0) {
                if ((uint8_t)sub_1400fce80(v28) == 0) goto continue_b34;
            }
            if (*(uint32_u *)(v5 + 36) == 0x4a9327bf) {
                v29 = *(uint32_u *)&local_e0[4];
                *(uint32_u *)&local_e0[4] = v29 + 1;
                *(ptr_u *)(local_1e8 + ((uint64_t)v29 << 3) + 272) = v5;
            }
        continue_b34:
            v5 = v5 + 64;
        } while ((uint64_t)v5 != v6);
        if (*(uint32_u *)&local_e0[4] != 0) {
            v30 = (struct s_142b21da0_36 *)sub_142b22760(v2, a1, a2);
            if (__builtin_expect(!!(v30 != NULL), 1)) {
                v31 = v30->f0x10_16;
                if (v31 != 0) {
                    v32 = (void *)v30->f0x8_64;
                    v33 = v32 + ((uint64_t)v31 << 3);
                    do {
                        v34 = *(ptr_u *)v32;
                        if (v34 == NULL) goto L_b98;
                        v35 = v34->f0x10_16;
                        if (v35 == 0) goto continue_b88;
                        v36 = (void *)v34->f0x8_64;
                        *(ptr_u *)&local_1b8[24] = v36 + ((uint64_t)v35 << 3);
                        do {
                            v37 = *(ptr_u *)v36;
                            if (v37 == NULL) goto L_b98;
                            VCALL(v37, 6)(v37, local_1b8);
                            v38 = *(ptr_u *)&g_14a922f20;
                            if (v38 == NULL) goto continue_b87;
                            v39 = *(uint32_u *)local_1b8;
                            if (v39 == 0) goto continue_b87;
                            if (v38->f0x20_8 != 1 || v38->f0x21_8 == 1) {
                                v40 = v38->f0x14_32;
                                if (v40 == 0) goto continue_b87;
                                v41 = (void *)v38->f0x18_64;
                                v42 = *(ptr_u *)&g_14ab83ec0;
                                v43 = (uint64_t)v40 << 2;
                                v44 = 0;
                                for (;;) {
                                    v45 = *(uint32_u *)(v41 + v44);
                                    v46 = v42 + v45;
                                    if (*(uint32_u *)((v45 != 0 ? (uint64_t)v46 : (uint64_t)v45) + 32) == v39) break;
                                    v44 = v44 + 4;
                                    if (v43 == v44) goto continue_b87;
                                }
                            } else {
                                v47 = v38->f0x14_32 - 1;
                                if (v47 < 0) goto continue_b87;
                                v48 = (void *)v38->f0x18_64;
                                v49 = *(ptr_u *)&g_14ab83ec0;
                                v50 = 0;
                                v51 = (uint32_t)v47;
                                for (;;) {
                                    v52 = (uint32_t)(v50 + v51) >> 1;
                                    v53 = *(uint32_u *)(v48 + ((uint64_t)v52 << 2));
                                    v46 = v49 + v53;
                                    v54 = *(uint32_u *)((v53 != 0 ? (uint64_t)v46 : (uint64_t)v53) + 32);
                                    if (v54 == v39) break;
                                    if (v54 > v39) {
                                        v51 = v52 - 1;
                                    } else {
                                        v50 = v52 + 1;
                                    }
                                    if ((int32_t)v50 > (int32_t)v51) goto continue_b87;
                                }
                            }
                            if (v46 == NULL || v46->f0x19_8 == 0) goto continue_b87;
                            sub_140198500(*(uint64_u *)(v46->f0x10_64 + 24), local_1b8);
                            v55 = (uint8_t)sub_142b227f0(*(uint64_u *)local_1b8);
                            if (v55 > 4 || !(((uint32_t)22 >> ((uint32_t)v55 & 0x1f)) & 1)) goto continue_b87;
                            v56 = *(uint32_u *)&local_e0[4];
                            if (v56 == 0) {
                                v57 = 0;
                                v58 = (uint64_t)local_d8;
                                v59 = (uint64_t)local_d8;
                            } else {
                                v60 = (uint64_t)v56 << 3;
                                if (*(uint8_t *)&local_1e8[39] == 0) {
                                    v59 = (uint64_t)local_d8;
                                    for (;;) {
                                        v61 = *(ptr_u *)v59;
                                        if (v61 != NULL && *(uint32_u *)v61 == v37->f0x40_32) {
                                            v57 = v56;
                                            break;
                                        }
                                        v59 = v59 + 8;
                                        if (v60 == 8) {
                                            v57 = v56;
                                            break;
                                        }
                                        v60 = v60 - 8;
                                    }
                                } else {
                                    *(ptr_u *)&local_1e8[40] = v33;
                                    v59 = (uint64_t)local_d8;
                                    for (;;) {
                                        v62 = *(ptr_u *)v59;
                                        if (v62 == NULL || *(uint32_u *)v62 != v37->f0x40_32) goto continue_b72;
                                        v63 = (struct s_142b21da0_42 *)VCALL(v37, 7)(v37);
                                        if (v63 != NULL) {
                                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v63, 2))(v63)   == 0xdd245b9c) {
                                                v64 = sub_140e00190(v63->f0x24_32);
                                                v1 = v1;
                                                v33 = *(ptr_u *)&local_1e8[40];
                                                if ((uint8_t)v64 == 0) break;
                                                goto continue_b72;
                                            }
                                        }
                                        v33 = *(ptr_u *)&local_1e8[40];
                                        v1 = v1;
                                        break;
                                    continue_b72:
                                        v59 = v59 + 8;
                                        if (v60 == 8) break;
                                        v60 = v60 - 8;
                                    }
                                    v57 = *(uint32_u *)&local_e0[4];
                                }
                                v58 = (uint64_t)local_d8;
                            }
                            if (v59 == v58 + ((uint64_t)v57 << 3)) goto continue_b87;
                            v65 = v57 - 1;
                            v66 = (uint64_t)local_d8 + (v65 << 3);
                            if (v66 != v59) {
                                *(uint64_u *)v59 = *(uint64_u *)v66;
                                v65 = *(uint32_u *)&local_e0[4] - 1;
                            }
                            *(uint32_u *)&local_e0[4] = v65;
                        continue_b87:
                            v36 = v36 + 8;
                        } while ((uint64_t)v36 != *(uint64_u *)&local_1b8[24]);
                    continue_b88:
                        v32 = v32 + 8;
                    } while (v32 != v33);
                }
                *(uint32_u *)local_1b8 = v1;
                v67 = *(uint8_t *)&local_1e8[39];
                *(ptr_u *)local_60 = local_1b8;
                *(ptr_u *)&local_60[8] = (void *)sub_142b22890;
                *(ptr_u *)&local_1b8[8] = local_e0;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(uint8_t *)&local_1b8[16] = v67;
                sub_142b22a80(local_60);
                v68 = *(uint32_u *)&local_e0[4];
                if (__builtin_expect(!!(v68 != 0), 1)) {
                    v69 = (uint64_t)v68 << 3;
                    v70 = 8;
                    for (;;) {
                        v71 = *(uint64_u *)(local_1e8 + v70 + 264);
                        if (v71 != 0) {
                            v72 = a4->f0x0_64;
                            v73 = a4->f0x8_64;
                            if (v72 == 0) {
                                v74 = ((fn_t)v73)(v71);
                            } else {
                                v74 = ((fn_t)v73)(v72, v71);
                            }
                            if ((uint8_t)v74 == 0) break;
                        }
                        if (v69 == v70) break;
                        v70 = v70 + 8;
                    }
                }
            }
        }
    }
L_b98:
    v75 = *(uint32_u *)local_198;
    if (v75 == 0) {
        return;
    }
    v76 = ((uint64_t)v75 << 4) + ((uint64_t)v75 << 6);
    v77 = 0;
    do {
        v78 = (uint64_t)local_1e8 + v77;
        v79 = v78 + 96;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = v78 + 97;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = v78 + 98;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = v78 + 99;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = v78 + 100;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = v78 + 101;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = v78 + 102;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = v78 + 103;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v78 + 104;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v78 + 105;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v78 + 106;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = v78 + 107;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = v78 + 108;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = v78 + 109;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = v78 + 110;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = v78 + 111;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v77 = v77 + 80;
    } while (v76 != v77);
    return;
}

void *sub_142b22440(void)
{
    struct s_142b22440_32 *v1;
    struct s_142b22440_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142b22440_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint32_t)sub_140c89640(v2->f0x48_32);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)&g_147bd56d4;
    if (v4 != 0) {
        v5 = (void *)&g_147bd56d8;
        v6 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7);
        do {
            sub_140019da0(*(uint32_u *)(v5 + 48), &local_24);
            if (local_24 == v3) {
                return v5;
            }
            v5 = v5 + 160;
            v6 = v6 - 160;
        } while (v6 != 0);
    }
    return NULL;
}

void sub_142b224d0(struct s_142b224d0_0 *a1, struct s_142b224d0_1 *a2, void *a3)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    uint8_t v5;
    uint128_t v9;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) != v3) goto continue_142b22558;
                v14 = v12 | (v7 << 4);
                v13 = v2 << 4;
                if (v14 == v13) {
                    v15 = v13;
                } else {
                    v16 = v14;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) {
                            v15 = v16;
                            goto L_b16;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v13 != v16);
                    v15 = v13;
                }
            L_b16:
                a2->f0x8_32 = v13;
                a2->f0xc_32 = v15;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_142b22558:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v19 == 0) goto continue_142b2256d;
        v20 = a1->f0x4_32;
        if (v20 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v21 = ctz32(v19);
        v22 = v2 << 4;
        *(uint8_t *)(v8 + v21) = v5;
        a1->f0x4_32 = v20 + 1;
        v23 = (v7 << 4) | v21;
        if (v23 == v22) {
            v24 = v22;
        } else {
            v25 = v23;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v25 >> 4) * 80 + (v25 & 0xf)))) {
                    v24 = v25;
                    goto L_b24;
                }
                v26 = v25 + 1;
                v25 = v26;
            } while (v22 != v25);
            v24 = v22;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v22;
        a2->f0xc_32 = v24;
        a2->f0x10_8 = 1;
        break;
    continue_142b2256d:
        v6 = v7 + 1;
    }
    return;
}

uint64_t sub_142b22760(struct s_14181c570_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140b44d50_0 *v1;
    uint64_t v2;
    struct s_142b22760_32 *v3;
    struct s_142b22760_33 *v4;
    uint8_t local_28[16];

    sub_142b22bd0(a1, local_28, a2);
    if (*(uint64_u *)local_28 != 0 && *(uint64_u *)&local_28[8] != 0) {
        v1 = *(ptr_u *)&g_14a922bd8;
        v2 = sub_14181c570(a1);
        v3 = (struct s_142b22760_32 *)sub_140b44d50(v1, (uint32_t)v2);
        if (v3 != NULL) {
            v4 = (struct s_142b22760_33 *)sub_145416470(v3->f0x10_64, local_28);
            if (v4 != NULL) {
                return sub_1416a4620(v4->f0x8_64, v4->f0x10_16, a3 != 0 ? (uint32_t)0xbbaa729f : 0x8d67a626);
            }
        }
    }
    return 0;
}

int32_t sub_142b227f0(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_142b22b90(a1, 0);
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v1;
        }
        if ((uint8_t)sub_142b22b90(a1, 2) != 0) {
            return v1;
        }
        if ((uint8_t)sub_142b22b90(a1, 7) != 0) {
            return v1;
        }
        if ((uint8_t)sub_142b22b90(a1, 8) == 0) {
            v3 = sub_142b22b90(a1, 9);
            v1 = (rsi & 0xffffffffffffff00) | 4;
            if ((uint8_t)v3 == 0) {
                if ((uint8_t)sub_142b22b90(a1, 10) == 0) {
                    v4 = sub_142b22b90(a1, 11);
                    v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 << 2);
                }
            }
        }
    }
    return v1;
}

int8_t sub_142b22890(struct s_142b22890_0 *a1, void *a2, struct s_142b22890_2 *a3)
{
    struct s_142b22890_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17, v20, v23, v26;
    void *v4, *v5, *v11, *v12, *v21, *v22, *v25, *v27, *v29;
    uint64_t v6, v7, v13, v14, v24, v28;
    struct s_142b22890_33 *v9;
    uint32_t v10;
    int8_t v18;
    struct s_142b22890_35 *v19;
    uint32_t local_44;
    uint64_t local_40;

    if (a3->f0x28_32 != a1->f0x0_32) {
        return 1;
    }
    if (a3->f0xc_32 == 0) {
        return 1;
    }
    VCALL(a2, 6)(a2, &local_44);
    v1 = *(ptr_u *)&g_14a922f20;
    if (v1 == NULL) {
        return 1;
    }
    v2 = local_44;
    if (v2 == 0) {
        return 1;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return 1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return 1;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return 1;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 1;
            }
        }
    }
    if (v9 == NULL) {
        return 1;
    }
    if (v9->f0x19_8 == 0) {
        return 1;
    }
    sub_140198500(*(uint64_u *)(v9->f0x10_64 + 24), &local_40);
    v18 = (uint8_t)sub_142b227f0(local_40);
    if (v18 > 4) {
        return 1;
    }
    if (!(((uint32_t)22 >> ((uint32_t)v18 & 0x1f)) & 1)) {
        return 1;
    }
    v19 = (struct s_142b22890_35 *)a1->f0x8_64;
    v20 = v19->f0x4_32;
    v21 = (void *)v19 + 8;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        v22 = v21;
    } else {
        v23 = a3->f0xc_32;
        v24 = (uint64_t)v20 << 3;
        if (a1->f0x10_8 == 0) {
            v22 = v21;
            do {
                v25 = *(ptr_u *)v22;
                if (v25 != NULL && *(uint32_u *)v25 == v23) break;
                v22 = v22 + 8;
                v24 = v24 - 8;
            } while (v24 != 0);
        } else {
            v26 = a3->f0x24_32;
            v22 = v21;
            for (;;) {
                v27 = *(ptr_u *)v22;
                if (v27 != NULL && *(uint32_u *)v27 == v23) {
                    if ((uint8_t)sub_140e00190(v26) == 0) break;
                }
                v22 = v22 + 8;
                if (v24 == 8) break;
                v24 = v24 - 8;
            }
        }
    }
    if ((uint64_t)v22 != (uint64_t)v21 + ((uint64_t)v20 << 3)) {
        v28 = v20 - 1;
        v29 = v21 + (v28 << 3);
        if (v29 != v22) {
            *(uint64_u *)v22 = *(uint64_u *)v29;
            v28 = v19->f0x4_32 - 1;
        }
        v19->f0x4_32 = v28;
    }
    return 1;
}

void sub_142b22a80(struct s_142b22a80_0 *a1)
{
    struct s_14181c570_0 *v1;
    struct s_142b22a80_32 *v2;
    uint16_t v3;
    void *v4, *v5, *v6, *v7;
    uint64_t v8, v9, v10;

    v1 = (struct s_14181c570_0 *)sub_142b22440();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b22a80_32 *)sub_142b22b20(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = v4 + ((uint64_t)v3 << 3);
    do {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b11;
        v7 = (void *)VCALL(v6, 7)(v6);
        if (v7 == NULL) goto continue_b11;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   != 0xdd245b9c) goto continue_b11;
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(v6, v7);
        } else {
            v10 = ((fn_t)v9)(v8, v6, v7);
        }
        if ((uint8_t)v10 == 0) break;
    continue_b11:
        v4 = v4 + 8;
    } while (v4 != v5);
    return;
}

uint64_t sub_142b22b20(struct s_14181c570_0 *a1)
{
    struct s_140b44d50_0 *v1;
    uint64_t v2;
    struct s_142b22b20_32 *v3;
    struct s_142b22b20_34 *v4;
    struct s_142b22b20_35 *v5;

    v1 = *(ptr_u *)&g_14a922bd8;
    v2 = sub_14181c570(a1);
    v3 = (struct s_142b22b20_32 *)sub_140b44d50(v1, (uint32_t)v2);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(v3->f0x10_64 + 112);
        if (v4 != NULL) {
            v5 = (struct s_142b22b20_35 *)sub_1416a4620(v4->f0x8_64, v4->f0x10_16, 0x54952067);
            if (v5 != NULL) {
                return sub_1416a4620(v5->f0x8_64, v5->f0x10_16, 0x6b5ed08c);
            }
        }
    }
    return 0;
}

int32_t sub_142b22b90(uint64_t a1, uint32_t a2)
{
    struct s_142b22b90_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b22b90_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x99_8 & 7) != 5) {
        v2 = 0;
    } else {
        v2 = v1->f0x1dc_32 == a2;
    }
    return v2;
}

void sub_142b22bd0(struct s_142b22bd0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v8, v12;
    uint32_t v2, v3, v5, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v24;
    bool v4, v21, v26, v30;
    void *v6, *v11, *v14;
    uint64_t v19;
    uint64_t v23, v25, v27, v28, v29;
    uint8_t local_50[16];

    v1 = *(uint128_t *)&g_14abb6900;
    *(ptr_u *)&local_50[8] = a2;
    *(uint128_u *)a2 = v1;
    v2 = a1->f0x80_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x80_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x60_32;
            if (v5 == 0) {
                sub_140323580((void *)a1 + 128); return;
            }
            v6 = (void *)a1->f0x68_64;
            v7 = v5 - 1;
            v8 = (uint8_t)a3 & 0x7f;
            v9 = a3 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != a3) goto continue_142b22d22;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            sub_140323580((void *)a1 + 128); return;
                        }
                        *(uint128_u *)*(uint64_u *)&local_50[8] = *(uint128_u *)(v6 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 24);
                        sub_140323580((void *)a1 + 128); return;
                    continue_142b22d22:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            sub_140323580((void *)a1 + 128); return;
        }
        v19 = v2;
        v20 = atomic_cas32((uint64_t)&a1->f0x80_32, v2, v2 + 256);
        v21 = v2 == v20;
        if (v2 != v20) {
            v2 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = a1->f0x88_64;
            v24 = v22;
            for (;;) {
                if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                    pause();
                    v23 = a1->f0x88_64;
                } else {
                    v25 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = a1->f0x88_64;
        do {
            *(uint64_u *)local_50 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, local_50) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_50 != (uint64_t)v28);
    L_b17:
        v2 = v19;
    }
}

void sub_142b22d90(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v7, v12;
    uint32_t v2, v9, v10;
    uint16_t v3;
    struct s_142b22d90_32 *v4, *v6;
    void *v8, *v11, *v13;

    v1 = sub_1414d9d20(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint16_u *)&g_147bd5a48;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147bd5a40;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 6);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_142b22d90_32 *)(v9 < v2 ? (uint64_t)v8 + 64 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 6) || v6->f0x0_32 != v2) {
        return;
    }
    if (v6->f0x28_32 != a1) {
        v10 = v6->f0x1c_32;
        if (v10 == 0) {
            return;
        }
        v11 = (void *)v6->f0x20_64;
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 4);
        while (*(uint32_u *)v11 != a1) {
            if (v12 == 20) {
                return;
            }
            v11 = v11 + 20;
            v12 = v12 - 20;
        }
        v13 = v11 + 4;
    } else {
        v13 = (void *)v6 + 44;
    }
    *(uint128_u *)v13 = *(uint128_u *)a2;
    return;
}

void sub_142b22e60(void *a1, uint32_t a2)
{
    uint64_t v1, v6, v8, v13;
    uint128_t v2;
    uint32_t v3, v10, v11;
    uint16_t v4;
    struct s_142b22e60_32 *v5, *v7;
    void *v9, *v12;

    v1 = sub_1414d9d20(a2);
    if (v1 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v3 = *(uint32_u *)v1;
    if (v3 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v4 = *(uint16_u *)&g_147bd5a48;
    if (v4 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v5 = *(ptr_u *)&g_147bd5a40;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 6);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v3 ? v8 : ~v8 + v6;
        v7 = (struct s_142b22e60_32 *)(v10 < v3 ? (uint64_t)v9 + 64 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 6) || v7->f0x0_32 != v3), 0)) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    if (v7->f0x28_32 == a2) {
        v2 = *(uint128_u *)((void *)v7 + 44);
        *(uint128_u *)a1 = v2;
        return;
    }
    v11 = v7->f0x1c_32;
    if (v11 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v12 = (void *)v7->f0x20_64;
    v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 4);
    while (*(uint32_u *)v12 != a2) {
        if (v13 == 20) {
            v2 = 0;
            *(uint128_u *)a1 = v2;
            return;
        }
        v12 = v12 + 20;
        v13 = v13 - 20;
    }
    v2 = *(uint128_u *)(v12 + 4);
    *(uint128_u *)a1 = v2;
    return;
}

int16_t sub_142b22f30(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1414d9d20(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            return sub_142b21d30(v2, a2, 0);
        }
    }
    return 255;
}

int32_t sub_142b22f60(uint32_t a1, struct s_142b22fa0_2 *a2)
{
    struct s_142b22f60_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b22f60_32 *)sub_1414d9d20(a1);
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        if (v2 != 0) {
            return sub_142b22fa0(v2, v1->f0x4_8 & 1, a2);
        }
    }
    return 0;
}

int32_t sub_142b22fa0(uint32_t a1, uint8_t a2, struct s_142b22fa0_2 *a3)
{
    uint64_t v1, v5, v12, v19, v23, v24;
    struct s_142b22fa0_33 *v2;
    uint16_t v3, v11, v17;
    struct s_142b22fa0_37 *v4, *v18;
    uint32_t v6, v20, v21, v22, v26;
    v256_t v7, v8, v25;
    struct s_14181c570_0 *v9;
    struct s_142b22fa0_34 *v10;
    void *v13, *v14;
    struct s_142b22fa0_35 *v15;
    bool v16;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a4[8];
    uint8_t local_60[32];

    v1 = a1;
    v2 = (struct s_142b22fa0_33 *)sub_142b219d0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x58_16;
    if (v3 == 0) {
        return 0;
    }
    if (a2 == 0) {
        v4 = (struct s_142b22fa0_37 *)v2->f0x50_64;
        v5 = (uint32_t)v3 << 6;
        for (;;) {
            v6 = v4->f0x24_32;
            if (v6 == 0x1d300ecb) {
                v7 = *(v256_u *)v4;
                *(v256_u *)((void *)a3 + 12) = *(v256_u *)((void *)v4 + 12);
                *(v256_u *)a3 = v7;
                a3->f0x2c_32 = v4->f0x2c_32;
                a3->f0x30_32 = v4->f0x30_32;
            } else if (v6 == 0x8d1235cf) {
                v8 = *(v256_u *)v4;
                *(v256_u *)((void *)a3 + 12) = *(v256_u *)((void *)v4 + 12);
                *(v256_u *)a3 = v8;
                a3->f0x2c_32 = v4->f0x2c_32;
                a3->f0x30_32 = v4->f0x30_32;
                break;
            }
            if (v5 == 64) break;
            v4 = (void *)v4 + 64;
            v5 = v5 - 64;
        }
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_14181c570_0 *)sub_142b22440();
    if (v9 == NULL) {
        return 0;
    }
    *(uint64_u *)local_a4 = 15;
    *(uint32_u *)local_b8 = a1;
    *(ptr_u *)&local_b8[8] = local_a4;
    *(ptr_u *)local_60 = local_b8;
    *(ptr_u *)&local_60[8] = (void *)sub_142b231f0;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_142b22a80(local_60);
    v10 = (struct s_142b22fa0_34 *)sub_142b22760(v9, a1, 1);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x10_16;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)v10->f0x8_64;
        v14 = v13 + ((uint64_t)v11 << 3);
        do {
            v15 = *(ptr_u *)v13;
            v16 = v15 == NULL;
            v12 = (v1 & 0xffffffffffffff00) | (uint8_t)v16;
            if (v16) break;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = v2->f0x58_16;
            if (v17 == 0) goto continue_b23;
            v18 = (struct s_142b22fa0_37 *)v2->f0x50_64;
            v19 = ((uint32_t)v17 << 6) + (uint64_t)v18;
            do {
                v20 = v18->f0x24_32;
                if (v20 != 0x4a9327bf && v20 != 0x8d1235cf) goto continue_b22;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((v18->f0x2c_8 & 2) != 0) goto continue_b22;
                v21 = v18->f0x0_32;
                v22 = *(uint32_u *)&local_a4[4];
                if (v22 != 0) {
                    v23 = (uint64_t)v22 << 2;
                    v24 = 0;
                    do {
                        if (*(uint32_u *)(local_d8 + v24 + 60) == v21) goto continue_b22;
                        v24 = v24 + 4;
                    } while (v23 != v24);
                }
                if (__builtin_expect(!!((uint32_t)sub_142ee3b50(v15->f0x8_64, v15->f0x10_16, v21) == 0), 1)) {
                    v25 = *(v256_u *)v18;
                    *(v256_u *)((void *)a3 + 12) = *(v256_u *)((void *)v18 + 12);
                    *(v256_u *)a3 = v25;
                    a3->f0x2c_32 = v18->f0x2c_32;
                    v26 = v18->f0x30_32;
                    a3->f0x30_32 = v26;
                    v12 = (v1 & 0xffffffffffffff00) | 1;
                    v10 = (struct s_142b22fa0_34 *)(((uint64_t)v26 & 0xffffffffffffff00) | 1);
                    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v10);
                }
            continue_b22:
                v18 = (void *)v18 + 64;
            } while ((uint64_t)v18 != v19);
        continue_b23:
            v13 = v13 + 8;
            v1 = v12;
        } while (v13 != v14);
        v10 = NULL;
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & (uint8_t)(uint64_t)v10);
}

int8_t sub_142b231f0(struct s_142b231f0_0 *a1, uint64_t a2, struct s_142b231f0_2 *a3)
{
    struct s_142b231f0_32 *v1;
    uint32_t v2, v3;

    if (a3->f0x28_32 == a1->f0x0_32) {
        v1 = (struct s_142b231f0_32 *)a1->f0x8_64;
        v2 = a3->f0xc_32;
        v3 = v1->f0x4_32;
        v1->f0x4_32 = v3 + 1;
        *(uint32_u *)((void *)v1 + ((uint64_t)v3 << 2) + 8) = v2;
    }
    return 1;
}

uint64_t sub_142b23220(uint32_t a1, struct s_142b23260_1 *a2, uint8_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1414d9d20(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_142b23260)(v2, a2, a3, a4);
        }
    }
    return 0;
}

__regs_t sub_142b23260(uint32_t a1, struct s_142b23260_1 *a2, uint64_t a3, void *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_142b23260_33 *v1;
    struct s_142b23260_34 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v14, v21, v22, v26, v34, v35, v40, v41, v45, v46, v47;
    uint32_t v9, v18, v23, v27, v29, v33, v44;
    uint8_t v10, v12, v13;
    void *v15, *v20, *v24, *v25, *v28, *v31, *v32, *v39, *v43;
    struct s_14198c9e0_0 *v16;
    struct s_14198c9e0_0 *v17;
    uint16_t v19, v30, v38, v42;
    struct s_14198c9e0_0 *v36;
    struct s_14198c9e0_0 *v37;
    uint8_t local_5e;
    uint8_t local_5d;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    *(uint8_t *)a4 = 0;
    if (__builtin_expect(!!(sub_142b22440() == 0), 0)) {
        return __regs(  0,   xmm0);
    }
    v1 = (struct s_142b23260_33 *)sub_142b219d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  0,   xmm0);
    }
    if (a2->f0x30_8 != 2) {
        *(uint8_t *)a4 = 1;
        return __regs(  0,   xmm0);
    }
    v2 = (struct s_142b23260_34 *)a2->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = sub_142b227f0(v3);
    if ((uint8_t)v4 == 0) {
        return __regs(  0,   xmm0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = sub_1450e6b10(a2);
    v6 = ((int16_t (*)(FD_ANYARGS))sub_142b21d30)(a1, (uint8_t)a3, (uint8_t)v5,   &xmm0);
    v7 = (uint32_t)(uint8_t)v4 - 1;
    v8 = *(int32_u *)(g_146752658 + (v7 << 2)) + (uint64_t)g_146752658;
    switch (v7) {
    case 0:
        v9 = 4;
        break;
    case 1:
        if (__builtin_expect(!!((int8_t)v6 > 1), 1)) {
            v9 = 4;
            goto L_b18;
        }
        v10 = 9;
        v9 = 4;
        *(uint8_t *)a4 = v10;
        goto L_b18;
    case 2:
        v11 = ((int32_t (*)(FD_ANYARGS))sub_142b235f0)(v3, 88,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
            if ((int8_t)(uint8_t)(v6 >> 8) > 0) {
                v9 = 4;
                goto L_b18;
            }
            v9 = 4;
            v12 = 9;
        } else {
            v12 = 8;
            v9 = 4;
        }
        *(uint8_t *)a4 = v12;
        goto L_b18;
    case 3:
        v9 = 8;
        break;
    default:
        __indirect_jump(__undef64(),   v6,   v8,   g_146752658,   v3,   (uint32_t)v4,   a4,   a2,   v1,   (uint32_t)a3,   a1);
    }
    if ((int8_t)v6 <= 0) {
        v13 = 9;
        *(uint8_t *)a4 = v13;
    }
L_b18:
    if (__builtin_expect(!!((v1->f0x4_32 & v9) == 0), 0)) {
        *(uint8_t *)a4 = 1;
        return __regs(  0,   xmm0);
    }
    v14 = sub_144db6340(a2->f0x9c_32);
    if (v14 == 0) {
        *(uint8_t *)a4 = 1;
        return __regs(  0,   xmm0);
    }
    local_5d = 0;
    v15 = (void *)sub_144e3bfa0(a2);
    v16 = (struct s_14198c9e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(v15, *(uint32_u *)&g_149dc6254,   &xmm0);
    if (v16 != NULL) {
        v17 = (struct s_14198c9e0_0 *)sub_14198c9e0(v16, 0x4b4cb035);
        if (v17 != NULL) {
            sub_14198ca00(v17, &local_5d);
            if (local_5d == 1) {
                *(uint8_t *)a4 = 14;
                return __regs(  0,   xmm0);
            }
        }
    }
    v18 = a2->f0x9c_32;
    if ((uint8_t)sub_1424e35b0(v18) != 0) {
        *(uint8_t *)a4 = 12;
        return __regs(  0,   xmm0);
    }
    v19 = *(uint16_u *)&g_147bd5b18;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_147bd5b10;
        v21 = (uint32_t)v19 << 3;
        v22 = 0;
        do {
            if (*(uint64_u *)(v20 + v22) == v3) {
                return __regs(  (uint32_t)(((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)a4 == 0)),   xmm0);
            }
            v22 = v22 + 8;
        } while (v21 != v22);
    }
    sub_141244dc0(&local_44, v18, 0x8c570222);
    v23 = local_44;
    if (v23 == 0x6cfddd3e || v23 == 0x2147f71c) {
        *(uint8_t *)a4 = 11;
        return __regs(  0,   xmm0);
    }
    if (v23 == 0xbcd8a25f) {
        *(uint8_t *)a4 = 6;
        return __regs(  0,   xmm0);
    }
    *(uint128_t *)local_58 = 0;
    ((void (*)(FD_ANYARGS))sub_1432ebdc0)(v14 + 1664, local_58,   &xmm0);
    if ((uint8_t)v4 != 4) {
        v24 = (void *)&g_147bd5ad0;
        v25 = (void *)&g_147bd5ad8;
    } else {
        v26 = ((int8_t (*)(FD_ANYARGS))sub_14510e7b0)(a2->f0x9c_32,   &xmm0);
        if ((uint8_t)v26 == 0) {
            *(uint8_t *)a4 = 1;
            v27 = 0;
            goto L_b70;
        }
        v24 = (void *)&g_147bd5ae0;
        v25 = (void *)&g_147bd5ae8;
    }
    v28 = *(ptr_u *)v24;
    if (v28 != NULL) {
        v29 = *(uint32_u *)&local_58[4];
        if (v29 != 0) {
            v30 = *(uint16_u *)v25;
            if (v30 != 0) {
                v31 = *(ptr_u *)&local_58[8];
                v32 = v31 + ((uint64_t)v29 << 2);
                do {
                    v33 = *(uint32_u *)v31;
                    v34 = 0;
                    do {
                        if (v33 != *(uint32_u *)(v28 + (v34 << 2))) goto continue_142b23504;
                        *(uint8_t *)a4 = 2;
                        v27 = 0;
                        goto L_b70;
                    continue_142b23504:
                        v34 = v34 + 1;
                    } while (v30 != v34);
                    v31 = v31 + 4;
                } while (v31 != v32);
            }
        }
    }
    v35 = *(uint32_u *)&g_149dc6254;
    local_5e = 1;
    v36 = (struct s_14198c9e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(v15, v35,   &xmm0);
    if (v36 != NULL) {
        v37 = (struct s_14198c9e0_0 *)sub_14198c9e0(v36, 0xefbeab71);
        if (v37 != NULL) {
            sub_14198ca00(v37, &local_5e);
            if (local_5e == 0) {
                *(uint8_t *)a4 = 10;
                v27 = 0;
                goto L_b70;
            }
        }
    }
    v38 = *(uint16_u *)&g_147bd5af8;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_147bd5af0;
        v40 = (uint32_t)v38 << 3;
        v41 = 0;
        do {
            if (*(uint64_u *)(v39 + v41) != v3) goto continue_142b23573;
            *(uint8_t *)a4 = 4;
            v27 = 0;
            goto L_b70;
        continue_142b23573:
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    sub_1408465a0(a2->f0x9c_32, &local_5c);
    v42 = *(uint16_u *)&g_147bd5b08;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_147bd5b00;
        v44 = local_5c;
        v45 = (uint32_t)v42 << 2;
        v46 = 0;
        do {
            if (*(uint32_u *)(v43 + v46) != v44) goto continue_142b235af;
            *(uint8_t *)a4 = 4;
            v27 = 0;
            goto L_b70;
        continue_142b235af:
            v46 = v46 + 4;
        } while (v45 != v46);
    }
    v27 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)a4 == 0);
L_b70:
    v47 = *(uint64_u *)&local_58[8];
    if (v47 == 0) {
        return __regs(  v27,   xmm0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v47,   &xmm0);
    return __regs(  v27,   xmm0);
}

int32_t sub_142b235f0(uint64_t a1)
{
    int32_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_147bd5b38;
    local_18 = *(uint64_u *)&g_147bd5b30;
    return sub_142b23620(a1, &local_18, v1);
}

int32_t sub_142b23620(uint64_t a1, void *a2, float a3)
{
    uint128_t v1, v4, v5;
    struct s_142b23620_32 *v2;
    uint32_t v3;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_142b23620_32 *)sub_1400bf810(a1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x99_8 & 7) != 5) {
        v3 = 0;
    } else {
        v4 = v_fsub32x4(*(uint128_t *)((void *)v2 + 64), *(uint128_u *)((void *)v2 + 48));
        v5 = v_fcmp_olt32x4(v1, v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if ((v_shuffle32x4(v5, v5, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v3 = 1;
        } else {
            v3 = as_f32((uint32_t)(v_shuffle64x2(v4, v4, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a3;
        }
    }
    return v3;
}

int8_t sub_142b236b0(uint32_t a1)
{
    uint8_t v1;
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[32];

    if (a1 == 0 || *(uint32_u *)&g_147bd56d4 == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_38 = &local_39;
        *(uint32_u *)&local_38[8] = a1;
        local_39 = 0;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_142b23710;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141d8e6d0(local_28);
        v1 = local_39;
    }
    return v1;
}

int32_t sub_142b23710(struct s_142b23710_0 *a1, struct s_142b23710_1 *a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1414d9d20(a2->f0x20_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        if ((uint8_t)sub_142b23750(*(uint32_u *)v1, a1->f0x8_32) != 0) {
            *(uint8_t *)a1->f0x0_64 = 1;
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_142b23750(uint32_t a1, uint32_t a2)
{
    struct s_14181c570_0 *v1;
    struct s_142b23750_32 *v2;
    uint16_t v3, v7;
    void *v4, *v5, *v8, *v11;
    struct s_142b23750_33 *v6;
    uint64_t v9, v10;
    struct s_142b23750_34 *v12;
    uint8_t local_71;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_14181c570_0 *)sub_142b22440();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b23750_32 *)sub_142b22760(v1, a1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = v4 + ((uint64_t)v3 << 3);
        do {
            v6 = *(ptr_u *)v4;
            v7 = v6->f0x10_16;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x8_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                v12 = (struct s_142b23750_34 *)VCALL(v11, 7)(v11);
                if (v12 == NULL) goto continue_b9;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12)   == 0xdd245b9c && v12->f0x14_32 == a2) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                }
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b10:
            v4 = v4 + 8;
        } while (v4 != v5);
    }
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_142b23850;
    *(uint32_u *)local_70 = a1;
    *(uint32_u *)&local_70[4] = a2;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    local_71 = 0;
    *(ptr_u *)&local_70[8] = &local_71;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_142b22a80(local_60);
    return ((uint64_t)&local_71 & 0xffffffffffffff00) | local_71;
}

int8_t sub_142b23850(struct s_142b23850_0 *a1, uint64_t a2, struct s_142b23850_2 *a3)
{
    bool v1;

    v1 = a3->f0x14_32 != a1->f0x4_32;
    if (!v1) {
        *(uint8_t *)a1->f0x8_64 = a3->f0x28_32 == a1->f0x0_32;
    }
    return v1;
}

int32_t sub_142b23870(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    *(uint32_u *)a3 = 0;
    if (a2 != 0) {
        v1 = sub_1414d9d20(a1);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            if (v2 != 0) {
                return sub_142b238b0(v2, a2, a3);
            }
        }
    }
    return 0;
}

int32_t sub_142b238b0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14181c570_0 *v1;
    struct s_142b238b0_32 *v2;
    struct s_142b238b0_33 *v3;
    void *v4, *v5;
    struct s_142b238b0_34 *v6;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_14181c570_0 *)sub_142b22440();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b238b0_32 *)sub_142b22760(v1, a1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x10_16 == 0) {
        *(uint32_u *)a3 = 0;
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_142b23990;
        *(uint32_u *)local_50 = a1;
        *(uint32_u *)&local_50[4] = a2;
        *(ptr_u *)&local_50[8] = a3;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_142b22a80(local_40);
        return (uint32_t)(*(uint32_u *)a3 != 0);
    }
    v3 = *(ptr_u *)v2->f0x8_64;
    v4 = (void *)sub_1416a4620(v3->f0x8_64, v3->f0x10_16, a2);
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        v6 = (struct s_142b238b0_34 *)VTCALL(v5, 7)(v4, v5, a2);
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 0xdd245b9c) {
                *(uint32_u *)a3 = v6->f0x14_32;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142b23990(struct s_142b23990_0 *a1, uint64_t a2, struct s_142b23990_2 *a3)
{
    uint8_t v1;

    v1 = 1;
    if (a3->f0x28_32 == a1->f0x0_32 && a3->f0xc_32 == a1->f0x4_32) {
        *(uint32_u *)a1->f0x8_64 = a3->f0x14_32;
        v1 = 0;
    }
    return v1;
}

int8_t sub_142b239b0(struct s_142b239b0_0 *a1, struct s_142b239b0_1 *a2)
{
    struct s_1414d9d80_0 *v1;
    uint8_t v2, v3;
    struct s_142b239b0_34 *v4;
    uint64_t v5, v6, v7;
    uint32_t local_2c;

    v1 = (struct s_1414d9d80_0 *)sub_1414d9d20(a2->f0x20_32);
    v2 = 1;
    if (v1 != NULL) {
        v3 = a1->f0x4_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_2c = a1->f0x0_32;
        v1 = (struct s_1414d9d80_0 *)sub_1414d9d80(v1, &local_2c, v3);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return ((uint8_t)(uint64_t)v1 | v2) & 1;
        }
        v5 = a2->f0x20_32;
        v4 = (struct s_142b239b0_34 *)a1->f0x8_64;
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_64;
        if (v6 == 0) {
            v1 = (struct s_1414d9d80_0 *)((fn_t)v7)(v5);
        } else {
            v1 = (struct s_1414d9d80_0 *)((fn_t)v7)(v6, v5);
        }
        v2 = 0;
    }
    return ((uint8_t)(uint64_t)v1 | v2) & 1;
}

void sub_142b23a50(struct s_142b23a50_0 *a1, struct s_142b23a50_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = a2->f0x4_64;
    a1->f0xc_32 = a2->f0xc_32;
    return;
}

void sub_142b23ac0(void *a1, uint8_t a2, struct s_142b23ac0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;
    uint32_t local_3c;

    if (*(uint16_u *)&g_147bd5bf0 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = (void *)(*(uint64_u *)&g_147bd5be8 + v1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_3c = *(uint32_u *)a1;
        if ((uint8_t)sub_1414d9d80(v3, &local_3c, a2) == 0) goto continue_b9;
        v4 = a3->f0x0_64;
        v5 = *(uint32_u *)(*(uint64_u *)&g_147bd5be8 + v1 - 8);
        v6 = a3->f0x8_64;
        if (v4 == 0) {
            v7 = ((fn_t)v6)(v5);
        } else {
            v7 = ((fn_t)v6)(v4, v5);
        }
        if ((uint8_t)v7 == 0) break;
    continue_b9:
        v2 = v2 + 1;
        v1 = v1 + 144;
    } while (v2 < *(uint16_u *)&g_147bd5bf0);
    return;
}

void sub_142b23ba0(uint64_t a1)
{
    struct s_142b23ba0_33 *v1;
    struct s_142b23ba0_35 *v2;
    uint8_t v3;
    uint32_t v4;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint64_t local_28;
    uint32_t local_1c;

    v1 = (struct s_142b23ba0_33 *)sub_142b22440();
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)local_48 = &local_28;
        *(ptr_u *)&local_48[8] = (void *)sub_142b23cb0;
        local_28 = a1;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        v3 = v2->f0x8_8;
        sub_140019da0(v1->f0x30_32, &local_4c);
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)local_48 = &local_28;
        local_28 = a1;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[8] = (void *)sub_142b23cb0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_140019da0(v1->f0x30_32, &local_4c);
    }
    v4 = local_4c;
    local_1c = 5;
    sub_1415b2b10(&local_1c, v4, 0, local_48);
    return;
}

int8_t sub_142b23cb0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = sub_1414d9d20(a2);
    v2 = 1;
    if (v1 != 0) {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            local_41 = 0;
            *(ptr_u *)local_40 = &local_41;
            *(uint64_u *)&local_40[8] = *(uint64_u *)a1;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142b23d20;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_142b23d60(v3, local_30);
            v2 = local_41 ^ 1;
        }
    }
    return v2;
}

int8_t sub_142b23d20(struct s_142b23d20_0 *a1, uint64_t a2)
{
    struct s_142b23d20_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = (struct s_142b23d20_32 *)a1->f0x8_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    if ((uint8_t)v4 != 0) {
        v5 = 1;
    } else {
        *(uint8_t *)a1->f0x0_64 = 1;
        v5 = 0;
    }
    return v5;
}

void sub_142b23d60(uint32_t a1, uint64_t a2)
{
    struct s_14181c570_0 *v1;
    struct s_142b23d60_32 *v2;
    struct s_142b23d60_33 *v3;
    uint8_t local_91;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = (struct s_14181c570_0 *)sub_142b22440();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b23d60_32 *)sub_142b22760(v1, a1, 1);
    if (v2 != NULL) {
        *(ptr_u *)local_40 = local_90;
        *(ptr_u *)&local_40[8] = (void *)sub_142b23e90;
        *(uint64_u *)local_90 = a2;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        local_91 = 0;
        *(ptr_u *)&local_90[8] = &local_91;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_142b23ed0(v2->f0x8_64, v2->f0x10_16, local_40);
        if (local_91 != 0) {
            return;
        }
    }
    v3 = (struct s_142b23d60_33 *)sub_142b22760(v1, a1, 0);
    if (v3 != NULL) {
        *(ptr_u *)local_60 = local_90;
        *(ptr_u *)&local_60[8] = (void *)sub_142b23e90;
        *(uint64_u *)local_90 = a2;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        local_91 = 0;
        *(ptr_u *)&local_90[8] = &local_91;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_142b23ed0(v3->f0x8_64, v3->f0x10_16, local_60);
        if (local_91 != 0) {
            return;
        }
    }
    *(ptr_u *)local_80 = local_90;
    *(ptr_u *)&local_80[8] = (void *)sub_142b23f50;
    *(uint64_u *)local_90 = a2;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_142b22a80(local_80);
    return;
}

int8_t sub_142b23e90(struct s_142b23e90_0 *a1, uint64_t a2)
{
    struct s_142b23e90_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = (struct s_142b23e90_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    if ((uint8_t)v4 != 0) {
        v5 = 1;
    } else {
        *(uint8_t *)a1->f0x8_64 = 1;
        v5 = 0;
    }
    return v5;
}

void sub_142b23ed0(void *a1, uint16_t a2, struct s_142b23ed0_2 *a3)
{
    void *v1, *v4;
    struct s_142b23ed0_32 *v2;
    uint16_t v3;
    uint64_t v5, v6, v7, v8, v9, v10;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + ((uint64_t)a2 << 3);
    do {
        v2 = *(ptr_u *)a1;
        v3 = v2->f0x10_16;
        if (v3 == 0) goto continue_b10;
        v4 = (void *)v2->f0x8_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v4 + v6);
            if (v7 == 0) goto continue_b9;
            v8 = a3->f0x0_64;
            v9 = a3->f0x8_64;
            if (v8 == 0) {
                v10 = ((fn_t)v9)(v7);
            } else {
                v10 = ((fn_t)v9)(v8, v7);
            }
            if ((uint8_t)v10 == 0) {
                return;
            }
        continue_b9:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b10:
        a1 = a1 + 8;
    } while (a1 != v1);
    return;
}

uint64_t sub_142b23f50(void *a1, struct s_142b23f50_1 *a2, struct s_142b23f50_2 *a3)
{
    uint64_t rax;
    void *v1;
    struct s_142b23f50_32 *v2;
    uint64_t v3, v4;

    if (a3->f0x28_32 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a2->f0x38_64;
    rax = sub_142ad1940(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0));
    if ((uint8_t)rax != 0) {
        v2 = *(ptr_u *)a1;
        v3 = v2->f0x0_64;
        v4 = v2->f0x8_64;
        if (v3 == 0) {
            return ((fn_t)v4)(a2);
        }
        return ((fn_t)v4)(v3, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_142b23fc0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    struct s_142b23fc0_33 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    float v5;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[44];

    v1 = (struct s_142b23fc0_33 *)sub_142b22440();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)a2 = 0;
        *(ptr_u *)local_60 = a2;
        *(ptr_u *)&local_60[8] = &local_88;
        local_88 = 0x7f7fffff;
        *(uint64_u *)&local_60[16] = a1;
        *(ptr_u *)&local_60[32] = a4;
        *(uint64_u *)&local_60[24] = a3;
        *(ptr_u *)local_80 = local_60;
        *(uint32_u *)&local_60[40] = v3;
        *(ptr_u *)&local_80[8] = (void *)sub_142b240f0;
        *(ptr_u *)&local_80[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        sub_140019da0(v1->f0x30_32, &local_8c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = local_8c;
        local_84 = 4;
        sub_1415b2b10(&local_84, v4, 0, local_80);
        v5 = as_f32(local_88);
        v2 = (f32_lessgreater(v5, 3.4028235e38f) | f32_unordered(v5, 3.4028235e38f)) & (*(uint32_u *)a2 != 0);
    }
    return v2;
}

int8_t sub_142b240f0(struct s_142b240f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    v256_t v6;
    uint32_t local_54;
    uint8_t local_50[32];
    uint8_t local_30[40];

    local_54 = a2;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = a1->f0x28_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(v1 + (v3 << 2)) == a2) {
                    return 1;
                }
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    v4 = sub_1414d9d20(a2);
    if (v4 == 0) {
        return 1;
    }
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        return 1;
    }
    v6 = *(v256_u *)a1;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[8] = (void *)sub_142b24190;
    *(ptr_u *)&local_50[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(v256_u *)local_30 = v_shuffle64x4(v6, v6, 2, 1, 0, 3);
    *(ptr_u *)&local_30[32] = &local_54;
    sub_142b21da0(v5, 0, 0, local_50);
    return 1;
}

int8_t sub_142b24190(struct s_142b24190_0 *a1, struct s_142b24190_1 *a2)
{
    struct s_142b24190_32 *v1, *v6;
    uint128_t v2, v3;
    float v4;
    v256_t v5;

    v1 = (struct s_142b24190_32 *)a1->f0x8_64;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)a1->f0x0_64);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v1->f0x0_f32 > v4) {
        v1->f0x0_f32 = v4;
        *(uint32_u *)a1->f0x10_64 = *(uint32_u *)a1->f0x20_64;
        v5 = *(v256_u *)a2;
        v6 = (struct s_142b24190_32 *)a1->f0x18_64;
        *(v256_u *)((void *)v6 + 12) = *(v256_u *)((void *)a2 + 12);
        *(v256_u *)v6 = v5;
        v6->f0x2c_32 = a2->f0x2c_32;
        v6->f0x30_32 = a2->f0x30_32;
    }
    return 1;
}

int8_t sub_142b241f0(uint32_t a1, void *a2)
{
    struct s_142b241f0_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[32];
    uint8_t local_30[24];

    v1 = (struct s_142b241f0_33 *)sub_142b22440();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)a2 = 0;
        *(ptr_u *)local_30 = a2;
        *(uint32_u *)&local_30[8] = a1;
        *(ptr_u *)local_50 = local_30;
        *(ptr_u *)&local_30[16] = v1;
        *(ptr_u *)&local_50[8] = (void *)sub_142b242d0;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_140019da0(v1->f0x30_32, &local_58);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = local_58;
        local_54 = 5;
        sub_1415b2b10(&local_54, v3, 0, local_50);
        v2 = *(uint64_u *)a2 != 0;
    }
    return v2;
}

int32_t sub_142b242d0(struct s_142b242d0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1, v9;
    uint32_t v2, v3, v4;
    struct s_142b242d0_32 *v5;
    struct s_142b242d0_33 *v6;
    struct s_142b242d0_34 *v7;
    uint8_t v8;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = sub_1414d9d20(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)v1;
    *(uint64_u *)local_48 = a1->f0x0_64;
    v4 = a1->f0x8_32;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_142b24370;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[8] = v4;
    sub_142b23d60(v3, local_38);
    v5 = (struct s_142b242d0_32 *)a1->f0x0_64;
    v6 = (struct s_142b242d0_33 *)v5->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (struct s_142b242d0_34 *)v6->f0x30_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = sub_142b22760(a1->f0x10_64, v3, 1);
        v8 = v9 == v7->f0x30_64;
        v5 = (struct s_142b242d0_32 *)a1->f0x0_64;
    }
    v5->f0x8_32 = v3;
    *(uint8_t *)(a1->f0x0_64 + 16) = v8;
    return 0;
}

int32_t sub_142b24370(struct s_142b24370_0 *a1, struct s_142b24370_1 *a2)
{
    uint64_t rdi;
    struct s_142b24370_32 *v1;
    uint32_t v2;
    struct s_142b24370_33 *v3;

    v1 = (struct s_142b24370_32 *)VCALL(a2, 7)(a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0xdd245b9c && v1->f0x14_32 == a1->f0x8_32) {
            v3 = (struct s_142b24370_33 *)a1->f0x0_64;
            v3->f0x0_64 = (uint64_t)a2;
            v3->f0xc_32 = a2->f0x40_32;
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_142b243d0(uint32_t a1)
{
    struct s_142b243d0_33 *v1;
    uint16_t v2;
    uint64_t v3, v6, v10, v21, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48;
    uint8_t v4, v11;
    void *v5, *v8;
    uint32_t v7, v9, v12, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v32;
    uint128_t v18, v22;
    bool v31;
    uint8_t local_138[40];
    uint8_t local_110[17];
    uint8_t local_f8[8];
    uint8_t local_e8[96];
    uint8_t local_48[8];

    if (sub_142b22440() == 0) {
        return 0;
    }
    v1 = (struct s_142b243d0_33 *)sub_142b219d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x58_16 == 0) {
        return 0;
    }
    *(uint64_u *)local_f8 = 2;
    *(uint64_u *)local_e8 = 0x8080808080808080;
    *(uint64_u *)&local_e8[8] = 0x8080808080808080;
    *(uint64_u *)&local_e8[80] = 0x8080808080808080;
    *(uint64_u *)&local_e8[88] = 0x8080808080808080;
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        v3 = (uint64_t)local_48;
        v4 = 1;
    } else {
        v5 = (void *)v1->f0x50_64;
        v6 = ((uint32_t)v2 << 6) + (uint64_t)v5;
        v7 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = v5 + 44;
            v9 = *(uint32_u *)v8;
            if (((uint8_t)v9 & 1) == 0) {
                v10 = v9;
                goto continue_b31;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v11 = v9;
            } else {
                sub_1455db994();
                v11 = *(uint32_u *)v8;
            }
            if ((v11 & 2) != 0) {
                sub_142b224d0(local_f8, local_110, v5);
                if (*(uint8_t *)&local_110[16] == 1) {
                    v12 = *(uint32_u *)&local_110[12];
                    *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_110 + ((uint64_t)(v12 & 0xf) << 2) + 16) = *(uint32_u *)v5;
                }
            } else {
                v13 = *(uint32_u *)local_f8;
                if (v13 == 0) {
                    v14 = 0;
                } else {
                    v16 = v13 - 1;
                    v15 = *(uint32_u *)v5;
                    v17 = v13 << 4;
                    v18 = (uint8_t)v15 & 0x7f;
                    v19 = v15 >> 7;
                    for (;;) {
                        v20 = v19 & v16;
                        v21 = (uint64_t)local_e8 + (uint64_t)v20 * 80;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + ((uint64_t)v25 << 2) + 16) != v15) goto continue_142b2450c;
                                v26 = v25 | (v20 << 4);
                                if (((v26 == v17) | (v26 == -1)) != 0) {
                                    v14 = v17;
                                    goto break_b27;
                                }
                                v27 = v26;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_e8 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) {
                                        v14 = v27;
                                        goto break_b27;
                                    }
                                    v28 = v27 + 1;
                                    v27 = v28;
                                } while (v17 != v27);
                                v14 = v17;
                                goto break_b27;
                            continue_142b2450c:
                                v29 = (v24 - 1) & v24;
                                v24 = v29;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                            v14 = v17;
                            break;
                        }
                        v19 = v20 + 1;
                    }
                }
            break_b27:
                v10 = (uint64_t)(v13 << 4) * 5;
                if ((uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2) != v10) goto continue_b31;
            }
            v30 = *(uint32_u *)(v5 + 48);
            if (v30 != 0) {
                v10 = sub_1400fce80(v30);
                if ((uint8_t)v10 == 0) goto continue_b31;
            }
            v31 = *(uint32_u *)(v5 + 36) == 0x4a9327bf;
            v7 = v7 + v31;
            v10 = v31;
        continue_b31:
            v5 = v5 + 64;
        } while ((uint64_t)v5 != v6);
        v32 = *(uint32_u *)local_f8;
        v4 = v7 == 0;
        if (v32 == 0) {
            return v4;
        }
        v3 = (uint64_t)local_138 + (uint64_t)v32 * 80 + 80;
    }
    v33 = (uint64_t)local_e8;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v33 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v33 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v33 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v33 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v33 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v33 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v33 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v33 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v33 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v33 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v33 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v33 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v33 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v33 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v33 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v33 = v33 + 80;
    } while (v33 != v3);
    return v4;
}

int32_t sub_142b24700(uint64_t a1)
{
    int32_t v1;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_147bd5b28;
    local_18 = *(uint64_u *)&g_147bd5b20;
    return sub_142b23620(a1, &local_18, v1);
}

int32_t sub_142b24730(uint64_t a1)
{
    struct s_142b24730_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_142b24730_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x99_8 & 7) != 5 || v1->f0x1dc_32 != 9) {
        v2 = 0;
    } else {
        v3 = v1->f0x44_f32 - v1->f0x34_f32;
        v2 = !(v3 >= *(float_u *)&g_147bd5b40) ? (uint32_t)(uint8_t)(2 - !(v3 >= *(float_u *)&g_147bd5b44)) : 3;
    }
    return v2;
}
