#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426bc950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_141158100.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141fe4240.h"
#include "americas/src/sub_story/game/stats/stats_141fea8a0.h"
#include "americas/src/sub_story/game/control/control_1420af890.h"
#include "americas/src/sub_story/game/scene/scene_142137920.h"
#include "americas/src/sub_story/game/scene/scene_142137970.h"
#include "americas/src/sub_story/game/system/system_14246c6a0.h"
#include "americas/src/sub_story/game/text/text_1426bd2a0.h"
#include "americas/src/sub_story/game/text/text_1426bd370.h"
#include "americas/src/sub_story/game/streaming/streaming_142d57990.h"
#include "americas/src/sub_story/game/task/ai_143457fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int8_t class_14626b050::vf96(struct s_1400016d0_33 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v14, v15, v18, v34, v35, v50, v53, v57, v65, v66, v70, v75, v76;
    struct s_1426bc950_32 *v2;
    void *v6, *v17, *v71;
    uint64_t v7, v13, v16, v19, v38, v43, v44, v47, v48, v49, v55, v59, v62, v64, v72;
    struct s_1426bc950_33 *v8;
    uint8_t v9, v10, v37, v45, v52;
    struct s_1426bc950_34 *v11;
    struct s_1426bc950_36 *v12;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_141289ca0_0 *v36;
    struct s_1426bc950_39 *v39;
    struct s_1426bc950_40 *v40;
    struct s_1426bc950_41 *v41;
    struct s_144ef6160_0 *v42;
    struct s_1410a9b10_0 *v46;
    struct s_1426bc950_44 *v51;
    int32_t v54, v58, v61;
    struct s_141158110_0 *v56;
    struct s_1426bc950_46 *v60;
    struct s_142137970_0 *v63;
    struct s_1426bc950_47 *v67;
    struct s_1426bc950_42 *v68;
    struct s_1426bc950_43 *v69;
    struct s_1420af890_1 *v73;
    struct s_1426bc950_45 *v74;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint128_t local_348;
    uint8_t local_330[18];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[80];

    sub_140d27d10(this, a2);
    v1 = this->f0x130_32;
    if (v1 == 0x1ffff) {
        *(uint32_u *)a3 = 379;
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        *(uint32_u *)a3 = 379;
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        *(uint32_u *)a3 = 379;
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        *(uint32_u *)a3 = 379;
        return 0;
    }
    v7 = v3 * v2->f0x8_32;
    local_360 = (uint64_t)a3;
    local_358 = (uint64_t)v6;
    v8 = ((struct s_1426bc950_33 *)(*(ptr_u *)(((char *)(v6)) + v7 + 40)));
    if (v8 == NULL) {
        local_370 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_1426bc950_34 *)v8->f0x28_64;
        if (v11 == NULL) {
            local_370 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            local_370 = (uint64_t)v11;
            v9 = (*(uint8_t *)(v11->f0x10_64 + 840) & 0x10) >> 4;
            v10 = 1;
        }
    }
    sub_14068a740(this, &local_348);
    v12 = (struct s_1426bc950_36 *)this->vf58();
    v13 = sub_140da3560(((struct class_1467149b0 *)(this)));
    v14 = a2->f0x9c_32;
    v15 = *(uint32_u *)&g_14abbef40;
    local_350 = v13;
    v16 = sub_144f3aef0(v14);
    local_368 = (uint64_t)v12;
    if (v16 != 0) {
        v17 = (void *)(v16 + 16);
        v18 = (uint32_t)sub_1450e52e0(v17, 25);
        if (((v18 != 0) & (v15 < v18 + 0x8235)) == 0) {
            sub_145478af0(v17, 28, v15);
        }
        if (v9 != 0) {
            sub_145478af0(v17, 25, v15);
            if (v12 == NULL) {
                sub_145478af0(v17, 272, v15);
            } else {
                v19 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v12->f0x9c_32, 25);
                if (v19 == 0) {
                    sub_145478af0(v17, 272, v15);
                } else if ((*(uint8_t *)(v19 + 51) & 1) != 0 || (*(uint8_t *)(v19 + 191) & 1) != 0) {
                    if ((uint8_t)sub_1450a0e20(v12, 0) != 0) {
                        sub_145478af0(v17, 272, v15);
                    }
                } else {
                    sub_145478af0(v17, 272, v15);
                }
            }
        }
        v20 = local_348;
        v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 320), v20);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        local_318 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_318, local_2e8);
        v12 = (struct s_1426bc950_36 *)local_368;
        v27 = v_fsub32x4(*(uint128_t *)local_2e8, v20);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_shuffle32x4(v_fmul32x4(v26, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_145478af0(v17, 26, v15);
        }
    }
    v34 = a2->f0x9c_32;
    if (v12 == NULL) {
        v35 = v34;
    } else {
        if (sub_1451d0230(v34, v12) == 0) {
            if (local_350 == (uint64_t)a2) {
                if ((uint8_t)sub_144fe0120(a2, v12, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                    if ((uint8_t)sub_140686420(a2->f0x9c_32) == 0) {
                        sub_140e5b7d0(a2, v12, 0, 0);
                    }
                }
            }
        } else {
            sub_140e5b7d0(a2, v12, 0, 0);
        }
        v36 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v36 != NULL) {
            sub_141289ca0(v36, v12, 0, 1, 0, 0);
            local_2f8 = local_348;
            sub_141289ac0(((struct s_144ffa120_0 *)(v36)), v12, &local_2f8);
        }
        if ((v10 & v9) != 1) {
            v37 = 0;
        } else {
            v37 = *(uint32_u *)(*(uint64_u *)(local_370 + 16) + 44) == 0x29268262;
        }
        v38 = sub_1400825f0(a2);
        if (v37 == 0 && (uint8_t)v38 != 0) {
            v39 = (struct s_1426bc950_39 *)sub_141460980(a2->f0x9c_32);
            if (v39 != NULL) {
                v40 = (struct s_1426bc950_40 *)sub_144fce000(v39->f0x14_32);
                if (v40 != NULL) {
                    v41 = (struct s_1426bc950_41 *)sub_140f371e0(v40->f0x88_32);
                    if (v41 != NULL && v41->f0x2b58_32 == 1) {
                        v42 = (struct s_144ef6160_0 *)local_368;
                        v43 = sub_144ef6160(v42);
                        v44 = ((uint64_t)(sub_1451ad2b0(v41->f0x2a78_32)));
                        local_370 = v44;
                        *(ptr_u *)local_330 = a2;
                        *(ptr_u *)&local_330[8] = v42;
                        *(uint8_t *)&local_330[16] = v43;
                        *(ptr_u *)local_2e8 = local_330;
                        *(uint8_t *)&local_330[17] = v44 == (uint64_t)v42;
                        *(ptr_u *)&local_2e8[8] = (void *)sub_1426bd2a0;
                        *(ptr_u *)&local_2e8[16] = (void *)sub_141b7b630;
                        *(ptr_u *)&local_2e8[24] = (void *)sub_140004380;
                        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_2e8)));
                        v45 = (uint8_t)sub_140a611b0(v41->f0x2a78_32, v41->f0xb170_32, v42, *(uint32_u *)(local_358 + v7 + 16));
                        if (v45 != 0) {
                            sub_14195f600(v39->f0x14_32, 1, 0);
                        }
                        if ((uint8_t)v43 == 0) {
                            if ((uint8_t)sub_141fea8a0(v41->f0x2a78_32, *(uint32_u *)(local_358 + v7 + 16)) != 0) {
                                sub_14195f600(v39->f0x14_32, 31, 0);
                                goto L_b50;
                            }
                        }
                        v46 = (struct s_1410a9b10_0 *)local_370;
                        if ((v45 | ((uint64_t)v46 != local_368)) == 0) {
                            if ((uint8_t)sub_1451ad1b0(v41) == 0) {
                                v47 = sub_1410a9b10(v46);
                                local_308 = local_348;
                                sub_14246c6a0(((struct class_1466e56c0 *)(local_2e8)), (uint32_t)v47, &local_308);
                                v48 = *(uint64_u *)&g_146df5b88;
                                v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
                                *(uint64_u *)&g_146df5b88 = v49;
                                *(uint32_u *)&local_2e8[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v49 & 0x7fff) * 0.061035156f) + 1000;
                                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2e8))) == 0) {
                                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2e8))->dtor();
                                } else {
                                    sub_140365c60(((struct s_14019a870_32 *)(local_2e8)));
                                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2e8))->dtor();
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b50:
        v12 = (struct s_1426bc950_36 *)local_368;
        v50 = a2->f0x9c_32;
        if ((uint8_t)sub_141fe4240(v50, v12->f0x9c_32) == 0) {
            v35 = v50;
        } else {
            *(ptr_u *)local_2e8 = local_330;
            *(ptr_u *)&local_2e8[8] = (void *)sub_1426bd370;
            *(ptr_u *)local_330 = a2;
            *(ptr_u *)&local_2e8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_330[8] = v12;
            *(ptr_u *)&local_2e8[24] = (void *)sub_140004380;
            sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_2e8)));
            v35 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e238f0(v35) == 0) {
        v51 = (struct s_1426bc950_44 *)sub_144da10f0(v35);
        if (v51 != NULL) {
            if ((v51->f0x3c2_8 & 4) == 0) {
                v52 = 0;
                v53 = 7;
            } else {
                v54 = v51->f0x3b8_32;
                if (v54 < 1) {
                    v52 = 0;
                    v53 = 7;
                } else {
                    v55 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v51)) + (v55 << 2) + 850) << 16 == 0x1920000) break;
                        v55 = v55 + 1;
                        if ((uint64_t)v54 == v55) {
                            v52 = 0;
                            v53 = 7;
                            goto L_b62;
                        }
                    }
                    v56 = (struct s_141158110_0 *)sub_144eb7510(((struct class_146628a10 *)(v51->f0x650_64)), 402);
                    if (v56 == NULL) {
                        v52 = 0;
                        v53 = 7;
                    } else if (v12 == NULL) {
                        sub_141158100(v56);
                        v52 = 1;
                        v53 = 451;
                    } else {
                        v52 = 1;
                        if ((uint8_t)sub_144fe0120(a2, v12, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                            v53 = 451;
                        } else {
                            sub_141158100(v56);
                            v52 = 1;
                            v53 = 451;
                        }
                    }
                }
            }
        L_b62:
            v57 = v51->f0x3c0_64;
            if ((int16_t)v57 <= -1) {
                v58 = v51->f0x3b8_32;
                if (v58 >= 1) {
                    v59 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v51)) + (v59 << 2) + 850) << 16 == 0xcf0000) break;
                        v59 = v59 + 1;
                        if ((uint64_t)v58 == v59) goto L_b84;
                    }
                    v60 = (struct s_1426bc950_46 *)sub_144eb7510(((struct class_146628a10 *)(v51->f0x650_64)), 207);
                    if (v60 != NULL) {
                        if (v60->f0xa94_32 == 165) {
                            sub_143457fa0(((struct s_140473000_2 *)(v60)));
                            v57 = v51->f0x3c0_64;
                            v52 = 1;
                            v53 = 453;
                        } else {
                            v60->f0xb72_8 = v60->f0xb72_8 | 8;
                            v60->f0xa94_32 = 165;
                            sub_143457fa0(((struct s_140473000_2 *)(v60)));
                            v57 = v51->f0x3c0_64;
                            v52 = 1;
                            v53 = 453;
                        }
                    }
                }
            }
        L_b84:
            if ((v57 >> 19) & 1) {
                v61 = v51->f0x3b8_32;
                if (v61 >= 1) {
                    v62 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v51)) + (v62 << 2) + 850) << 16 == 0x1930000) break;
                        v62 = v62 + 1;
                        if ((uint64_t)v61 == v62) goto L_b92;
                    }
                    v63 = (struct s_142137970_0 *)sub_144eb7510(((struct class_146628a10 *)(v51->f0x650_64)), 403);
                    if (v63 != NULL) {
                        sub_142137970(v63);
                        v53 = 452;
                        v64 = local_360;
                        *(uint32_u *)v64 = v53;
                        return 1;
                    }
                }
            }
        L_b92:
            if (v52 != 0) {
                v64 = local_360;
                *(uint32_u *)v64 = v53;
                return 1;
            }
            if (local_350 == 0) {
                if ((uint8_t)sub_1452e3590(a2, v12) != 0) {
                    sub_142d57990(a2);
                }
            }
        }
        v65 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72530(v65) == 0) {
            v66 = v65;
        } else {
            sub_142137920(v65);
            v66 = a2->f0x9c_32;
        }
        v67 = (struct s_1426bc950_47 *)sub_144fdf400(v66);
        if (v67 == NULL) {
            return 0;
        }
        *(uint128_t *)(((char *)((void *)v67)) + 3408) = *(uint128_t *)(((char *)((void *)this)) + 320);
        v67->f0xd60_8 = v67->f0xd60_8 | 1;
        return 0;
    }
    v68 = (struct s_1426bc950_42 *)sub_144da6540(v35);
    if (v68 == NULL) {
        v69 = NULL;
    } else {
        v69 = (struct s_1426bc950_43 *)v68->f0x1078_64;
    }
    v70 = this->f0xf0_32;
    v71 = (void *)local_360;
    v72 = (uint64_t)v70 & 0x1ffff;
    if (v72 == 0x1ffff) {
        v73 = NULL;
    } else {
        v74 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
        if (v74 == NULL) {
            v73 = NULL;
        } else {
            v75 = v74->f0x30_32;
            v76 = *(uint32_u *)(v74->f0x28_64 + (v72 << 2));
            v73 = (struct s_1420af890_1 *)((((v70 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v75) ^ v75)) == 0 ? v74->f0x8_32 * (uint32_t)v72 + v74->f0x0_64 : 0);
        }
    }
    v64 = sub_1420af890(((struct s_1400016d0_33 *)(v69->f0x8_64)), v73);
    if ((uint8_t)v64 != 0) {
        ((void (*)(FD_ANYARGS))sub_141418f00)(v69, 10.0f, 0,   &v64);
    }
    *(uint32_u *)v71 = 455;
    return 1;
}
