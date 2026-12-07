#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/renderer/renderer_141246d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab60.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145876fa0.h"

int32_t sub_1416b2240(struct s_1416b2240_0 *a1, struct s_1416b2240_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4, v9, v12, v37, v38, v44, v50, v53, v55, v56, v59, v62;
    struct s_1416b2240_32 *v3;
    uint64_t v5, v8, v11, v31, v34, v35, v36, v39, v61, v65, v76;
    struct s_1409759f0_0 *v6;
    uint8_t v7, v10, v15, v16, v17, v20, v29, v30, v32, v33, v40, v41, v46, v47, v48, v52, v60, v66;
    bool v13, v14, v63;
    void *v18, *v69, *v75;
    struct s_1416b2240_53 *v19;
    struct s_1416b2240_54 *v21;
    struct s_1416b2240_33 *v22;
    struct s_1416b2240_40 *v23, *v82;
    uint128_t v24, v25, v26, v77, v78, v79;
    float v27, v28, v80, v81;
    struct s_1416b2240_46 *v42;
    struct s_144fb8950_0 *v43;
    struct s_142cfbde0_0 *v45;
    struct s_1416b2240_44 *v49;
    struct s_1416b2240_58 *v51;
    struct s_1416b2240_47 *v54;
    struct s_1416b2240_49 *v57;
    struct s_1416b2240_50 *v58;
    struct s_1416b2240_43 *v64;
    struct s_1416b2240_37 *v67;
    struct s_1416b2240_38 *v68;
    struct s_1416b2240_39 *v70;
    struct s_1416b2240_45 *v71;
    struct s_1416b2240_55 *v72;
    struct s_1416b2240_56 *v73;
    struct s_1416b2240_52 *v74;
    struct s_1416b2240_41 *v83;
    struct s_1416b2240_42 *v84;
    struct s_1416b2240_36 *v85;
    struct s_1416b2240_48 *v86;
    uint8_t local_d9;
    uint64_t local_d8;
    uint8_t local_ce;
    uint8_t local_cd;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    local_c8 = (uint64_t)a3;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1416b2240_32 *)sub_144fa0d70(v1);
        if (v3 != NULL) {
            v4 = v3->f0x80_32;
            if (v4 != -1) {
                return v4;
            }
        }
        v5 = sub_144da10f0(v1);
        v6 = (struct s_1409759f0_0 *)sub_144efadf0(v1);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = sub_1409759f0(v6);
            if (v8 == 0) {
                v7 = 0;
            } else if (v5 == 0 || v8 != (uint64_t)a1) {
                v7 = 0;
            } else {
                v7 = (uint32_t)sub_144e92640(v5 + 288, 338) != -1;
            }
        }
        v9 = a5;
        v10 = (uint8_t)sub_1450a0e20(a2, 0) | v7;
        v11 = sub_144fab120(a2->f0x9c_32);
        local_d8 = v11;
        local_c0 = v5;
        if (v11 != 0) {
            v12 = (uint32_t)sub_1401e76d0(a1->f0x9c_32, a2);
            v13 = v12 == 1;
            v14 = v12 == 4;
            v15 = v14 | v13;
            v16 = v15;
            if (v14 || v13) {
                if (local_c8 == 0) {
                    v17 = 0;
                } else {
                    v18 = *(ptr_u *)(local_c8 + 16);
                    if ((*(uint8_t *)(v18 + 844) & 8) != 0) {
                        v17 = 1;
                    } else {
                        v17 = (*(uint8_t *)(v18 + 850) & 0x20) >> 5;
                    }
                }
                v19 = (struct s_1416b2240_53 *)sub_144da6540(a1->f0x9c_32);
                if (v19 == NULL) {
                    v20 = 0;
                } else {
                    v21 = (struct s_1416b2240_54 *)v19->f0x1078_64;
                    if (v21 == NULL) {
                        v20 = 0;
                    } else {
                        v20 = v21->f0x1bc_32 != 0;
                    }
                }
                v22 = (struct s_1416b2240_33 *)a7;
                if (v20 != 0 || v17 != 1) {
                    v23 = (struct s_1416b2240_40 *)a2->f0x20_64;
                    if (v23 != NULL) {
                        v16 = v15 & (v23->f0x1c8_32 - 3 < 2);
                    }
                }
                local_78 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_78, local_b8);
                local_88 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_88, &local_58);
                v24 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                v29 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32))) > 10.0f) & v16;
                if (((v22 == NULL) | v10) != 0) {
                    v30 = v29;
                    v31 = sub_1450a0e20(a2, a1);
                    v32 = (uint8_t)v31 | v30;
                } else {
                    v33 = v29 & ((v22->f0x3_8 & 4) == 0);
                    v34 = sub_1450a0e20(a2, a1);
                    v32 = (uint8_t)v34 | v33;
                }
            } else {
                v22 = (struct s_1416b2240_33 *)(uint64_t)v9;
                v35 = sub_1450a0e20(a2, a1);
                v32 = (uint8_t)v35 | v16;
            }
        } else {
            if (((uint8_t)v9 & 8) == 0) {
                v32 = 1;
                if ((uint8_t)sub_140cad6d0(a2, a1, (a4 ^ 1) & ((a2->f0xe8_32 & 0x380000) == 0x180000), 0, 0, 1, 1, 1, 0, 0) != 0) {
                    v22 = (struct s_1416b2240_33 *)(uint64_t)v9;
                    goto L_b13;
                }
            }
            v32 = (uint8_t)sub_140cad6d0(a1, a2, ((uint8_t)v9 & 0x10) == 0, 0, 0, 1, 1, 1, 1, 1);
            v22 = (struct s_1416b2240_33 *)(uint64_t)v9;
        }
    L_b13:
        v36 = sub_144fe0120(a2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v37 = a1->f0x9c_32;
        v38 = a2->f0x9c_32;
        local_d9 = v36;
        local_cd = (uint8_t)sub_140c60f00(v37, v38);
        v39 = sub_144ef6280(v37);
        if (v39 != 0) {
            if ((*(uint8_t *)(v39 + 17) & 2) != 0 || (*(uint8_t *)(v39 + 157) & 2) != 0) {
                v40 = (uint8_t)sub_144e52850(v38);
                local_d9 = local_d9 & (v40 ^ 1);
                v32 = v32 | v40;
            }
        }
        if ((uint8_t)sub_144e52850(v38) != 0) {
            v41 = (uint8_t)sub_144e52850(v37);
        } else {
            v41 = 0;
        }
        if (((v41 ^ 1) | a4 | (uint8_t)sub_144e3fa30(v38)) == 0) {
            v42 = (struct s_1416b2240_46 *)sub_144da6540(v38);
            v43 = (struct s_144fb8950_0 *)local_d8;
            if (v42 != NULL) {
                v44 = v42->f0xca4_32;
                if (v44 != 0) {
                    if (*(uint32_u *)&g_14abbef40 < v44 + *(uint32_u *)&g_148765aa4) {
                        return 3;
                    }
                }
            }
        } else {
            v43 = (struct s_144fb8950_0 *)local_d8;
        }
        if (((a4 ^ 1) | (v43 != NULL)) == 0) {
            v45 = (struct s_142cfbde0_0 *)sub_144f013e0(v38);
            if (v45 == NULL) {
                v46 = 0;
                v47 = 0;
                v48 = 0;
            } else {
                sub_140133280(local_b8, 1, 1);
                v49 = (struct s_1416b2240_44 *)sub_144f01450(v45);
                if (v49 != NULL) {
                    if ((uint8_t)sub_141246d10(v49) == 0) {
                        v50 = v49->f0x0_32;
                        local_cc = v50;
                        if ((uint8_t)sub_140af8bb0(v50) == 0) {
                            v47 = 0;
                        } else {
                            v47 = sub_144f200a0(v49->f0x68_32) == (uint64_t)a1;
                        }
                        if ((uint8_t)sub_144f3ad40(v49) == 0) {
                            v48 = 0;
                        } else {
                            v45 = (struct s_142cfbde0_0 *)v49->f0x1018_64;
                            if ((uint32_t)sub_142cfbde0(v45) < 2) {
                                v48 = 1;
                            } else {
                                v48 = (uint8_t)sub_14164f260(local_cc, v45);
                            }
                        }
                        if (local_c0 != 0) {
                            v51 = (struct s_1416b2240_58 *)sub_144f3ea40(*(uint64_u *)(local_c0 + 1616), 361);
                            if (v51 != NULL) {
                                v52 = sub_144f3a220(v51->f0x418_32) == (uint64_t)a1;
                                v46 = v52;
                                v48 = v48 | v52;
                                sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
                                goto L_b73;
                            }
                        }
                        v46 = 0;
                        sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
                        goto L_b73;
                    }
                    v46 = 0;
                    v47 = 0;
                    v48 = 0;
                } else {
                    v46 = 0;
                    v47 = 0;
                    v48 = 0;
                }
                sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
            }
        L_b73:
            v43 = (struct s_144fb8950_0 *)local_d8;
        } else {
            v46 = 0;
            v47 = 0;
            v48 = 0;
        }
        if (((v10 ^ 1) | local_d9) != 1 || ((v32 ^ 1) & 1) == 0) {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
                if ((uint8_t)sub_1416b2da0(a2, a1, 0) != 0) {
                    return 2;
                }
            }
            v2 = 3;
        } else {
            if (local_c8 != 0 && (*(uint8_t *)(*(uint64_u *)(local_c8 + 16) + 866) & 0x20) != 0) {
                if ((uint8_t)sub_142f61440(a2) != 0) {
                    return 3;
                }
                v43 = (struct s_144fb8950_0 *)local_d8;
            }
            if (((uint8_t)a5 & 4) != 0) {
                v53 = a2->f0x9c_32;
                v54 = (struct s_1416b2240_47 *)sub_144fe0500(v53);
                if (v54 == NULL) {
                    v55 = v53;
                } else {
                    if ((uint8_t)sub_1409559f0(v54, 0, 0, 0) != 0) {
                        v56 = v54->f0x4c_32;
                        if (v56 == 3) {
                            return 4;
                        }
                        return ((uint64_t)(v56 == 1) << 1) + 2;
                    }
                    v55 = a2->f0x9c_32;
                }
                if ((uint8_t)sub_140d6c680(v55, 1, 0, 1) != 0) {
                    return 2;
                }
                v57 = (struct s_1416b2240_49 *)sub_144da6540(a1->f0x9c_32);
                v43 = (struct s_144fb8950_0 *)local_d8;
                if (v57 != NULL) {
                    v58 = (struct s_1416b2240_50 *)v57->f0x10c8_64;
                    if (v58 != NULL) {
                        v59 = v58->f0xfc0_32;
                        v60 = v58->f0x1010_8;
                        local_cc = v59;
                        local_ce = v60;
                        v61 = sub_14501bbd0(v59, v60);
                        v43 = (struct s_144fb8950_0 *)local_d8;
                        if ((uint8_t)v61 != 0 && (v58->f0x106f_8 & 4) != 0) {
                            if (sub_1409cb7e0(local_cc, local_ce) == (uint64_t)a2) {
                                return 2;
                            }
                            v43 = (struct s_144fb8950_0 *)local_d8;
                        }
                    }
                }
            }
            if (((uint8_t)a5 & 1) == 0) {
                if ((uint8_t)sub_140bc9570(a2->f0x9c_32) != 0) {
                    v62 = a4;
                    return v62 | 2;
                }
                v43 = (struct s_144fb8950_0 *)local_d8;
            }
            v63 = a4 != 0;
            if (v63) {
                v64 = (struct s_1416b2240_43 *)sub_145324240(a2);
                if (v64 == NULL) {
                    v43 = (struct s_144fb8950_0 *)local_d8;
                } else {
                    v65 = sub_140457ec0(a1, v64, 0);
                    v43 = (struct s_144fb8950_0 *)local_d8;
                    if ((uint8_t)v65 != 0) {
                        if ((v64->f0x81_8 & 0x40) == 0) {
                            return 2;
                        }
                    }
                }
            }
            if (((uint8_t)a5 & 2) == 0) {
                if (v48 != 0) {
                    v62 = v46;
                    return v62 | 2;
                }
                if (v47 != 0) {
                    return 2;
                }
            }
            v66 = a6;
            if (v66 != 0) {
                v67 = (struct s_1416b2240_37 *)sub_144da6540(a1->f0x9c_32);
                v43 = (struct s_144fb8950_0 *)local_d8;
                if (v67 != NULL) {
                    v68 = (struct s_1416b2240_38 *)v67->f0x10b0_64;
                    if (v68 != NULL) {
                        v69 = (void *)sub_1400519f0(v68->f0xf80_64);
                        v43 = (struct s_144fb8950_0 *)local_d8;
                        if (v69 == a2 && v68->f0xfe1_8 == 1) {
                            v70 = *(ptr_u *)&g_14a9b3e18;
                            if ((uint8_t)sub_1416b30b0(v70->f0xbf4_32, v70->f0xbf8_64, v69) != 0) {
                                return 2;
                            }
                            v43 = (struct s_144fb8950_0 *)local_d8;
                        }
                    }
                }
            }
            if (v63) {
                v71 = (struct s_1416b2240_45 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xd92ed99e);
                if ((uint8_t)sub_1406ceb60(a1->f0x9c_32) != 0 || (v71 != NULL && v71->f0x1f0_64 != 0)) {
                    v72 = (struct s_1416b2240_55 *)sub_144d9f7c0(a1->f0x9c_32);
                    if (v72 != NULL) {
                        v73 = (struct s_1416b2240_56 *)v72->f0x1dc0_64;
                        if (v73 != NULL) {
                            if (sub_145876fa0(v73->f0x10_32) == (uint64_t)a2) {
                                return 2;
                            }
                        }
                    }
                    if ((uint8_t)sub_145226d60(a2->f0x9c_32) != 0) {
                        return 2;
                    }
                }
                if ((uint8_t)sub_140e69830(a1->f0x9c_32, a2) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_1416b2e60(a2->f0x9c_32) != 0) {
                    return 0;
                }
                v43 = (struct s_144fb8950_0 *)local_d8;
            }
            if ((local_cd | local_d9) != 0) {
                return 1;
            }
            if (v43 != NULL) {
                if (v63) {
                    v74 = (struct s_1416b2240_52 *)sub_144fc0920(a2->f0x9c_32);
                    if (v74 == NULL) {
                        v43 = (struct s_144fb8950_0 *)local_d8;
                    } else {
                        v75 = (void *)sub_140113b30(v74->f0x14_32, v74->f0x18_64);
                        if (((v75 == a2) | (v75 == NULL)) != 0) {
                            v43 = (struct s_144fb8950_0 *)local_d8;
                        } else {
                            v76 = sub_1416b2240(a1, v75, local_c8, 1, a5, v66, 0);
                            v43 = (struct s_144fb8950_0 *)local_d8;
                            if ((int32_t)v76 > 1) {
                                return v76;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_144fb8930(v43) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144eadaa0(v43) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_141246180(a1, a2, local_c8) != 0) {
                    local_98 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_98, local_b8);
                    local_a8 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_a8, &local_68);
                    v77 = v_fsub32x4(*(uint128_t *)local_b8, local_68);
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                    v81 = as_f32(rsqrtss(as_u32(v80)));
                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v80), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v81 * v81 * v80, -0.5f, 0.5f), v81, v81) * v80), 0, 32))) > *(float_u *)&g_148765ab8) {
                        v82 = (struct s_1416b2240_40 *)a2->f0x20_64;
                        if (v82 != NULL && (int32_t)v82->f0x1c8_32 < 2) {
                            return 0;
                        }
                    }
                }
                if (local_c0 != 0) {
                    if ((uint32_t)sub_144e92640(local_c0 + 288, 428) != -1) {
                        v83 = (struct s_1416b2240_41 *)((void * (*)(FD_ANYARGS))sub_144da6540)(a1->f0x9c_32, 172);
                        if (v83 != NULL) {
                            v84 = (struct s_1416b2240_42 *)v83->f0x1078_64;
                            if (v84 != NULL) {
                                if (v84->f0x1a0_32 != 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v85 = (struct s_1416b2240_36 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
            if (v85 == NULL) {
                return 1;
            }
            v86 = (struct s_1416b2240_48 *)sub_145440e00(v85->f0x1e0_64, v85->f0x3f0_64);
            if (v86 != NULL) {
                if ((uint8_t)sub_1452fecb0(v86->f0x48_32, 32) != 0) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1414aab60)(a2->f0x9c_32, 32)   != 0) {
                        return 2;
                    }
                }
            }
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_1416b2da0(struct s_1416b2da0_0 *a1, struct s_1416b2ed0_1 *a2, struct s_1416b2ed0_2 *a3)
{
    uint32_t v1;
    struct s_1416b2da0_32 *v2;

    if ((uint8_t)sub_1416b2ed0(a1, a2, a3, 1) != 0) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1416b2e60(v1) != 0) {
        return 1;
    }
    v2 = (struct s_1416b2da0_32 *)sub_144eda820(v1);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 8) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1453d8250(v2, 1, 0, 1) != 0) {
            return 1;
        }
    }
    return sub_1416b2e10(v1, 19);
}

int8_t sub_1416b2e10(uint32_t a1, uint32_t a2)
{
    struct s_1416b2e10_32 *v1;
    struct s_1416b2e10_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_1416b2e10_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1416b2e10_33 *)sub_144f3ea40(v1->f0x650_64, 366);
        if (v2 != NULL) {
            v3 = sub_143429a20(v2->f0x320_32, a2);
            v4 = 1;
            return v4 & (uint8_t)v3;
        }
    }
    v4 = 0;
    return v4 & (uint8_t)__clobbered_rcx;
}

int32_t sub_1416b2e60(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1416b2e60_32 *v3;
    struct s_1416b2e60_33 *v4;
    struct s_1416b2e60_34 *v5;

    v1 = sub_144e71090(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144eb1320(a1) != 0) {
        return v2;
    }
    v3 = (struct s_1416b2e60_32 *)sub_144da10f0(a1);
    if (v3 != NULL) {
        v4 = (struct s_1416b2e60_33 *)sub_144f3ea40(v3->f0x650_64, 7);
        if (v4 != NULL && (int8_t)v4->f0x130_8 <= -1) {
            return v2;
        }
    }
    v5 = (struct s_1416b2e60_34 *)sub_144db7b80(a1);
    if (v5 == NULL || (int32_t)v5->f0x10_32 >= 0) {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1416b2ed0(struct s_1416b2ed0_0 *a1, struct s_1416b2ed0_1 *a2, struct s_1416b2ed0_2 *a3, uint8_t a4)
{
    uint64_t v1, v4, v7, v13, v17;
    struct s_1416b2ed0_32 *v2;
    void *v3, *v11, *v12;
    struct s_1416b2ed0_33 *v5;
    uint32_t v6, v9, v10, v14;
    struct s_1416b2ed0_34 *v8;
    int32_t v15, v18;
    struct s_1416b2ed0_35 *v16;

    if (a3 != NULL && a3->f0x4210_64 == (uint64_t)a1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1416b2ed0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)v2 + 288;
    v4 = sub_144e92640(v3, 338);
    if ((uint32_t)v4 != -1 && (((uint32_t)(int8_t)v4 & 0xffffff00) | (uint8_t)v4) == 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2 != NULL) {
        if (a4 != 0) {
            v5 = (struct s_1416b2ed0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(a2->f0x9c_32, 82);
            if (v5 != NULL) {
                v6 = v5->f0xac4_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL && (v12 = (uint64_t)v11 + (uint32_t)v7 * v8->f0x8_32, ((v12 != a1) | (*(uint8_t *)(v12 + 48) != 3)) == 0)) {
                                    v13 = sub_1450e52e0((void *)v5 + 16, 144);
                                    if ((uint32_t)v13 != 0) {
                                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 144)   < 2000) {
                                            v1 = 0;
                                            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141820690(a1->f0x9c_32, 0) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v14 = (uint32_t)sub_144e92640(v3, 34);
    if (v14 == -1) {
        v1 = (uint8_t)sub_14053dc50(a1) == 2;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v15 = v2->f0x1a4_32;
    if (v15 < 1) {
        v1 = (uint8_t)sub_14053dc50(a1) == 2;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v16 = (void *)v2 + 424;
    v17 = v15;
    do {
        if ((v16->f0x0_32 ^ v14) > 255) goto continue_b22;
        v18 = v16->f0x4_32;
        if (((uint32_t)v18 & 0x7fffffff) != 0x5dd2e57e) goto continue_b22;
        if (v18 < 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = v16->f0x8_8;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    continue_b22:
        v16 = (void *)v16 + 16;
        v17 = v17 - 1;
    } while (v17 != 0);
    v1 = (uint8_t)sub_14053dc50(a1) == 2;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1416b30b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_1416b30b0_32 *v3;
    uint32_t v4, v8, v9;
    struct s_1416b30b0_33 *v7;
    struct s_144f2a980_0 *v10;
    struct s_1416b30b0_34 *v11;

    if (a3 == NULL) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = v3->f0x58_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 != (uint64_t)a3) goto continue_b7;
        v10 = (struct s_144f2a980_0 *)v3->f0x1f0_64;
        if (v10 == NULL) goto continue_b7;
        if ((uint8_t)sub_144f2a980(v10) == 0) goto continue_b7;
        v11 = (struct s_1416b30b0_34 *)sub_140417e10(v3->f0x24_32);
        if (v11 == NULL) goto continue_b7;
        if ((v11->f0x49_8 & 0x20) != 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
