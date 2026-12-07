#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4c380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f50.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/physics/physics_1446907b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

int32_t sub_140a4c380(struct class_14665a4f0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v6, v35, v38, v44, v46, v49, v51, v54, v56, v72;
    struct s_140a4c380_33 *v2;
    struct s_140a4c380_34 *v3;
    struct s_140a4c380_35 *v4;
    struct s_144edb730_0 *v5;
    struct s_140a4c380_36 *v7;
    float v8, v59, v69, v70, v73;
    struct s_140a4c380_48 *v9;
    struct s_140a4c380_50 *v10;
    struct s_140a4c380_51 *v11;
    struct s_1446907b0_0 *v12;
    struct s_1446907b0_0 *v13;
    struct s_1446907b0_0 *v14;
    struct s_1446907b0_0 *v15;
    struct s_1446907b0_0 *v16;
    struct s_1446907b0_0 *v17;
    struct s_1446907b0_0 *v18;
    struct s_1446907b0_0 *v19;
    struct s_1446907b0_0 *v20;
    struct s_1446907b0_0 *v21;
    struct s_1446907b0_0 *v22;
    struct s_1446907b0_0 *v23;
    struct s_1446907b0_0 *v24;
    struct s_1446907b0_0 *v25;
    struct s_1446907b0_0 *v26;
    struct s_1446907b0_0 *v27;
    struct s_1446907b0_0 *v28;
    struct s_1446907b0_0 *v29;
    struct s_1446907b0_0 *v30;
    struct s_1446907b0_0 *v31;
    struct s_140a4c380_49 *v32;
    struct s_1401141c0_0 *v33;
    uint64_t v34, v36, v43, v48, v52, v55, v62, v64, v65, v66, v71;
    uint128_t v37, v57, v58, v60, v61, v74, v75, v76, v77;
    struct s_140a4c380_38 *v39;
    struct s_140a4c380_39 *v40;
    struct s_140a4c380_40 *v41;
    struct s_1401141c0_0 *v42;
    struct s_140a4c380_41 *v45;
    uint8_t v47, v67;
    struct s_140a4c380_43 *v50;
    uint16_t v53;
    void *v63;
    bool v68;
    struct s_140a4c380_46 *v78;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_140a4c380_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140a4c380_34 *)a1->f0x10_64;
    if ((uint8_t)sub_1400825f0(v3) != 0) {
        return 0;
    }
    v4 = (struct s_140a4c380_35 *)sub_14026a8d0(v3, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v4 != NULL && (uint8_t)(v4->f0xfa_8 - 9) <= 2) {
        if (sub_1451ae730(v2, __noarg, __noarg, __noarg) == (uint64_t)v4) {
            return 0;
        }
    }
    v5 = (struct s_144edb730_0 *)sub_144fa1860(v3->f0x9c_32);
    if (((v3->f0xe8_32 >> 18) & 0xf) - 1 < 5) {
        if (v5 == NULL) goto L_b52;
    } else {
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144edb730(v5, 156) == 0) goto L_b8;
    }
    if ((uint8_t)sub_144edb730(v5, 154) == 0) {
    L_b52:
        if ((a1->f0x9fb_32 & 0x10001000) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
L_b8:
    if (((v3->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144edb730(v5, 155) == 0) {
            return 0;
        }
    }
    if (a1->f0x68_32 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_140a4c380_36 *)a1->f0x20_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            if ((v7->f0xd0_32 & 0x7ff) == 137) {
                v8 = *(float_u *)&g_14a950aa4;
                if (!(a1->f0x818_f32 >= v8)) {
                    if (!(a1->f0x81c_f32 >= v8)) goto L_b18;
                }
                v9 = (struct s_140a4c380_48 *)sub_144e63d10(v2->f0x9c_32);
                if (v9 != NULL && (v9->f0xb79_8 & 8) != 0) {
                    v10 = (struct s_140a4c380_50 *)sub_1450021b0(v9->f0x688_64);
                    if (v10 != NULL && v10->f0x30_8 == 2) {
                        if ((uint8_t)sub_1446907b0(v3, v10) != 0) goto L_b18;
                        v11 = (struct s_140a4c380_51 *)sub_140af88a0(v3);
                        if (v11 != NULL) {
                            v12 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x20_32);
                            if ((((void *)v12 == v3) | (v12 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v12, v10) != 0) goto L_b18;
                            }
                            v13 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xe0_32);
                            if ((((void *)v13 == v3) | (v13 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v13, v10) != 0) goto L_b18;
                            }
                            v14 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x1a0_32);
                            if ((((void *)v14 == v3) | (v14 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v14, v10) != 0) goto L_b18;
                            }
                            v15 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x260_32);
                            if ((((void *)v15 == v3) | (v15 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v15, v10) != 0) goto L_b18;
                            }
                            v16 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x320_32);
                            if ((((void *)v16 == v3) | (v16 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v16, v10) != 0) goto L_b18;
                            }
                            v17 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x3e0_32);
                            if ((((void *)v17 == v3) | (v17 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v17, v10) != 0) goto L_b18;
                            }
                            v18 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x4a0_32);
                            if ((((void *)v18 == v3) | (v18 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v18, v10) != 0) goto L_b18;
                            }
                            v19 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x560_32);
                            if ((((void *)v19 == v3) | (v19 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v19, v10) != 0) goto L_b18;
                            }
                            v20 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x620_32);
                            if ((((void *)v20 == v3) | (v20 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v20, v10) != 0) goto L_b18;
                            }
                            v21 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x6e0_32);
                            if ((((void *)v21 == v3) | (v21 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v21, v10) != 0) goto L_b18;
                            }
                            v22 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x7a0_32);
                            if ((((void *)v22 == v3) | (v22 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v22, v10) != 0) goto L_b18;
                            }
                            v23 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x860_32);
                            if ((((void *)v23 == v3) | (v23 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v23, v10) != 0) goto L_b18;
                            }
                            v24 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x920_32);
                            if ((((void *)v24 == v3) | (v24 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v24, v10) != 0) goto L_b18;
                            }
                            v25 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0x9e0_32);
                            if ((((void *)v25 == v3) | (v25 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v25, v10) != 0) goto L_b18;
                            }
                            v26 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xaa0_32);
                            if ((((void *)v26 == v3) | (v26 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v26, v10) != 0) goto L_b18;
                            }
                            v27 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xb60_32);
                            if ((((void *)v27 == v3) | (v27 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v27, v10) != 0) goto L_b18;
                            }
                            v28 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xc20_32);
                            if ((((void *)v28 == v3) | (v28 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v28, v10) != 0) goto L_b18;
                            }
                            v29 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xce0_32);
                            if ((((void *)v29 == v3) | (v29 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v29, v10) != 0) goto L_b18;
                            }
                            v30 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xda0_32);
                            if ((((void *)v30 == v3) | (v30 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v30, v10) != 0) goto L_b18;
                            }
                            v31 = (struct s_1446907b0_0 *)sub_144f3a220(v11->f0xe60_32);
                            if ((((void *)v31 == v3) | (v31 == NULL)) == 0) {
                                if ((uint8_t)sub_1446907b0(v31, v10) != 0) goto L_b18;
                            }
                        }
                    }
                }
                v32 = (struct s_140a4c380_49 *)sub_144ef6110(v3->f0x9c_32);
                if (v32 == NULL) {
                    return 1;
                }
                v33 = (struct s_1401141c0_0 *)sub_144fc0590(v2->f0x9c_32);
                if (v33 == NULL) {
                    return 1;
                }
                v34 = sub_140113ea0(v32);
                sub_1400f1800(v32->f0x128_32, &local_fc);
                v35 = local_fc;
                *(uint128_t *)local_118 = 0;
                v36 = sub_1401141c0(v33, v35, (uint32_t)v34, 0, local_118);
                v6 = ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v36 == 2) {
                    return v6;
                }
                goto L_b19;
            }
        L_b18:
            v6 = 0;
        }
    }
L_b19:
    sub_140a4ce50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), &local_98, v2);
    v37 = local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0) {
        return 0;
    }
    v38 = v3->f0x9c_32;
    v39 = (struct s_140a4c380_38 *)sub_14526f780(v38);
    if (v39 != NULL) {
        v40 = (struct s_140a4c380_39 *)v39->f0x1b80_64;
        if (v40 != NULL && (v40->f0x18_8 & 1) != 0) {
            if ((uint8_t)sub_140876e50(v2, v40) != 0) {
                return 0;
            }
            goto L_b27;
        }
    }
    if ((uint8_t)v6 == 0) {
        v41 = (struct s_140a4c380_40 *)sub_144ef6110(v38);
        if (v41 != NULL) {
            v42 = (struct s_1401141c0_0 *)sub_144fc0590(v2->f0x9c_32);
            if (v42 != NULL) {
                v43 = sub_140113ea0(v41);
                sub_1400f1800(v41->f0x128_32, &local_100);
                v44 = local_100;
                *(uint128_t *)local_118 = 0;
                if ((uint32_t)sub_1401141c0(v42, v44, (uint32_t)v43, 0, local_118) != 2) {
                    return 0;
                }
            }
        }
    }
L_b27:
    v45 = (struct s_140a4c380_41 *)sub_145238d70(v2->f0x9c_32);
    if (v45 == NULL || v45->f0x58_32 == -1 || v45->f0x5c_32 == 0xffff || (v45->f0x78_8 & 1) == 0) {
        v46 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v3->f0xf8_16, 1000.0f, 2500.0f)));
        v47 = 1;
    } else {
        v46 = 1000;
        v47 = 0;
    }
    v48 = sub_140a4ceb0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
    if ((uint32_t)v48 == 0) {
        v49 = 0;
    } else {
        v49 = (uint32_t)sub_144dc06c0((uint32_t)v48);
    }
    v50 = *(ptr_u *)&g_14a9ec5b0;
    *(uint32_u *)local_118 = 0;
    local_11c = 0;
    if ((uint8_t)sub_140a4cf00(v50->f0x8_64, v2, local_118, &local_11c) != 0) {
        v51 = (uint32_t)sub_144dc06c0(*(uint32_u *)local_118);
        v52 = sub_144dc06c0(local_11c);
        v53 = v3->f0xf8_16;
        if ((uint32_t)v52 != v51) {
            if ((uint32_t)v52 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v53, *(uint32_u *)&g_14a950ae8, *(uint32_u *)&g_14a950aec)) * 1000.0f)) {
                return 0;
            }
        } else if (v51 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v53, *(uint32_u *)&g_14a950ae0, *(uint32_u *)&g_14a950ae4)) * 1000.0f)) {
            return 0;
        }
        v49 = v51;
        v46 = v46 - 1000;
    }
    v54 = a1->f0x914_32;
    if (v54 != 0) {
        v55 = sub_144dc06c0(v54);
        v56 = *(uint32_u *)&g_14a950b8c;
        if ((uint32_t)v55 > v56 && v49 > v46) {
            local_d8 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_d8, &local_a8);
            local_e8 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_e8, &local_b8);
            v57 = v_fsub32x4(local_b8, local_a8);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = *(float_u *)&g_14a950ad8;
            v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v61 = (uint128_t)as_u32(v59 * v59);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v62 = sub_144f3aef0(v2->f0x9c_32);
                if (v62 != 0) {
                    v63 = (void *)(v62 + 1232);
                    v64 = sub_14068e100(v63, 6);
                    if ((uint32_t)v64 != 0) {
                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v64, 6)   <= v56) goto L_b36;
                    }
                    v65 = sub_14068e100(v63, 98);
                    if ((uint32_t)v65 == 0) {
                        rbp = v56;
                        sub_1456e7f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v65, 98)   > v56) {
                        rbp = v56;
                        sub_1456e7f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
L_b36:
    v66 = sub_140a4cf70(a1->f0xd8_32, v2);
    v67 = *(uint8_t *)&g_14a950980;
    v68 = (v47 & (uint8_t)v66) == 0;
    v69 = *(float_u *)(v68 ? (uint64_t)&g_14a950978 : (uint64_t)&g_14a95097c);
    v70 = *(float_u *)(v68 ? (uint64_t)&g_14a950984 : (uint64_t)&g_14a950988);
    v71 = sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
    v72 = v71 - 1;
    v73 = f32_fma(v70, (float)(int32_t)((uint32_t)v71 == 0 ? 0 : (v72 < v67 ? v72 : (uint32_t)v67)), v69);
    local_f8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v74 = v_fsub32x4(local_c8, v37);
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = (uint128_t)as_u32(v73 * v73);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v_shuffle32x4(v77, v77, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141088f50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2) == 0) {
        return 0;
    }
    if (v49 > v46) {
        rbp = 0;
        sub_1456e7f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v78 = (struct s_140a4c380_46 *)sub_144e63d10(v2->f0x9c_32);
    if (v78 != NULL && (v78->f0x236_8 & 0x10) != 0) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_140a4ce50(struct s_1453f7240_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = sub_1453f7240(a1, a3);
    if (v2 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v2 + 16);
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_140a4ceb0(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_140a4ceb0_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_140a4ceb0_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x70_32;
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_140a4cf00(struct s_1453f7240_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    struct s_140a4cf00_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_140a4cf00_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint32_u *)a3 = v2->f0x74_32;
        *(uint32_u *)a4 = v2->f0x78_32;
        v3 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a3 != 0);
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_140a4cf70(float a1, struct s_140a4cf70_1 *a2)
{
    void *rbx;
    uint32_t v1, v4, v9, v10;
    struct s_140a4cf70_32 *v2;
    struct s_140a4cf70_33 *v3;
    uint64_t v5, v6, v8, v13;
    void *v7;
    struct s_140a4cf70_36 *v11;
    struct s_140a4cf70_37 *v12;

    v1 = f32_to_i64_trunc(a1 * 1000.0f);
    v2 = (struct s_140a4cf70_32 *)sub_144eda700(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140a4cf70_33 *)v2->f0x640_64;
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            if (v4 != 0) {
                rbx = (void *)v3->f0x8_64;
                v5 = (uint64_t)v4 << 3;
                v6 = 0;
                do {
                    v7 = rbx + v6;
                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v7 + 4)) > v1) goto continue_b5;
                    v8 = sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), *(uint32_u *)v7);
                    if (v8 == 0) goto continue_b5;
                    if (*(int8_t *)(v8 + 182) < 0) goto continue_b5;
                    if ((*(uint8_t *)(v8 + 125) & 1) == 0) {
                        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                        return (uint64_t)rbx;
                    }
                continue_b5:
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
        }
    }
    v9 = 0;
    for (;;) {
        v10 = (uint32_t)sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2);
        rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v9 < v10));
        if (v9 >= v10) {
            return (uint64_t)rbx;
        }
        v11 = (struct s_140a4cf70_36 *)sub_141088f90(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2, v9);
        if (v11 == NULL) goto continue_140a4d01d;
        v12 = (struct s_140a4cf70_37 *)sub_1451e6790(v11->f0x9c_32);
        if (v12 == NULL) goto continue_140a4d01d;
        v13 = sub_1456e7f40(v12->f0x10_64, a2);
        if ((uint32_t)v13 == 0) goto continue_140a4d01d;
        if ((uint32_t)sub_144dc06c0((uint32_t)v13) <= v1) {
            return (uint64_t)rbx;
        }
    continue_140a4d01d:
        v9 = v9 + 1;
    }
}
