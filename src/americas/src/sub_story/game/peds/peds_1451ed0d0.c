#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_144f80780.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451edaf0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1451ed0d0(struct s_1451ed0d0_0 *a1, struct s_1451ed0d0_1 *a2, struct s_1451ed0d0_2 *a3, struct s_1451ed0d0_3 *a4)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v13, v18, v33, v34;
    struct s_1451ed0d0_33 *v2, *v44;
    void *v4, *v5, *v47;
    uint32_t v6, v14, v16, v17, v20, v21, v23, v25, v31, v35, v38, v43, v46, v49, v50, v55, v58, v60,
        v63, v64;
    bool v7, v15, v42;
    struct s_1451ed0d0_34 *v8;
    struct s_1451ed0d0_41 *v9;
    uint64_t v10, v11, v22, v24, v26, v28, v29, v30, v32, v36, v39, v40, v48, v54, v57, v62, v65;
    struct s_140330b10_0 *v19;
    struct s_140330a40_0 *v27;
    struct s_1451ed0d0_35 *v37;
    struct s_1451ed0d0_48 *v41;
    struct s_1451ed0d0_36 *v45;
    struct s_1451ed0d0_43 *v51;
    struct s_1451ed0d0_44 *v52;
    struct s_1451ed0d0_37 *v53;
    struct s_1451ed0d0_38 *v56;
    struct s_1451ed0d0_39 *v59;
    uint128_t v61;
    uint64_t local_c8;
    uint8_t local_b2;
    uint8_t local_b1[25];
    uint8_t local_98[18];
    uint8_t local_80[60];

    v1 = a2->f0x156_8;
    v2 = (struct s_1451ed0d0_33 *)((rbp & 0xffffffffffffff00) | v1);
    v3 = v1 == 1;
    if ((((void *)a2 == a3) & v3) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = v4 + 156;
    v6 = *(uint32_u *)v5;
    *(uint64_u *)&local_b1[9] = sub_144e63d10(v6);
    v7 = a4 == NULL;
    if (!v7 && ((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1) {
        v8 = (struct s_1451ed0d0_34 *)sub_1450ed6c0(v6);
        if (__builtin_expect(!!(v8 != NULL && ((v8->f0x10_64 == 0) | v3) == 0 && (a2->f0x18_8 & 1) == 0), 0)) {
            v9 = *(ptr_u *)&local_b1[9];
            v10 = sub_1450021f0(v9->f0x234_32, v9->f0xb30_32);
            if (v10 != 0) {
                if (v10 == sub_144f515e0(a4)) {
                    return 0;
                }
            }
        }
    }
    v11 = sub_140330cb0(a1, a4, a3);
    if (__builtin_expect(!!(a2->f0x156_8 == 1), 0)) {
        v12 = 0;
    } else {
        v12 = 1;
        if ((*(uint8_t *)(v4 + 232) & 2) == 0 && (a2->f0x18_8 & 0x20) == 0 && (*(uint8_t *)(v4 + 54) & 6) == 0) {
            v13 = *(uint8_t *)(v4 + 49);
            if ((v13 & 1) == 0) {
                if (__builtin_expect(!!((v13 & 0x40) != 0), 0)) {
                    v14 = a1->f0x10_32;
                    if ((v14 >> 12) & 1) {
                        v12 = 0;
                    } else {
                        v12 = !((v14 >> 14) & 1);
                    }
                } else {
                    v12 = 0;
                }
            }
        }
    }
    v15 = (uint8_t)v11 != 0;
    if (!v15) {
        if (__builtin_expect(!!(v12 == 0), 1)) {
            v16 = a1->f0x4ac_32;
            if ((v16 & 0xf) != 1) {
                if ((int32_t)(v16 << 28) >> 28 != 0) goto L_b16;
                v17 = *(uint32_u *)v5;
                if ((uint8_t)sub_144f80780(v17) != 0) {
                    if (*(int8_t *)(sub_144eda820(v17) + 21) < 0) goto L_b16;
                }
            }
        }
        v18 = a3->f0x155_8;
        if (v18 == 10) {
            if (v7) {
                return 0;
            }
        } else if (((a4 != NULL) & (v18 == 14)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144eaa590(a4->f0x9c_32) == 0) {
            return 0;
        }
    }
L_b16:
    if (__builtin_expect(!!((uint8_t)sub_1451edaa0(v4) == 0), 0)) {
        if ((uint8_t)sub_1451edaf0(a1, a2, a3, v4, a4) != 0) {
            return 0;
        }
    }
    if ((a1->f0x4ac_32 & 0xf) != 2) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_140330b10_0 *)sub_144f59270(a1);
    if ((uint8_t)sub_140330b10(v19) != 0) {
        if ((uint8_t)sub_140331850(v19, a3) != 0) {
            return 0;
        }
    }
    v20 = (rbp & 0xffffffffffffff00) | 1;
    if (v7) {
        v21 = a3->f0x155_8;
        if (__builtin_expect(!!((v21 & 0xfffffffe) != 2), 0)) {
            if (v21 - 11 > 5) {
                v22 = 0;
                goto L_b50;
            }
        }
        if (__builtin_expect(!!((a3->f0xf9_8 & 0x20) == 0), 1)) {
            v22 = 0;
        } else if ((uint8_t)sub_1403313a0(*(uint64_u *)&local_b1[9], a3, 0) == 0) {
            v22 = 0;
        } else {
            v22 = sub_1403311d0(a1, v4, a3, 17, 0);
        }
    } else {
        v23 = (uint32_t)a4->f0x30_8 - 1;
        if (__builtin_expect(!!(v23 > 3), 0)) {
            v22 = 0;
        } else {
            switch ((uint64_t)v23) {
            case 0:
                if ((*(uint8_t *)(*(uint64_u *)&local_b1[9] + 564) & 4) != 0) {
                    return v20;
                }
                v22 = 0;
                break;
            case 1:
                if (v15) {
                    return v20;
                }
                local_c8 = (uint64_t)a4;
                v24 = 10;
                goto L_b48;
            case 2:
                v25 = a4->f0x9c_32;
                *(ptr_u *)&local_b1[1] = a3;
                v26 = sub_1450f21c0(v25);
                v27 = *(ptr_u *)&g_14ab56e38;
                *(uint64_u *)&local_b1[17] = v26;
                if ((uint8_t)sub_140330a40(v27, a4) != 0) {
                    v28 = sub_1437adc80(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
                    v29 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
                } else {
                    v29 = 0;
                }
                v30 = sub_144e52750(a4, __noarg, __noarg, __noarg);
                v31 = *(uint32_u *)v5;
                local_b2 = (uint8_t)sub_144db7b40(v31);
                v2 = (struct s_1451ed0d0_33 *)sub_144f12500(v31);
                v32 = sub_144ef6280(v31);
                v33 = 1;
                if ((v2->f0x217_8 & 0x20) == 0) {
                    if (v32 == 0) {
                        v33 = 0;
                    } else if ((*(uint8_t *)(v32 + 40) & 4) == 0) {
                        v33 = (*(uint8_t *)(v32 + 180) & 4) >> 2;
                    }
                }
                if (__builtin_expect(!!(v15), 1)) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                v34 = (uint8_t)v29 | (uint8_t)v30;
                v35 = (v29 & 0xffffffffffffff00) | v34;
                if (__builtin_expect(!!(v34 != 0), 0)) {
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v36 = sub_144e23920(v31);
                        if (((uint8_t)v36 | local_b2) != 1) goto L_1451ed2ef;
                    }
                    if (__builtin_expect(!!((a1->f0x14_8 & 2) == 0), 0)) {
                        v37 = *(ptr_u *)&local_b1[17];
                        if (local_b2 != 0) {
                            if ((uint8_t)sub_140332370(a1, v4, *(uint64_u *)&local_b1[1], 8, 0) != 0) {
                                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                            }
                        }
                        if (__builtin_expect(!!(v37 == NULL), 1)) {
                            v38 = 14;
                        } else if ((uint8_t)sub_144ead4e0(v37->f0x8_64, v37->f0x28_64) != 0) {
                            v38 = 16;
                        } else {
                            v38 = 14;
                        }
                        v39 = sub_140332370(a1, v4, *(uint64_u *)&local_b1[1], v38, a4);
                        goto L_b95;
                    }
                }
            L_1451ed2ef:
                v37 = *(ptr_u *)&local_b1[17];
                if (__builtin_expect(!!((*(uint8_t *)(v4 + 237) & 1) != 0), 0)) {
                    if ((a1->f0x18_8 & 4) == 0) {
                        v39 = 0;
                    } else {
                        v2 = (struct s_1451ed0d0_33 *)(uint64_t)v35;
                        if (__builtin_expect(!!(sub_140380320(v31) != 0), 0)) {
                            v39 = 0;
                        } else {
                            if (v37 == NULL) {
                                v40 = 48;
                            } else {
                                v41 = *(ptr_u *)&local_b1[17];
                                v40 = (uint8_t)sub_144ead4e0(v41->f0x8_64, v41->f0x28_64) != 0 ? (uint32_t)15 : 48;
                            }
                            v39 = sub_140332370(a1, v4, *(uint64_u *)&local_b1[1], v40, a4);
                            v37 = *(ptr_u *)&local_b1[17];
                            v35 = (uint32_t)(uint64_t)v2;
                        }
                    }
                } else {
                    v39 = 0;
                }
            L_b95:
                if ((uint8_t)v39 != 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                v42 = v37 == NULL;
                if (v42) {
                    v43 = *(uint32_u *)v5;
                    v44 = NULL;
                } else {
                    v45 = *(ptr_u *)&local_b1[1];
                    v46 = *(uint32_u *)v5;
                    v47 = (void *)v37->f0x28_64;
                    v44 = (struct s_1451ed0d0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v47 == v45));
                    if (__builtin_expect(!!(v47 == v45 && v45->f0x156_8 == 1), 1)) {
                        if ((uint8_t)sub_144ed25d0(v46) != 0) {
                            v2 = v44;
                            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        }
                        if (__builtin_expect(!!(local_b2 != 0), 0)) {
                            if ((uint8_t)sub_140332370(a1, v4, *(uint64_u *)&local_b1[1], 8, 0) != 0) {
                                v2 = v44;
                                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                            }
                        }
                        a3 = *(ptr_u *)&local_b1[1];
                        v48 = (uint32_t)(uint8_t)v35 + 15;
                        if (__builtin_expect(!!((uint8_t)sub_140332370(a1, v4, a3, v48, a4) != 0), 0)) {
                            v2 = v44;
                            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_1403313a0(*(uint64_u *)&local_b1[9], a3, 0) != 0) {
                            if ((uint8_t)sub_1403311d0(a1, v4, a3, v48, a4) != 0) {
                                v2 = v44;
                                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                            }
                        }
                        v49 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        if ((v37->f0x4ac_32 & 0xf) != 3) {
                            v22 = 0;
                            break;
                        }
                        v50 = a4->f0x9c_32;
                        if ((uint8_t)sub_144f474e0(v50, 0) == 0) {
                            v22 = 0;
                            break;
                        }
                        v51 = (struct s_1451ed0d0_43 *)sub_1452f0240(*(uint64_u *)(sub_144da10f0(v50) + 1616));
                        if (v51 == NULL) {
                            v22 = 0;
                            break;
                        }
                        v52 = (struct s_1451ed0d0_44 *)v51->f0x5f0_64;
                        if (v52 == NULL) {
                            v22 = 0;
                            break;
                        }
                        if (*(uint8_t *)((void *)v52 + (uint64_t)v52->f0x180_32 * 320 + 400) == 0) {
                            v22 = 0;
                            break;
                        }
                        if ((v51->f0xa9b_8 & 2) != 0) {
                            v22 = 0;
                            break;
                        }
                        return v49;
                    }
                    v43 = v46;
                }
                v53 = (struct s_1451ed0d0_37 *)sub_144fa1860(v43);
                v54 = sub_144e70fe0(v43);
                a3 = *(ptr_u *)&local_b1[1];
                if (((v53 == NULL) | ((uint8_t)v54 ^ 1)) == 0 && (int8_t)v53->f0xe42_8 <= -1) {
                    if ((uint8_t)(uint64_t)v44 != 0 || (*(uint8_t *)(v4 + 54) & 6) != 0 || (*(uint8_t *)(v4 + 49) & 0x41) != 0) {
                        v2 = v44;
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)sub_140332370(a1, v4, a3, 8, a4) != 0) {
                        v2 = v44;
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
                if (__builtin_expect(!!(((local_b2 ^ 1) | v42) == 0), 1)) {
                    if ((uint8_t)sub_140330b10(sub_144f59270(v37)) != 0) {
                        if ((uint8_t)sub_140332370(a1, a4, a3, 34, 0) != 0) {
                            v2 = v44;
                            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v55 = a4->f0x9c_32;
                v56 = (struct s_1451ed0d0_38 *)sub_144f03110(v55);
                if (__builtin_expect(!!(v56 != NULL), 0)) {
                    v57 = sub_14296bbb0(v56->f0x50_32);
                    if ((local_b2 & (uint8_t)v57) != 1) {
                        v58 = v55;
                    } else {
                        if ((uint8_t)sub_140332370(a1, v4, a3, 8, a4) != 0) {
                            v2 = v44;
                            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        }
                        v58 = a4->f0x9c_32;
                        a3 = *(ptr_u *)&local_b1[1];
                    }
                } else {
                    v58 = v55;
                }
                v59 = (struct s_1451ed0d0_39 *)sub_144fab120(v58);
                v60 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                if (v59 != NULL) {
                    if ((uint8_t)sub_140333a20(v59->f0x8_64, *(uint64_u *)(v4 + 32), *(uint32_u *)v5) == 0) {
                        v22 = 0;
                    } else {
                        v22 = sub_140332370(a1, v4, a3, 13, a4);
                        v20 = v60;
                    }
                } else {
                    v22 = 0;
                }
                break;
            case 3:
                if (v15) {
                    return v20;
                }
                if ((uint8_t)sub_1403313a0(*(uint64_u *)&local_b1[9], a3, 0) != 0) {
                    local_c8 = (uint64_t)a4;
                    v24 = 17;
                    goto L_b48;
                }
                v22 = sub_1403319a0(a1, a3);
                break;
            default:
                __unreachable();
            }
        }
    }
L_b50:
    if ((uint8_t)v22 != 0) {
        return v20;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v61 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_80[32] = v61;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 34;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(local_80);
    *(uint8_t *)local_b1 = 0;
    *(uint64_u *)local_98 = a1->f0x28_64;
    *(uint64_u *)&local_98[8] = 0xffffffff00000000;
    *(uint16_u *)&local_98[16] = 1;
    v62 = sub_140441670(a3, 0xffffffff00000000, local_98);
    v63 = a3->f0x155_8;
    v64 = (v62 & 0xffffffffffffff00) | ((uint8_t)v62 ^ 1);
    if (__builtin_expect(!!((v63 & 0xfffffffe) == 2 || v63 - 11 < 6), 0)) {
        v65 = a3->f0x1b8_8 ^ 1;
    } else {
        v65 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403309d0(a1, a3, v64, (uint8_t)v65 & 1, local_b1, 0) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140332720(v4, local_80, 0, 0) != 0) {
        return (v65 & 0xffffffffffffff00) | 1;
    }
    return 0;
L_b48:
    if ((uint8_t)sub_1403311d0(a1, v4, a3, v24, local_c8) != 0) {
        return v20;
    }
    v22 = sub_1403319a0(a1, a3);
    goto L_b50;
}

uint32_t sub_1451eda70(struct s_1451eda70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 > 49 || !(((uint64_t)0x30004022ffe00 >> ((uint64_t)v1 & 0x3f)) & 1)) {
        a1->f0x39_8 = a1->f0x39_8 & 0xbf;
        return v1;
    }
    a1->f0x39_8 = a1->f0x39_8 | 0x40;
    return v1;
}

int8_t sub_1451edaa0(struct s_1451edaa0_0 *a1)
{
    struct s_140560b60_0 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_140560b60_0 *)sub_144e58980(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint8_t)sub_140560b60(v1, a1, 7);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}
