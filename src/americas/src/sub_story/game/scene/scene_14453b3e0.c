#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14453b3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86700.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbaa0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"

int8_t sub_14453b3e0(struct class_14662dfd0 *a1)
{
    struct class_1461dcec0 *v1;
    struct s_14453b3e0_33 *v2, *v52;
    uint8_t v3, v8, v13, v14, v34, v35, v37, v76;
    struct s_14453b3e0_35 *v4;
    uint16_t v5, v94;
    uint32_t v6, v9, v15, v16, v18, v19, v20, v25, v28, v30, v42, v45, v46, v62, v65, v66, v78, v81, v82,
        v95, v96, v99, v101;
    uint128_t v7, v98, v100;
    struct s_14453b3e0_37 *v10;
    uint64_t v11, v23, v26, v27, v31, v32, v33, v43, v44, v51, v63, v64, v73, v75, v79, v80, v89, v90,
        v91, v102;
    struct s_144ec35b0_0 *v12;
    void *v17, *v21, *v22, *v38, *v39, *v40, *v47, *v48, *v49, *v50, *v53, *v54, *v57, *v59, *v67, *v68,
        *v69, *v70, *v74, *v83, *v84, *v86, *v87, *v92, *v97;
    struct s_1409519a0_0 *v24;
    struct s_1409519a0_0 *v29;
    float v36, v71;
    struct s_1451fcd90_0 *v41, *v61, *v77;
    bool v55, v85;
    struct s_14453b3e0_42 *v56, *v58;
    struct s_1404fea20_0 *v60;
    struct s_1404fea20_0 *v72;
    struct s_1409519a0_0 *v88;
    struct s_14453b3e0_39 *v93;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_14aab7e30;
    v2 = (struct s_14453b3e0_33 *)a1->f0xc0_64;
    v2->f0x4_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 104);
    if (v1 == NULL) {
        v3 = 0;
        v4 = (struct s_14453b3e0_35 *)a1->f0x40_64;
    } else {
        v5 = v1->f0x10_16;
        v4 = (struct s_14453b3e0_35 *)a1->f0x40_64;
        v3 = v5 != 0;
        if (v5 != 0) {
            if ((v4->f0x120_8 & 1) == 0) goto L_b10;
        }
    }
    v6 = a1->f0x9c_32;
    if (v6 == 0 || v6 == 6 || v3 == 0) {
        v7 = 0x3f800000;
    } else {
        v7 = insert128(0x3a83126f, as_u32(0.001f / *(float_u *)((void *)v1 + ((uint64_t)v1->f0x744_8 << 2) + 1848)), 0, 32);
    }
    sub_140a86170(sub_144da3240(v4), 15, v7);
    sub_140a86170(sub_144da3240(a1->f0x40_64), 16, 1.0f);
L_b10:
    v8 = a1->f0xf0_8;
    if ((v8 & 1) == 0 && (*(uint8_t *)(a1->f0xc0_64 + 12) & 0x20) == 0) {
        a1->f0xf0_8 = v8 | 1;
    }
    if ((uint8_t)sub_1453b65a0(sub_144da3240(a1->f0x40_64), 30) != 0) {
        v9 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 30)   + 156);
        v10 = (struct s_14453b3e0_37 *)sub_144eb3750(v9);
        if (v10 != NULL) {
            v11 = sub_1403a7840(v10->f0x9c_32, 0);
            v12 = (struct s_144ec35b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 0);
            if (v11 == 0) {
                sub_1456c7140(v12, -1.0f, 1);
            } else {
                sub_144ec35b0(v12, 30, 0);
            }
        }
    }
    v13 = (uint8_t)sub_1453b65a0(sub_144da3240(a1->f0x40_64), 29);
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = (*(uint8_t *)(a1->f0xc0_64 + 12) & 2) >> 1;
    }
    v15 = a1->f0x9c_32;
    if (v15 <= 7) {
        switch ((uint64_t)v15) {
        case 0:
            a1->f0xb0_32 = 0;
            v16 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 29)   + 156);
            sub_14453bfc0(v16);
            break;
        case 1:
            ((void (*)(FD_ANYARGS))sub_140a86510)(a1, 29);
            break;
        case 2: case 3: case 4: case 5:
            v17 = (void *)a1 + 144;
            if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v17, 29)   == 0 || (*(uint8_t *)(a1->f0xc0_64 + 12) & 1) == 0 || (a1->f0xf0_8 & 1) == 0) {
                v18 = v15 - 2;
                if (v18 > 3) {
                    v19 = v15;
                } else {
                    switch ((uint64_t)v18) {
                    case 0:
                        sub_140a86220(a1);
                        break;
                    case 1:
                        sub_140a863e0(a1);
                        break;
                    case 2:
                        sub_14453bee0(a1);
                        break;
                    case 3:
                        sub_140a863a0(a1);
                        break;
                    default:
                        __unreachable();
                    }
                    v20 = a1->f0x9c_32;
                    if (v20 != 2) {
                        v19 = v20;
                    } else {
                        if (((v13 ^ 1) | (sub_144da31b0(v17) == 0)) == 0 && (a1->f0xf0_8 & 1) != 0) {
                            a1->f0xd4_32 = 0;
                            a1->f0xd8_8 = 1;
                            v21 = (void *)sub_144da31b0(v17);
                            v22 = *(ptr_u *)v21;
                            VTCALL(v22, 3)(v21, 0xfea29a5, v22);
                            sub_1404fea20(sub_144da31b0(v17), 0xa27f482b, (void *)a1 + 180);
                            v23 = 7;
                            sub_140a86700(a1, v23);
                            break;
                        }
                        v19 = 2;
                    }
                }
                if (((v19 == 4) | v14 | ((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) == 0)) == 0) {
                    v24 = (struct s_1409519a0_0 *)sub_144da31b0(v17);
                    if (v24 != NULL) {
                        sub_1409519a0(v24, 1, 0x7585d45d);
                    }
                    v25 = a1->f0x98_32;
                    if ((v25 & 0xfffffffd) != 0 || a1->f0x9c_32 != 3) {
                        v26 = 4;
                        sub_140a86700(a1, v26);
                        break;
                    }
                    v27 = 4;
                    v28 = v25;
                } else {
                    if (((v14 ^ 1) | (v19 == 3)) != 0) break;
                    v29 = (struct s_1409519a0_0 *)sub_144da31b0(v17);
                    if (v29 != NULL) {
                        sub_1409519a0(v29, 1, 0x7585d45d);
                    }
                    v30 = a1->f0x98_32;
                    if ((v30 & 0xfffffffd) != 0) {
                        v31 = 3;
                        sub_140a86700(a1, v31);
                        break;
                    }
                    if (a1->f0x9c_32 != 4) {
                        v32 = 3;
                        sub_140a86700(a1, v32);
                        break;
                    }
                    v27 = 3;
                    v28 = v30;
                }
                sub_140a86700(a1, v27);
                a1->f0x98_32 = v28;
            } else {
                a1->f0xac_32 = a1->f0xac_32 + 1;
                sub_1404fea20(sub_144da31b0(v17), 0xa27f482b, (void *)a1 + 180);
                v33 = 6;
                sub_140a86700(a1, v33);
            }
            break;
        case 6:
            v34 = a1->f0xec_8;
            v35 = v34;
            if (v34 == 1) {
                v36 = a1->f0xe8_f32 + *(float_u *)&g_14abbef4c;
                a1->f0xe8_f32 = v36;
                if (v36 > a1->f0xe4_f32) {
                    a1->f0xec_8 = 0;
                    v35 = 0;
                }
            }
            v37 = *(uint8_t *)(a1->f0xc0_64 + 12);
            if ((v37 & 2) == 0 || (a1->f0xf0_8 & 1) == 0) {
                if (v35 == 0) {
                    v38 = (void *)a1 + 144;
                    v39 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v38, 29);
                    if (v39 != NULL) {
                        v40 = *(ptr_u *)v39;
                        VTCALL(v40, 3)(v39, 0xfea29a5, v40);
                    }
                    if (sub_144da31b0(v38) == 0) {
                        if ((int32_t)a1->f0xac_32 >= 1) {
                            v41 = (struct s_1451fcd90_0 *)a1->f0xf8_64;
                            v42 = (uint32_t)sub_1451fcdb0(v41);
                            if (v42 == 0) {
                                local_68 = 0xffffffffffffffff;
                            } else if (v41 == NULL) {
                                local_68 = 0xffffffffffffffff;
                            } else {
                                v43 = 0;
                                v44 = v42 - 1;
                                do {
                                    v45 = (uint32_t)(v43 + v44) >> 1;
                                    v46 = (uint32_t)sub_1451fcd90(v41, v45);
                                    if (v46 < 0xfbe965) {
                                        v43 = v45 + 1;
                                    } else {
                                        if (v46 == 0xfbe965) {
                                            sub_145213f90(&local_68, v41, a1->f0x104_32, v45);
                                            goto L_b152;
                                        }
                                        v44 = v45 - 1;
                                    }
                                } while ((int32_t)v43 <= (int32_t)v44);
                                local_68 = 0xffffffffffffffff;
                            }
                        L_b152:
                            sub_140a86650(a1, local_68, 1);
                            v47 = (void *)sub_144da31b0(v38);
                            if (v47 != NULL) {
                                v48 = *(ptr_u *)v47;
                                VTCALL(v48, 3)(v47, 0x68c49a4a, v48);
                            }
                            a1->f0xac_64 = v_add32x4((uint128_t)a1->f0xac_64, 0x1ffffffff);
                            break;
                        }
                    }
                    v49 = (void *)sub_144da31b0(v38);
                    if (v49 != NULL) {
                        v50 = *(ptr_u *)v49;
                        VTCALL(v50, 3)(v49, 0xccb57927, v50);
                    }
                    v51 = sub_144da31b0(v38);
                    v52 = (struct s_14453b3e0_33 *)a1->f0xc0_64;
                    if (v51 != 0 && (v52->f0xc_8 & 0x40) != 0 && (a1->f0xf0_8 & 1) != 0) {
                        sub_1404fea20(sub_144da31b0(v38), 0xa27f482b, (void *)a1 + 180);
                        sub_1409519a0(sub_144da31b0(v38), 1, 0x7585d45d);
                        v52 = (struct s_14453b3e0_33 *)a1->f0xc0_64;
                    }
                    if ((v52->f0xc_8 & 1) != 0 && (a1->f0xf0_8 & 1) != 0) {
                        a1->f0xac_32 = a1->f0xac_32 + 1;
                    }
                    if (sub_144da31b0(v38) == 0 && (v52->f0xc_8 & 0x20) == 0 && (int32_t)a1->f0xac_32 <= 0) goto L_b127;
                } else if ((v37 & 1) == 0 || (a1->f0xf0_8 & 1) == 0) {
                    v53 = (void *)a1 + 144;
                    v54 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v53, 29);
                    v55 = v54 == NULL;
                    if (((v13 ^ 1) | v55) != 0) {
                        if (!v55) {
                            v56 = *(ptr_u *)v54;
                            ((fn_t)v56->f0x18_64)(v54, 0xfea29a5, v56);
                        }
                    } else {
                        a1->f0xe8_32 = 0;
                        a1->f0xec_8 = 1;
                        v57 = (void *)sub_144da31b0(v53);
                        v58 = *(ptr_u *)v57;
                        ((fn_t)v58->f0x18_64)(v57, 0xfea29a5, v58);
                    }
                } else {
                    a1->f0xe8_32 = 0;
                }
            } else {
                v59 = (void *)a1 + 144;
                v60 = (struct s_1404fea20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v59, 29);
                if (v60 != NULL) {
                    sub_1404fea20(v60, 0xa27f482b, (void *)a1 + 180);
                }
                v61 = (struct s_1451fcd90_0 *)a1->f0xf8_64;
                v62 = (uint32_t)sub_1451fcdb0(v61);
                if (v62 == 0) {
                    local_60 = 0xffffffffffffffff;
                } else if (v61 == NULL) {
                    local_60 = 0xffffffffffffffff;
                } else {
                    v63 = 0;
                    v64 = v62 - 1;
                    do {
                        v65 = (uint32_t)(v63 + v64) >> 1;
                        v66 = (uint32_t)sub_1451fcd90(v61, v65);
                        if (v66 < 0x4a640570) {
                            v63 = v65 + 1;
                        } else {
                            if (v66 == 0x4a640570) {
                                sub_145213f90(&local_60, v61, a1->f0x104_32, v65);
                                goto L_b131;
                            }
                            v64 = v65 - 1;
                        }
                    } while ((int32_t)v63 <= (int32_t)v64);
                    local_60 = 0xffffffffffffffff;
                }
            L_b131:
                sub_141acbaa0(a1, local_60, 1, 0);
                a1->f0xe8_32 = 0;
                a1->f0xec_8 = 1;
                v67 = (void *)sub_144da31b0(v59);
                if (v67 == NULL) {
                    a1->f0xac_32 = 1;
                } else {
                    v68 = *(ptr_u *)v67;
                    VTCALL(v68, 3)(v67, 0xfea29a5, v68);
                    v69 = (void *)sub_144da31b0(v59);
                    v70 = *(ptr_u *)v69;
                    VTCALL(v70, 3)(v69, 0x5d799ea0, v70);
                    a1->f0xac_32 = 1;
                }
            }
            break;
        case 7:
            if (a1->f0xd8_8 == 1) {
                v71 = a1->f0xd4_f32 + *(float_u *)&g_14abbef4c;
                a1->f0xd4_f32 = v71;
                if (v71 > a1->f0xd0_f32) {
                    a1->f0xd8_8 = 0;
                }
            }
            if ((*(uint8_t *)(a1->f0xc0_64 + 12) & 1) != 0 && (a1->f0xf0_8 & 1) != 0) {
                if ((uint8_t)sub_1453b65a0(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 29), 29) == 0) {
                    a1->f0xac_32 = a1->f0xac_32 + 1;
                    v72 = (struct s_1404fea20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)((void *)a1 + 144, 29);
                    if (v72 != NULL) {
                        sub_1404fea20(v72, 0x68c49a4a, (void *)a1 + 180);
                    }
                    a1->f0xd8_8 = 0;
                    a1->f0xd4_32 = 0;
                    a1->f0xe8_32 = 0;
                    a1->f0xec_8 = 1;
                    v73 = 6;
                    sub_140a86700(a1, v73);
                    break;
                }
            }
            v74 = (void *)a1 + 144;
            v75 = ((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v74, 29);
            v76 = v13 ^ 1;
            if (((v75 != 0) | v76) == 0) {
                v77 = (struct s_1451fcd90_0 *)a1->f0xf8_64;
                v78 = (uint32_t)sub_1451fcdb0(v77);
                if (v78 == 0) {
                    local_70 = 0xffffffffffffffff;
                } else if (v77 == NULL) {
                    local_70 = 0xffffffffffffffff;
                } else {
                    v79 = 0;
                    v80 = v78 - 1;
                    do {
                        v81 = (uint32_t)(v79 + v80) >> 1;
                        v82 = (uint32_t)sub_1451fcd90(v77, v81);
                        if (v82 < 0xe7046a66) {
                            v79 = v81 + 1;
                        } else {
                            if (v82 == 0xe7046a66) {
                                sub_145213f90(&local_70, v77, a1->f0x104_32, v81);
                                goto L_b90;
                            }
                            v80 = v81 - 1;
                        }
                    } while ((int32_t)v79 <= (int32_t)v80);
                    local_70 = 0xffffffffffffffff;
                }
            L_b90:
                sub_141acbaa0(a1, local_70, 1, 0);
                v83 = (void *)sub_144da31b0(v74);
                if (v83 != NULL) {
                    v84 = *(ptr_u *)v83;
                    VTCALL(v84, 3)(v83, 0x5d799ea0, v84);
                }
            }
            v85 = sub_144da31b0(v74) == 0;
            if ((v76 | v85) != 0) {
                if (v85) goto L_b96;
            } else {
                a1->f0xd4_32 = 0;
                a1->f0xd8_8 = 1;
            }
            v86 = (void *)sub_144da31b0(v74);
            v87 = *(ptr_u *)v86;
            VTCALL(v87, 3)(v86, 0xfea29a5, v87);
        L_b96:
            if ((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) != 0) {
                v88 = (struct s_1409519a0_0 *)sub_144da31b0(v74);
                if (v88 == NULL) {
                    v89 = 3;
                    sub_140a86700(a1, v89);
                } else {
                    sub_1409519a0(v88, 1, 0x7585d45d);
                    v90 = 3;
                    sub_140a86700(a1, v90);
                }
            } else {
                if (a1->f0xd8_8 == 1) {
                    if (sub_144da31b0(v74) != 0) break;
                }
                if (a1->f0x98_32 == 0) goto L_b127;
                v91 = 2;
                sub_140a86700(a1, v91);
            }
            break;
        default:
            __unreachable();
        }
    }
L_b105:
    v92 = (void *)a1 + 144;
    v93 = (struct s_14453b3e0_39 *)sub_144da31b0(v92);
    if (v93 != NULL) {
        v94 = v93->f0xd4_16;
        if (v94 == 0xffff) {
            v95 = 0;
        } else {
            v95 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v93->f0x7e_8 * 0x8ad0 + 0x8ac0) + v94 * *(uint32_u *)&g_14ab73a8c + 1504);
        }
        v96 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        if ((uint8_t)sub_1409acd90(v96, v95) != 0) {
            sub_1409519a0(sub_144da31b0(v92), 1, 0x7585d45d);
        }
    }
    v97 = (void *)a1 + 104;
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(a1->f0x40_64), 15,   &v98);
    sub_144edcae0(v97, v98);
    v99 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(a1->f0x40_64), 16,   &v100);
    return sub_1450de3c0(v97, v100, v99);
L_b127:
    v101 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    sub_14453bfc0(v101);
    v102 = 0;
    sub_140a86700(a1, v102);
    goto L_b105;
}

void sub_14453bee0(struct class_14662dfd0 *a1)
{
    uint64_t v1, v6;
    struct s_14453bee0_34 *v2;
    uint8_t v3;
    uint32_t v4;
    void *v5;
    uint64_t local_20;
    uint64_t local_18;

    if ((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) == 0) {
        if (a1->f0x98_32 == 0) {
            v1 = 6;
        } else {
            v1 = 2;
        }
        sub_140a86700(a1, v1); return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    v3 = v2->f0x1c_32;
    v4 = v2->f0x20_32;
    if (a1->f0xb8_8 != 1) {
        sub_145213fe0(v3, v4, &local_20);
        sub_141acbaa0(a1, local_20, 1, 0); return;
    }
    sub_145213fe0(v3, v4, &local_18);
    sub_141acbaa0(a1, local_18, 1, 0);
    v5 = (void *)sub_144da31b0((void *)a1 + 144);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint64_u *)(*(uint64_u *)v5 + 24);
    ((fn_t)v6)(v5, 0x5d799ea0, v6); return;
}

void sub_14453bfc0(uint32_t a1)
{
    struct s_14453bfc0_32 *v1;

    v1 = (struct s_14453bfc0_32 *)sub_144e9dbe0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451ba590(v1->f0x60_8) != 0) {
            sub_1419b8030(v1, 8, 0, 1); return;
        }
    }
    return;
}
