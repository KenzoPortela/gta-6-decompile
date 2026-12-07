#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e9ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/system/system_140c217f0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/system/system_140e9ca40.h"
#include "americas/src/sub_story/game/system/system_140e9caf0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cd20.h"
#include "americas/src/sub_story/game/audio/audio_1412bd5e0.h"
#include "americas/src/sub_story/game/scene/scene_142138f50.h"
#include "americas/src/sub_story/game/camera/camera_144a5ca70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f8c880.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3d20.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145307830.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140e9ba20(struct class_1466ccae0 *a1)
{
    float v1, v29, v40;
    uint32_t v2, v9, v14, v21, v22, v31, v33, v42, v43, v49, v52, v64, v71, v74;
    uint64_t v3, v12, v13, v19, v20, v23, v28, v32, v34, v44, v47, v67, v68, v72, v76, v77, v78;
    void *v4, *v10, *v11, *v17, *v18, *v26, *v35, *v37, *v39, *v48, *v51, *v66, *v70, *v73, *v75;
    struct s_140e9ba20_35 *v5, *v15;
    uint128_t v6, v24, v25, v36, v38, v41, v55, v56, v57, v58, v59, v60, v61, v62, v79;
    struct s_140e9ba20_33 *v7;
    struct s_140e9ba20_34 *v8;
    int32_t v16;
    struct s_1400f70b0_0 *v27;
    struct s_1452af570_1 *v30;
    struct s_140e9ba20_37 *v45;
    struct s_140e9ba20_38 *v46;
    struct s_140e9ba20_41 *v50;
    struct s_140e9ba20_43 *v53;
    struct s_140e9ca40_1 *v54;
    struct s_140e9ba20_39 *v63;
    struct s_1412bd5e0_0 *v65;
    struct s_140e9ba20_44 *v69;
    uint8_t local_3e98[96];
    uint128_t local_3e38;
    uint128_t local_3e28;
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint128_t local_3df8;
    uint128_t local_3de8;
    uint8_t local_3dd8[104];
    uint8_t local_3bb8[49];
    uint8_t local_2fb8[12000];

    __chkstk();
    v1 = a1->f0x60_f32;
    v2 = a1->f0x5c_32 & 0x180;
    v3 = a1->f0xe8_64;
    v4 = (void *)a1 + 48;
    *(uint32_u *)&local_3e98[52] = v2;
    *(uint32_u *)&local_3e98[64] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        *(uint64_u *)&local_3e98[56] = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v7 = (struct s_140e9ba20_33 *)sub_1400bf810(v3, 0, 0);
        if (v7 == NULL) {
            *(uint64_u *)&local_3e98[56] = 0;
            v5 = NULL;
            v6 = 0;
        } else if ((v7->f0x99_8 & 7) != 5) {
            *(uint64_u *)&local_3e98[56] = 0;
            v5 = NULL;
            v6 = 0;
        } else {
            v8 = *(ptr_u *)&g_14a922f30;
            if (v8 == NULL) {
                v5 = NULL;
            } else {
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v9 = v8->f0x14_32;
                    if (v9 == 0) {
                        v5 = NULL;
                        goto L_b90;
                    }
                    v10 = (void *)v8->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    for (;;) {
                        v14 = *(uint32_u *)(v10 + v13);
                        v15 = v11 + v14;
                        if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v3) break;
                        v13 = v13 + 4;
                        if (v12 == v13) {
                            v5 = NULL;
                            goto L_b90;
                        }
                    }
                } else {
                    v16 = v8->f0x14_32 - 1;
                    if (v16 < 0) {
                        v5 = NULL;
                        goto L_b90;
                    }
                    v17 = (void *)v8->f0x18_64;
                    v18 = *(ptr_u *)&g_14ab83ec0;
                    v19 = 0;
                    v20 = (uint32_t)v16;
                    for (;;) {
                        v21 = (uint32_t)(v19 + v20) >> 1;
                        v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
                        v15 = v18 + v22;
                        v23 = *(uint64_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                        if (v23 == v3) break;
                        if (v23 > v3) {
                            v20 = v21 - 1;
                        } else {
                            v19 = v21 + 1;
                        }
                        if ((int32_t)v19 > (int32_t)v20) {
                            v5 = NULL;
                            goto L_b90;
                        }
                    }
                }
                if (v15 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = v15->f0x19_8 != 0 ? v15 : NULL;
                }
            }
        L_b90:
            v24 = *(uint128_t *)((void *)v7 + 64);
            *(ptr_u *)&local_3e98[56] = v7;
            *(uint32_u *)&local_3e98[64] = 0;
            v6 = v_fsub32x4(v24, *(uint128_u *)((void *)v7 + 48));
        }
    }
    v25 = a1->f0x54_32;
    v26 = (void *)a1 + 64;
    v27 = *(ptr_u *)&g_14a4a14c8;
    local_3de8 = *(uint128_t *)v26;
    v28 = sub_144f8d270(v27, &local_3de8, v25, local_2fb8, 750, 0);
    *(uint8_t *)&local_3bb8[48] = 0;
    *(uint128_t *)local_3bb8 = 0;
    sub_140e9cd20(local_3bb8, v4, a1->f0x6c_32);
    if ((int32_t)v28 < 1) {
        sub_145309ff0(a1, 1);
        return;
    }
    *(ptr_u *)&local_3e98[72] = v5;
    v29 = v1 * v1;
    v30 = *(ptr_u *)&local_3e98[56];
    *(ptr_u *)&local_3e98[80] = v4;
    v31 = -(int32_t)(0.0f < v1);
    *(ptr_u *)&local_3e98[88] = (void *)a1 + 144;
    v32 = (uint64_t)local_2fb8;
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(ptr_u *)v32;
        v36 = *(uint128_t *)(v35 - 176);
        v37 = v35 - 140;
        v38 = v_fsub32x4(v36, *(uint128_u *)v26);
        v39 = v35 - 144;
        v40 = f32_fma(0.5f, f32_max_x86(*(float_u *)v37, *(float_u *)v39), a1->f0x54_f32);
        v41 = v_fmul32x4(v38, v38);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > v40 * v40) goto continue_b56;
        v42 = a1->f0x5c_32;
        if ((v42 >> 12) & 1 || a1->f0xb0_8 != 1) {
            v43 = v42;
        } else {
            if (*(int8_t *)(v35 - 1581) > -1) goto continue_b56;
            *(v256_u *)local_3dd8 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_3dd8[32] = v36;
            *(uint8_t *)&local_3dd8[56] = 0;
            *(uint64_u *)&local_3dd8[48] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v44 = *(uint64_u *)&g_14ab77280;
            *(uint32_u *)&local_3dd8[88] = 109;
            *(uint128_u *)&local_3dd8[72] = 0;
            *(uint128_u *)&local_3dd8[60] = 0;
            *(uint32_u *)&local_3dd8[72] = 0x10000;
            *(uint32_u *)&local_3dd8[92] = 2;
            *(uint64_u *)&local_3dd8[96] = v44;
            v45 = (struct s_140e9ba20_37 *)sub_1452afc90(local_3dd8);
            if (v45 != NULL) {
                v46 = (struct s_140e9ba20_38 *)sub_144f93d60(v45->f0x24_32, v45->f0x28_64, 112);
                if (v46 != NULL && v46->f0x9_8 != 0) goto continue_b56;
            }
            v43 = a1->f0x5c_32;
        }
        if (((uint8_t)v43 & 0x40) == 0) {
            v47 = *(uint64_u *)(v35 - 1584);
            if ((v47 >> 17) & 1) goto continue_b56;
            if ((uint8_t)sub_145285910(v47) == 0) goto continue_b56;
        }
        if (((uint8_t)((v43 >> 11) & 1) | *(uint8_t *)&local_3e98[64]) == 0) {
            if ((uint8_t)sub_1452af570(*(uint32_u *)(v35 - 1576), v30) == 0) goto continue_b56;
            if (*(uint64_u *)&local_3e98[72] != 0) {
                v48 = v35 - 1532;
                v49 = *(uint32_u *)(v35 - 1516);
                local_3e28 = *(uint128_u *)v48;
                if ((uint8_t)sub_145307d90(&local_3e28, v49) != 0) {
                    v50 = (struct s_140e9ba20_41 *)sub_1401ec9a0(*(uint64_u *)(*(uint64_u *)&local_3e98[72] + 16));
                    v30 = *(ptr_u *)&local_3e98[56];
                    if ((uint8_t)sub_140576f20(v48, v50->f0x4_32, v50->f0x8_64) == 0) goto continue_b56;
                }
                v51 = v35 - 1512;
                v52 = *(uint32_u *)(v35 - 1496);
                local_3e38 = *(uint128_u *)v51;
                if ((uint8_t)sub_145307d90(&local_3e38, v52) != 0) {
                    v53 = (struct s_140e9ba20_43 *)sub_1401ec9a0(*(uint64_u *)(*(uint64_u *)&local_3e98[72] + 16));
                    v30 = *(ptr_u *)&local_3e98[56];
                    if ((uint8_t)sub_140576f20(v51, v53->f0x4_32, v53->f0x8_64) != 0) goto continue_b56;
                }
            }
            if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) > *(float_u *)v37) goto continue_b56;
            if (as_f32((uint32_t)v6) > *(float_u *)v39) goto continue_b56;
        }
        if (!((v43 >> 14) & 1) && a1->f0xf6_8 == 1 && *(uint32_u *)(v35 - 1568) != 0) goto continue_b56;
        if (!((v43 >> 10) & 1)) {
            v54 = *(ptr_u *)&local_3e98[88];
            local_3df8 = v36;
            if ((uint8_t)sub_140e9ca40(&local_3df8, v54) == 0) goto continue_b56;
            v43 = a1->f0x5c_32;
        }
        if (((uint8_t)v43 & 0x10) == 0) {
            v55 = v_shuffle32x4(v41, 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (as_f32(v31 & as_u32(v29)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) goto continue_b56;
        }
        if (((uint8_t)v43 & 0x20) == 0) {
            v57 = *(uint128_t *)((void *)a1 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v57)) & 7) != 0) {
                v58 = v_shuffle32x4(v41, 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v38, rsqrtps(v60)), v57), v57), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (a1->f0x74_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) goto continue_b56;
            }
        }
        if (!((v43 >> 9) & 1)) {
            local_3e08 = v36;
            if ((uint8_t)sub_140e9caf0(&local_3e08, local_3bb8) != 0) goto continue_b56;
        }
        if (*(uint32_u *)&local_3e98[52] != 384) {
            v63 = (struct s_140e9ba20_39 *)sub_144f8cb60(*(uint32_u *)(v35 - 1596));
            if (v63 != NULL) {
                if (*(uint32_u *)&local_3e98[52] == 0) goto continue_b56;
                v64 = v63->f0xe8_32 & 0x380000;
                if ((int8_t)a1->f0x5c_8 < 0) {
                    if (v64 == 0x180000) goto continue_b56;
                } else if (v64 != 0x180000) goto continue_b56;
            }
        }
        *(uint32_u *)(local_3e98 + ((uint64_t)v33 << 2) + 800) = v34;
        v33 = v33 + 1;
    continue_b56:
        v34 = v34 + 1;
        v32 = v32 + 16;
    } while ((uint32_t)v28 != v34);
    v65 = *(ptr_u *)&local_3e98[80];
    if (v33 == 0) {
        sub_145309ff0(a1, 1);
        return;
    }
    if (*(uint32_u *)&local_3e98[52] != 384) {
        sub_1412bd5e0(v65, (void *)a1 + 280, 1);
    }
    v66 = (void *)a1 + 280;
    v67 = *(uint32_u *)&local_3e98[52] != 0 ? ((int8_t)a1->f0x5c_8 > -1 ? (uint64_t)sub_144a5cac0 : (uint64_t)sub_142138f50) : (uint64_t)sub_144fc3d20;
    v68 = 0;
    do {
        v69 = *(ptr_u *)(local_3e98 + ((uint64_t)*(uint32_u *)(local_3e98 + (v68 << 2) + 800) << 4) + 3808);
        v70 = (void *)v69 - 176;
        local_3e18 = *(uint128_t *)v70;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v67))(&local_3e18, v66)   != 0) goto continue_b71;
        v71 = a1->f0x12c_32;
        if (v71 == a1->f0x128_32) {
            v72 = (v71 < 2 ? 1 : v71 >> 1) + v71;
            v73 = (void *)sub_144d9c140(16, (v72 << 4) + (v72 << 6));
            v74 = a1->f0x12c_32;
            if (v74 != 0) {
                v75 = (void *)a1->f0x130_64;
                *(uint64_u *)&local_3e98[64] = v72;
                memcpy(v73, v75, ((uint64_t)v74 << 4) + ((uint64_t)v74 << 6));
                v72 = *(uint64_u *)&local_3e98[64];
            }
            v76 = a1->f0x130_64;
            if (v76 != 0) {
                *(uint64_u *)&local_3e98[64] = v72;
                sub_144d9c130(v76);
                v72 = *(uint64_u *)&local_3e98[64];
            }
            a1->f0x130_64 = (uint64_t)v73;
            a1->f0x128_32 = v72;
            v77 = a1->f0x12c_32;
        } else {
            v77 = v71;
            v73 = (void *)a1->f0x130_64;
        }
        a1->f0x12c_32 = v77 + 1;
        v78 = (uint64_t)(uint32_t)v77 * 80 + (uint64_t)v73;
        if (v73 != NULL) {
            *(uint64_u *)v78 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v78 + 8) = 0x7f7fffff7f7fffff;
            *(uint128_t *)(v78 + 16) = 0;
            *(uint64_u *)(v78 + 36) = 0xffffffffbf800000;
            *(uint64_u *)((void *)(v78 + 36) + 8) = 0xbf800000ffffffff;
            *(uint8_t *)(v78 + 52) = 255;
            *(uint64_u *)(v78 + 56) = 0xffffffff;
            *(uint32_u *)(v78 + 64) = 0xbf800000;
        }
        *(uint32_u *)(v78 + 32) = 3;
        *(uint128_t *)v78 = *(uint128_t *)v70;
        *(uint128_t *)(v78 + 16) = *(uint128_t *)((void *)v69 - 160);
        *(uint32_u *)(v78 + 60) = v69->f0x8_32;
        ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)((void *)v69 - 1600,   &v79);
        *(uint32_u *)(v78 + 64) = v79;
    continue_b71:
        v68 = v68 + 1;
    } while (v33 != v68);
    sub_145309ff0(a1, 1);
    return;
}
