#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/task/ai_1411e24b0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/audio/audio_14179e500.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ca40.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff10d0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/audio/audio_1440b2e60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141a19200(struct s_141a19200_0 *a1, struct s_141a19200_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v16, v19, v20, v21, v22, v24, v25, v28, v31, v32, v33, v44,
        v48, v50, v51, v58, v61, v62, v63, v70;
    struct s_141a19200_33 *v2;
    void *v6, *v8, *v13, *v18, *v30;
    struct s_141a19200_34 *v11;
    bool v12, v45;
    struct s_141a19200_35 *v14;
    uint8_t v15, v35, v40, v41;
    struct s_141a19200_36 *v17, *v26, *v29;
    struct s_141a19200_37 *v23;
    struct s_141a19200_38 *v27;
    struct s_141a19200_39 *v34;
    struct s_141a19200_40 *v36;
    struct s_141a19200_41 *v37;
    struct s_141a19200_42 *v38;
    uint64_t v39, v52, v53, v54, v67, v68, v72, v73;
    struct s_141a19200_44 *v42;
    struct s_141a19200_45 *v43;
    struct s_141a19200_49 *v46;
    struct s_141a19200_50 *v47;
    uint128_t v49, v59, v60;
    int64_t v55;
    struct s_141a19200_47 *v56;
    struct s_141a19200_48 *v57;
    struct s_141a19200_51 *v64;
    struct s_141a19200_52 *v65;
    struct s_143ae4830_0 *v66;
    struct s_141a19200_54 *v69;
    struct s_141a19200_55 *v71;
    struct s_141a19200_56 *v74;
    uint8_t local_c9;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = a1->f0x15c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = a1->f0x208_64;
                if ((v5 >> 25) & 1) {
                    return sub_1418d1ff0(a1, a2, 0, 0);
                }
                v6 = (void *)v2->f0x0_64;
                if (v6 == NULL) {
                    sub_143059b30(a1);
                    goto L_b33;
                }
                v7 = a5;
                v8 = v6 + v3 * v2->f0x8_32;
                if (a3 == 0) {
                    if (!((v5 >> 12) & 1)) goto L_b107;
                } else {
                    *(uint64_u *)&local_c8[24] = a4;
                    v9 = a2->f0x9c_32;
                    local_c9 = a7;
                    v10 = a6;
                    v11 = (struct s_141a19200_34 *)sub_140d6b730(v9, 0, 0);
                    v12 = v11 == NULL;
                    if (!v12) {
                        if (v7 != 4) {
                            sub_141ff0ff0(v9);
                        } else if ((uint32_t)sub_1430596a0(v11->f0x1a8_32, v11->f0x650_64) != 2) {
                            sub_141ff0ff0(v9);
                        }
                    }
                    v13 = v8 + 156;
                    v14 = (struct s_141a19200_35 *)sub_140a0aa60(*(uint32_u *)v13);
                    if (v14 == NULL) {
                        v15 = 1;
                        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, *(uint16_u *)(v8 + 192), 34, 1, 1, 1, 1, 5);
                        v14 = (struct s_141a19200_35 *)sub_140a0aa60(*(uint32_u *)v13);
                        if (v14 == NULL) goto L_b14;
                    }
                    v16 = v14->f0x2e8_32;
                    v17 = *(ptr_u *)&g_14abb6918;
                    if (v16 != 0x1ffff) {
                        v18 = (void *)v17->f0x28_64;
                        v19 = v16 & 0x1ffff;
                        v20 = *(uint32_u *)(v18 + ((uint64_t)v19 << 2));
                        if ((~v20 & v17->f0x30_32) == 0) {
                            if ((v20 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                                if (v19 * v17->f0x8_32 + v17->f0x0_64 == (uint64_t)a2) {
                                    v15 = 0;
                                    goto L_b14;
                                }
                            }
                        }
                    } else {
                        v18 = (void *)v17->f0x28_64;
                    }
                    v21 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                    v14->f0x2e8_32 = (*(uint32_u *)(v18 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                    v15 = 0;
                L_b14:
                    if (!v12) {
                        if (sub_140e14650(v11->f0x138_64, v11->f0x140_16) == (uint64_t)a1) {
                            v22 = a1->f0x15c_32;
                            if (v22 != 0x1ffff) {
                                v23 = *(ptr_u *)&g_14abbe2e8;
                                v24 = v22 & 0x1ffff;
                                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                                if ((~v25 & v23->f0x30_32) == 0) {
                                    if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                                        v26 = (struct s_141a19200_36 *)v23->f0x0_64;
                                        if (v26 != NULL) {
                                            sub_1424b9de0(a2, *(uint32_u *)((void *)v26 + v24 * v23->f0x8_32 + 156), v11);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((a1->f0x20c_8 & 1) == 0) {
                        v27 = (struct s_141a19200_38 *)sub_140a0aa60(*(uint32_u *)v13);
                        if (v27 == NULL) {
                            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, *(uint16_u *)(v8 + 192), 34, 1, 1, 1, 1, 5);
                            v27 = (struct s_141a19200_38 *)sub_140a0aa60(*(uint32_u *)v13);
                            if (v27 == NULL) goto L_b26;
                        }
                        v28 = v27->f0x2e8_32;
                        v29 = *(ptr_u *)&g_14abb6918;
                        if (v28 != 0x1ffff) {
                            v30 = (void *)v29->f0x28_64;
                            v31 = v28 & 0x1ffff;
                            v32 = *(uint32_u *)(v30 + ((uint64_t)v31 << 2));
                            if ((~v32 & v29->f0x30_32) == 0 && (v32 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                                if (v31 * v29->f0x8_32 + v29->f0x0_64 == (uint64_t)a2) goto L_b26;
                            }
                        } else {
                            v30 = (void *)v29->f0x28_64;
                        }
                        v33 = (uint32_t)(((uint64_t)a2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                        v27->f0x2e8_32 = (*(uint32_u *)(v30 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                    L_b26:
                        if ((a1->f0x209_8 & 0x10) == 0 && (*(uint32_u *)(v8 + 180) & 0x3e) != 10) {
                            v34 = (struct s_141a19200_39 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
                            if (v34 == NULL) {
                                v35 = 0;
                            } else {
                                v36 = (struct s_141a19200_40 *)sub_145440e00(v34->f0x1e0_64, v34->f0x3f0_64);
                                if (v36 == NULL) {
                                    v35 = 0;
                                } else {
                                    v35 = (uint8_t)sub_141146370(v36->f0x48_32, 0x853d63c4);
                                }
                            }
                            sub_141b1ca40(a1->f0x15c_32, a2, v35);
                            v37 = (struct s_141a19200_41 *)sub_1450da490(*(uint32_u *)v13);
                            if (v37 == NULL) {
                                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v8, *(uint16_u *)(v8 + 192), 33, 1, 1, 1, 1, 5);
                                v37 = (struct s_141a19200_41 *)sub_1450da490(*(uint32_u *)v13);
                                if (v37 == NULL) goto L_b50;
                            }
                            if ((v37->f0x13_8 & 0x20) == 0) {
                                sub_140b08940(v37, 1, 1);
                            }
                        }
                    }
                L_b50:
                    if (sub_1451d0d80(v8, 1) != 0) {
                        sub_141a88c70(v8);
                    }
                    sub_14509ce30(v8, 0, 0, 0);
                    if ((uint8_t)sub_14003eee0(*(uint32_u *)v13, a2) == 0) {
                        v38 = (struct s_141a19200_42 *)sub_144fa4e80(*(uint32_u *)v13);
                        if (v38 != NULL) {
                            sub_14003d990(v38->f0x10_32, v38->f0x108_32, local_78);
                            if ((*(uint8_t *)local_78 & 4) != 0) goto L_b56;
                        }
                        v39 = sub_143059720(v7);
                        v40 = (uint8_t)v39 & (uint8_t)sub_143059740(v10);
                        sub_1440b2e60(a2, v8, v40);
                    }
                L_b56:
                    if (v7 != 24) {
                        v41 = (uint8_t)sub_144fa4c80(v8, 23);
                    } else {
                        v41 = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_c8[16] = v14;
                    v43 = (struct s_141a19200_45 *)v42->f0x1400_64;
                    if (v43 == NULL) {
                        v44 = 4;
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v43 = (struct s_141a19200_45 *)v42->f0x1400_64;
                        }
                        if (v43->f0x88_64 == 0) {
                            v44 = 4;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v44 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
                        }
                    }
                    v45 = v7 == 24;
                    if (!v45) {
                        local_a8 = 0;
                        *(uint128_t *)local_c8 = 0;
                        if (v41 == 0 && (a1->f0x20b_8 & 0x20) == 0) {
                            sub_141acaed0(v8, &local_a8, local_c8, 0, 0, 0);
                            *(uint128_t *)local_c8 = v_fmul32x4(u128(0x4020000040200000, 0x4020000040200000), *(uint128_u *)local_c8);
                        }
                        if ((uint8_t)sub_141ff10d0(a1->f0x15c_32, a2->f0x9c_32) == 0) {
                            if ((a1->f0x209_8 & 0x10) != 0) goto L_b75;
                            v46 = *(ptr_u *)&g_14abb6918;
                            v47 = *(ptr_u *)&g_14abbe2e8;
                            v48 = (uint32_t)(((uint64_t)a2 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                            v49 = *(uint128_t *)local_c8;
                            v50 = (uint32_t)(((uint64_t)v8 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                            v51 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000;
                            *(uint32_u *)local_98 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                            *(ptr_u *)local_78 = local_98;
                            *(uint32_u *)&local_98[4] = v51 | v50;
                            *(uint128_t *)&local_98[16] = v49;
                            *(ptr_u *)&local_78[8] = (void *)sub_1430599a0;
                            v52 = (uint64_t)sub_142fa2bb0;
                            v53 = (uint64_t)local_78;
                            v54 = (uint64_t)sub_140004380;
                            v55 = v44;
                        } else {
                            v56 = *(ptr_u *)&g_14abb6918;
                            v57 = *(ptr_u *)&g_14abbe2e8;
                            v58 = (uint32_t)(((uint64_t)a2 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                            v59 = local_a8;
                            v60 = *(uint128_t *)local_c8;
                            v61 = (uint32_t)(((uint64_t)v8 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                            v62 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000;
                            *(uint32_u *)local_78 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                            *(ptr_u *)local_98 = local_78;
                            *(uint32_u *)&local_78[4] = v62 | v61;
                            *(uint128_t *)&local_78[16] = v59;
                            *(uint128_t *)&local_78[32] = v60;
                            *(ptr_u *)&local_98[8] = (void *)sub_143059760;
                            v52 = (uint64_t)sub_143059980;
                            v53 = (uint64_t)local_98;
                            v54 = (uint64_t)sub_140004380;
                            v55 = 4;
                        }
                        *(uint64_u *)(v53 + 16) = v52;
                        *(uint64_u *)(v53 + 24) = v54;
                        sub_1402e5b80(v55, v53);
                    }
                L_b75:
                    v63 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v63) == 0 && (a1->f0xfc_8 & 8) != 0) {
                        v64 = (struct s_141a19200_51 *)sub_145226dc0(v63);
                        if (v64 != NULL) {
                            if ((uint8_t)sub_1439a4d80(v64->f0x8_64, v64->f0x680_32, *(uint64_u *)&g_14ab56e38) != 0) goto L_b81;
                        }
                        v65 = (struct s_141a19200_52 *)sub_141655380(a2);
                        if (v65 != NULL) {
                            v65->f0x66_8 = 0;
                        }
                    }
                L_b81:
                    if (v15 != 0 || (*(uint8_t *)(*(uint64_u *)&local_c8[16] + 386) & 0x10) == 0) {
                        sub_14179e5c0(a1->f0x15c_32, 0);
                    }
                    v66 = (struct s_143ae4830_0 *)sub_1405e5f00(*(uint32_u *)v13);
                    if (v66 != NULL) {
                        sub_143ae4830(v66, 0);
                    }
                    if ((((*(uint32_u *)(v8 + 180) & 0x3e) != 50) | v41) == 0) {
                        sub_1415267d0(*(uint32_u *)v13, 75, 0);
                        sub_141215fe0(v8, 2);
                    }
                    if (v41 == 0) {
                        if (!v45 && (a1->f0xfc_32 & 2) != 0 && local_c9 != 0) {
                            v67 = sub_144ef6280(a2->f0x9c_32);
                            if (v67 == 0 || ((*(uint8_t *)(v67 + 135) & 2) == 0 && (*(uint8_t *)(v67 + 275) & 2) == 0)) {
                                v68 = sub_141cd6bd0(a1, a2, 1);
                                return v68;
                            }
                        }
                    } else {
                        sub_1411e24b0(a1, 0);
                        v69 = *(ptr_u *)&g_14abbe2e8;
                        v70 = (uint32_t)(((uint64_t)v8 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_98 = (*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
                        *(ptr_u *)local_78 = local_98;
                        *(ptr_u *)&local_78[8] = (void *)sub_143059aa0;
                        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_1402e5b80(v44, local_78);
                    }
                    v71 = *(ptr_u *)&local_c8[24];
                    if (v71 != NULL && v71->f0x30_8 == 3) {
                        if ((uint8_t)sub_144da28f0(v71->f0x9c_32) != 0) {
                            sub_1404f0ad0(58, v8, 7.5f);
                        }
                    }
                    v72 = a1->f0x200_64;
                    if (v72 != 0) {
                        v73 = a1->f0x1f8_64;
                        if (v73 == 0) {
                            ((fn_t)v72)(a1);
                        } else {
                            ((fn_t)v72)(v73, a1);
                        }
                    }
                }
                if ((uint8_t)sub_14059ee00(v8) != 0) {
                    sub_143059b00(*(uint64_u *)(v8 + 40));
                }
            L_b107:
                v74 = (struct s_141a19200_56 *)sub_1410d4cd0(*(uint32_u *)(v8 + 156));
                if (v74 != NULL) {
                    v74->f0x10_8 = v74->f0x10_8 & 0xf9;
                }
                sub_143059b30(a1);
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) goto L_b33;
                if ((uint8_t)sub_1424bbe80(v8, a2, v7) == 0) goto L_b33;
                sub_142fa66c0(v8);
                goto L_b33;
            }
        }
    }
    if ((a1->f0x20b_8 & 2) != 0) {
        return sub_1418d1ff0(a1, a2, 0, 0);
    }
    sub_143059b30(a1);
L_b33:
    a1->f0x15c_32 = 0x1ffff;
    a1->f0x26c_32 = a1->f0x26c_32 | 0x1ffff;
    a1->f0x170_32 = 4;
    return 0x1ffff;
}
