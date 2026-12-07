#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141325e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be500.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/scene/scene_141fd9b30.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/scene/scene_143c84320.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_141325e20(struct class_1463c0050 *a1)
{
    struct s_141325f40_1 *v1;
    struct s_141325e20_32 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_141325f40_1 *)a1->f0x10_64;
    v2 = (struct s_141325e20_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_140300400(v2, 0);
        if ((v2->f0x41_8 & 2) != 0 || (v2->f0x3a_8 & 0x10) != 0) {
            v3 = 0;
        }
    }
    sub_141325ea0(a1->f0x138_64, a1->f0x140_16, v1, (uint32_t)v4, v3);
    return;
}

void sub_141325ea0(void *a1, uint16_t a2, struct s_141325f40_1 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v5, v7, v8, v9;
    uint64_t v3, v4;
    struct s_141325ea0_32 *v6;
    void *v10;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = (uint32_t)a2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(a1 + v4);
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)&g_14ab83d70;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) goto continue_b7;
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            sub_141325f40(v10 + v7 * v6->f0x8_32, a3, a4, v2);
        }
    continue_b7:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void sub_141325f40(struct s_141325f40_0 *a1, struct s_141325f40_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r12;
    struct s_1413b7360_0 *rbp;
    uint32_t v1, v3, v4, v6, v10, v11, v12, v15, v16, v17, v22, v29, v34, v38, v40, v42, v44, v45, v48,
        v58, v59, v63;
    struct s_141325f40_32 *v2;
    void *v5, *v41, *v49;
    struct s_141325f40_33 *v7;
    struct s_141325f40_34 *v8;
    struct s_141325f40_35 *v9;
    struct s_141325f40_36 *v13;
    struct s_141325f40_37 *v14;
    uint64_t v18, v26, v28, v31, v35, v43, v50, v51, v52, v54, v55, v56, v60, v61, v62;
    struct s_140f40b90_0 *v19;
    uint8_t v20, v27, v32;
    struct s_141325f40_39 *v21;
    struct s_1413b7360_1 *v23;
    struct s_141325f40_40 *v24;
    struct s_1413b7360_1 *v25;
    struct s_141325f40_41 *v30;
    struct s_141325f40_42 *v33;
    struct s_141325f40_45 *v36;
    struct s_141325f40_46 *v37;
    struct s_141325f40_47 *v39;
    struct s_141325f40_48 *v46;
    struct s_141325f40_49 *v47;
    struct s_143ae4830_0 *v53;
    struct s_141325f40_50 *v57;
    struct s_141325f40_43 *v64;
    struct s_141325f40_44 *v65, *v66;
    uint8_t local_91;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a1->f0x15c_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = 0;
                    v7 = v5 + v3 * v2->f0x8_32;
                    goto L_b11;
                }
            }
        }
    }
    v6 = (r12 & 0xffffffffffffff00) | 1;
    if ((a1->f0x208_8 & 8) == 0) {
        v7 = NULL;
    } else {
        if (a1->f0x22c_32 != 0) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = *(ptr_u *)&g_14ab83d70;
            v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v11 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
            *(uint32_u *)local_78 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            *(ptr_u *)local_60 = local_78;
            *(uint32_u *)&local_78[4] = v12 | v11;
            *(ptr_u *)&local_60[8] = (void *)sub_14306bb30;
            *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
        }
        if (a1->f0x248_32 == 0) {
            v7 = NULL;
        } else {
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = *(ptr_u *)&g_14ab83d70;
            v15 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v16 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000;
            *(uint32_u *)local_78 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            *(ptr_u *)local_60 = local_78;
            *(uint32_u *)&local_78[4] = v17 | v16;
            *(ptr_u *)&local_60[8] = (void *)sub_14306bc70;
            *(ptr_u *)&local_60[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
            v7 = NULL;
        }
    }
L_b11:
    v18 = a1->f0x208_64;
    if ((v18 >> 30) & 1) {
        sub_14306bdb0(a1->f0x15c_32, a1->f0x264_32, a2->f0x9c_32);
        v18 = a1->f0x208_64;
    }
    if ((v18 >> 33) & 1) {
        sub_14306bf00(a1->f0x15c_32);
        v18 = a1->f0x208_64 & 0xfffffffdffffffff;
        a1->f0x208_64 = v18;
    }
    if (((uint8_t)(((uint32_t)v18 >> 10) & 1) & (uint8_t)v6) == 1) {
        if ((uint8_t)sub_1415be500(a1) == 0) {
            v18 = a1->f0x208_64;
        } else {
            sub_1430685c0(a1, a2, 0, 0);
            v18 = a1->f0x208_64 & 0xfffffffffffffbff;
            a1->f0x208_64 = v18;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 4) != 0 && ((uint32_t)v18 & 0x20) == 0) {
        v18 = v18 | 0x40;
        a1->f0x208_64 = v18;
    }
    if ((v18 >> 22) & 1) {
        if ((uint8_t)v6 == 0) {
            if (sub_144fa4e80(v7->f0x9c_32) == 0) {
                v19 = (struct s_140f40b90_0 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
                goto L_b27;
            }
        }
        a1->f0x208_64 = v18 & 0xffffffffffbfffff;
        a1->f0xc_32 = 0;
    }
    v19 = (struct s_140f40b90_0 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if ((uint8_t)v6 != 0) {
        v20 = a4;
    } else {
    L_b27:
        local_91 = a4;
        local_90 = (uint64_t)v19;
        sub_14306bf80(a1, a2, v7);
        sub_141312a20(v7, a2);
        v21 = (struct s_141325f40_39 *)sub_1410d4cd0(v7->f0x9c_32);
        if (v21 != NULL) {
            v21->f0x10_32 = (v21->f0x10_32 & 0xfffffff9) | 2;
        }
        if ((a1->f0xfc_8 & 8) != 0) {
            sub_140369840(a2, v7, 0, 0);
        }
        v22 = a2->f0x9c_32;
        v23 = (struct s_1413b7360_1 *)sub_144e58980(v22);
        v24 = (struct s_141325f40_40 *)sub_144e23bb0(v22);
        if (v24 == NULL) {
            v25 = NULL;
        } else {
            v25 = (struct s_1413b7360_1 *)sub_141fd9b30(v24->f0x8_64, (uint8_t)v24->f0x10_32);
        }
        if (((uint64_t)v23 | (uint64_t)v25) == 0) {
            rbp = (struct s_1413b7360_0 *)(uint64_t)v22;
            v6 = v6;
            v19 = (struct s_140f40b90_0 *)local_90;
            v20 = local_91;
        } else {
            rbp = (struct s_1413b7360_0 *)sub_1450bb780(v7->f0x9c_32);
            if (rbp == NULL) {
                rbp = (struct s_1413b7360_0 *)(uint64_t)v22;
                v6 = v6;
                v19 = (struct s_140f40b90_0 *)local_90;
                v20 = local_91;
            } else {
                if (v23 != NULL) {
                    sub_1413b7360(rbp, v23, 1, 0);
                }
                v6 = v6;
                if (v25 == NULL) {
                    v19 = (struct s_140f40b90_0 *)local_90;
                    v20 = local_91;
                } else {
                    sub_1413b7360(rbp, v25, 1, 0);
                    v19 = (struct s_140f40b90_0 *)local_90;
                    v20 = local_91;
                }
            }
        }
    }
    if (a1->f0x170_32 == 0 && (a1->f0xfc_8 & 4) != 0) {
        if (v19 == NULL) {
            sub_1415be500(a1);
        } else {
            v26 = sub_140f40b90(v19);
            rbp = (struct s_1413b7360_0 *)(uint64_t)(uint32_t)v26;
            if (((uint8_t)sub_1415be500(a1) & (uint8_t)v26) == 1 && (a1->f0x208_8 & 8) == 0) {
                sub_140a96670(a1, &local_7c);
                if (sub_1404cdb40(a2, local_7c) == 0) {
                    sub_1430685c0(a1, a2, 0, 0);
                }
            }
        }
    }
    if (v20 == 0) {
        v27 = 0;
    } else {
        v28 = a1->f0x208_64;
        if ((uint8_t)(((uint32_t)v28 >> 24) & 1) == (uint8_t)a3) {
            v27 = 0;
        } else {
            v27 = 1;
            a1->f0x208_64 = ((uint8_t)a3 != 0 ? (uint64_t)0x1000000 : 0x200000) | (v28 & 0xfffffffffedfffff);
            a1->f0x4_32 = 0;
            if (a1->f0x170_32 != 3) {
                sub_140a96670(a1, &local_80);
                sub_14306c050(a1, a2, local_80, 0, 1);
            }
        }
    }
    sub_14306c130(a1, a2);
    v29 = a1->f0x170_32;
    if (v29 == 1) {
        v30 = (struct s_141325f40_41 *)sub_1450ab0d0(a2->f0x9c_32);
        if (v30 == NULL) {
            v31 = 0;
            v32 = v6;
        } else if (a1->f0x160_64 == 0 || a1->f0x168_64 == 0) {
            v31 = sub_1406d91d0((void *)v30 + 400, a1->f0xd8_32);
            v32 = v6;
        } else {
            v33 = (struct s_141325f40_42 *)v30->f0x10_64;
            v31 = sub_140c59a70(v33->f0x60_32, v33->f0x68_64, (void *)a1 + 352);
            v32 = v6;
        }
        v34 = a2->f0x9c_32;
        v35 = sub_144f3a1d0(v34);
        v36 = (struct s_141325f40_45 *)sub_1450e1520(v34);
        if (((v36 == NULL) | (v35 == 0)) == 0) {
            v37 = (struct s_141325f40_46 *)v36->f0x88_64;
            if (v37 != NULL) {
                v38 = v37->f0x18_32;
                if (v38 != 0x1ffff) {
                    v39 = *(ptr_u *)&g_14abbe2e8;
                    v40 = v38 & 0x1ffff;
                    v41 = (void *)v39->f0x28_64;
                    v42 = *(uint32_u *)(v41 + ((uint64_t)v40 << 2));
                    if ((~v42 & v39->f0x30_32) == 0) {
                        if ((v42 & 0x7fe0000) == (v38 & 0xfffe0000)) {
                            v43 = v39->f0x0_64;
                            if (v43 != 0) {
                                v44 = v39->f0x8_32;
                                v45 = v40 * v44;
                                if (v31 == 0) {
                                    v46 = (struct s_141325f40_48 *)sub_140c599a0(v35 + 5136, 0);
                                    if (v46 == NULL || v46->f0x74_32 != a1->f0xd8_32) goto L_b101;
                                    v47 = *(ptr_u *)&g_14abbe2e8;
                                    v48 = (uint32_t)((v43 + v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                    v49 = (void *)((v48 << 2) + v47->f0x28_64);
                                    v50 = v48;
                                } else {
                                    v51 = a1->f0x160_64;
                                    v52 = a1->f0x168_64;
                                    if (((v52 != 0) & (v51 != 0)) != 1) {
                                        if (v37->f0x28_32 != a1->f0xd8_32) goto L_b101;
                                    } else {
                                        if (v37->f0x8_64 != v52) goto L_b101;
                                        if (v37->f0x0_64 != v51) goto L_b101;
                                    }
                                    v50 = (v45 / v44) & 0x1ffff;
                                    v49 = v41 + (v50 << 2);
                                }
                                a1->f0x15c_32 = (*(uint32_u *)v49 & 0xfffe0000) | (uint32_t)v50;
                                a1->f0x170_32 = 3;
                            }
                        }
                    }
                }
            }
        }
    L_b101:
        if (v32 == 0) {
            v53 = (struct s_143ae4830_0 *)sub_1405e5f00(v7->f0x9c_32);
            if (v53 != NULL) {
                sub_143ae4830(v53, a2);
            }
        } else {
            v54 = a1->f0x168_64;
            v55 = v31 != 0 ? v31 + 32 : (uint64_t)&g_14abb6900;
            v56 = a1->f0x160_64;
            if (((v56 != 0) & (v54 != 0)) == 0) {
                v56 = *(uint64_u *)v55;
                v54 = *(uint64_u *)(v55 + 8);
            }
            if (v56 != 0 && v54 != 0) {
                v57 = *(ptr_u *)&g_14abb6918;
                v58 = (uint32_t)(((uint64_t)a2 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000;
                *(ptr_u *)local_60 = local_78;
                *(uint32_u *)local_78 = v59 | v58;
                *(uint64_u *)&local_78[8] = v56;
                *(uint64_u *)&local_78[16] = v54;
                *(ptr_u *)&local_60[8] = (void *)sub_14306c2b0;
                *(ptr_u *)&local_60[16] = (void *)sub_142523990;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
            }
        }
    } else {
        if (v29 != 3) {
            a1->f0x209_8 = a1->f0x209_8 & 0xbf;
            return;
        }
        if ((uint8_t)v6 == 0) {
            sub_143c844a0((void *)a1 + 180, v7);
            v60 = a1->f0x160_64;
            v61 = a1->f0x168_64;
            if (((v61 != 0) & (v60 != 0)) != 1) {
                if (sub_144de6230(v7->f0x9c_32) == 0) {
                    v62 = a1->f0x208_64;
                    if (!((v62 >> 23) & 1)) {
                        if ((v62 >> 8) & 1) {
                            a1->f0x208_64 = v62 & 0xffffffffff7ffeff;
                            sub_141a19200(a1, a2, 1, 0, 0, 0, 0);
                            a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                            return;
                        }
                        if ((v7->f0xed_8 & 1) != 0) {
                            v63 = a1->f0x8_32;
                            if ((int32_t)v63 < 0 || *(uint32_u *)&g_14abbef44 <= v63) {
                                a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                                return;
                            }
                            a1->f0x8_32 = 0xffffffff;
                        }
                        a1->f0x208_64 = v62 | 1;
                        a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                        return;
                    }
                }
                if (v27 == 0) {
                    a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                    return;
                }
                sub_140a96670(a1, &local_84);
                sub_14306c050(a1, a2, local_84, 0, 1);
                a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                return;
            }
            v64 = (struct s_141325f40_43 *)sub_1450e1520(a2->f0x9c_32);
            if (v64 == NULL) {
                a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                return;
            }
            v65 = (struct s_141325f40_44 *)v64->f0x88_64;
            v66 = v65 != NULL ? v65 : (struct s_141325f40_44 *)&g_14abb6900;
            if (v66->f0x8_64 == v61) {
                if (v66->f0x0_64 == v60) {
                    a1->f0x209_8 = a1->f0x209_8 & 0xbf;
                    return;
                }
            }
        } else {
            sub_141cd6bd0(a1, a2, 0);
        }
        a1->f0x208_8 = a1->f0x208_8 | 1;
    }
    a1->f0x209_8 = a1->f0x209_8 & 0xbf;
    return;
}
