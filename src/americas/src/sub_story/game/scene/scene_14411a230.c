#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411a230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_1416a4060.h"
#include "americas/src/sub_story/game/script/script_1416a41b0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/audio/audio_141feff90.h"
#include "americas/src/sub_story/game/peds/peds_142cde070.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_142fff4f0.h"
#include "americas/src/sub_story/game/scene/scene_143bfc460.h"
#include "americas/src/sub_story/game/scene/scene_143bfc490.h"
#include "americas/src/sub_story/game/scene/scene_14411af50.h"
#include "americas/src/sub_story/game/scene/scene_14411afd0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145b6c320.h"
#include "americas/src/sub_story/game/network/network_145efb230.h"

void sub_14411a230(struct s_14411a230_0 *a1)
{
    void *v1, *v2, *v8, *v9, *v29, *v35, *v43, *v44, *v56, *v65;
    uint32_t v3, v6, v23, v25, v26, v28, v48, v49, v50, v52, v53, v58, v62, v67, v72, v75, v76, v78;
    uint8_t v4, v10, v12, v13, v14, v15, v16, v17, v18, v21, v31, v33, v36, v37, v38, v39, v40, v41, v42,
        v46, v61;
    bool v5;
    struct s_14411a230_37 *v7;
    struct s_14411a230_38 *v11;
    struct s_144ebbeb0_0 *v19;
    uint64_t v20, v32, v34, v55, v64, v68, v69, v70, v71;
    struct s_14411a230_39 *v22;
    float v24, v45;
    struct s_14411a230_40 *v27;
    struct s_14411a230_41 *v30;
    struct s_14411a230_42 *v47;
    struct s_14411a230_43 *v51;
    struct s_14411a230_46 *v54;
    struct s_14411a230_44 *v57;
    struct s_142fef350_0 *v59;
    struct s_140651480_0 *v60;
    struct s_14411a230_48 *v63;
    struct s_14411a230_45 *v66;
    struct s_14411a230_34 *v73;
    struct s_14411a230_35 *v74;
    struct s_14411a230_33 *v77;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[11];
    uint8_t local_70[16];
    uint8_t local_60[32];

    if ((a1->f0x18_8 & 0x20) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_144f4e390(v1, 30) == 0) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_142fff4f0(v2) == 0) {
        if ((uint8_t)sub_140d230b0(v2) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = a1->f0x18_32;
            v4 = (uint8_t)v3 & 8;
            v5 = v4 == 0;
            if (v5) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_14ab56e38;
                if (v7 == NULL) {
                    v6 = 4;
                } else {
                    v8 = (void *)sub_144eda820(v7->f0x9c_32);
                    if (v8 == NULL) {
                        v6 = 4;
                    } else if ((uint8_t)sub_141323450(v8, 18) != 0) {
                        v6 = 8;
                    } else {
                        v6 = 4;
                    }
                }
            }
            v9 = v2 + 156;
            v10 = *(uint8_t *)(v2 + 52) & 1;
            v11 = (struct s_14411a230_38 *)sub_144fa4e80(*(uint32_u *)v9);
            if (v11 == NULL) {
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = v10 ^ 1;
            } else {
                v16 = v11->f0x440_8;
                v17 = v16 & 4;
                v18 = v17 >> 2;
                v12 = v18;
                v13 = (v17 == 0) & v16;
                v14 = v18 != 0 ? 0 : ((v16 & 1) != 0 ? 0 : (uint32_t)(v16 >> 1));
                v15 = v10 != 0 ? (uint32_t)(v16 >> 3) : 1;
            }
            local_84 = 0;
            local_80 = 0;
            if ((int8_t)v3 >= 0) {
                v19 = (struct s_144ebbeb0_0 *)sub_1405486c0(v2);
                if (v12 == 0) {
                    if (v19 != NULL) {
                        v20 = sub_144ebbeb0(v19);
                        if (!v5) {
                            if ((uint8_t)v20 != 0) goto L_14411a4d4;
                            v21 = 1;
                            goto L_b35;
                        }
                    }
                    v21 = 1;
                    goto L_b35;
                }
                if (v4 == 0) {
                    if ((uint8_t)sub_1416a4060(v2, &local_84, &local_80) != 0) {
                        v21 = 1;
                        local_84 = 0;
                        goto L_b40;
                    }
                    goto L_b46;
                }
            L_14411a4d4:
                v22 = *(ptr_u *)&g_14ab7f650;
                sub_1407b6ce0(v22->f0x178_64, v22->f0x180_16, local_60, 0x9e7f523a, v2);
                v23 = *(uint32_u *)local_60;
                v21 = v23 != 0;
                v6 = v23 == 0 ? v23 : v6;
            L_b35:
                if ((uint8_t)sub_1416a4060(v2, &local_84, &local_80) == 0) goto L_b46;
                if (v12 != 0) {
                    local_84 = 0;
                } else if (v19 == NULL) {
                    if (v13 != 0) {
                        local_84 = 0;
                    }
                } else if ((v13 | (uint8_t)sub_144ebbeb0(v19)) != 0) {
                    local_84 = 0;
                }
            L_b40:
                v24 = as_f32(local_84);
                if ((v14 & 1) == 0) {
                    v25 = as_u32(v24);
                } else {
                    v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 <= 0.0001f), u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)as_u32(v24));
                }
                local_84 = v25;
                if (v21 == 0) {
                    v6 = v6 | 2;
                } else if ((v6 & 0xc) != 0) {
                    v6 = v6 | 2;
                } else {
                    v6 = v6 | 0x40;
                }
            }
        L_b46:
            v26 = *(uint32_u *)v9;
            if (((uint8_t)v6 & 0xc) != 0) {
                v6 = (uint8_t)sub_141feff90(v26) != 0 ? v6 & 0xfffffff3 : v6;
            }
            v27 = (struct s_14411a230_40 *)sub_140d23460(v26);
            if (v27 == NULL) {
                if (v6 == 0) {
                    return;
                }
            } else {
                v28 = v27->f0xc4_32;
                v29 = (void *)v27->f0xc8_64;
                v30 = (struct s_14411a230_41 *)sub_143bfc490(v28, v29, 1);
                if (v30 == NULL) {
                    v30 = (struct s_14411a230_41 *)sub_143bfc490(v28, v29, 6);
                    if (v30 == NULL) goto L_b72;
                }
                v31 = (uint8_t)sub_144f4e390(v30, 4) ^ v15 ^ 1;
                v32 = sub_144d9fa40(v30->f0x9c_32);
                if (v32 == 0) {
                    v33 = 0;
                } else {
                    v34 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
                    v35 = (void *)(v32 + v34);
                    v36 = *(uint8_t *)(v35 + 24);
                    if (v36 != 30) {
                        v37 = v36;
                    } else {
                        v38 = *(uint8_t *)(v35 + 25);
                        if (v38 != 30) {
                            v37 = v38;
                        } else {
                            v39 = *(uint8_t *)(v35 + 26);
                            if (v39 != 30) {
                                v37 = v39;
                            } else {
                                v40 = *(uint8_t *)(v35 + 27);
                                if (v40 != 30) {
                                    v37 = v40;
                                } else {
                                    v41 = *(uint8_t *)(v35 + 28);
                                    if (v41 != 30) {
                                        v37 = v41;
                                    } else {
                                        v42 = *(uint8_t *)(v35 + 29);
                                        if (v42 == 30) {
                                            v33 = 0;
                                            goto L_b70;
                                        }
                                        v37 = v42;
                                    }
                                }
                            }
                        }
                    }
                    v43 = *(ptr_u *)(v32 + ((uint64_t)v37 << 3) + 160);
                    if (v43 == NULL) {
                        v33 = 0;
                    } else {
                        v44 = v43 + 168;
                        *(uint32_u *)local_60 = 0;
                        if ((uint8_t)sub_144efd710(v44, 0x2deefadd221dd857, local_60) == 0) {
                            if (as_f32(local_84) > 0.0001f) {
                                v33 = 1;
                                goto L_b70;
                            }
                        } else {
                            v33 = 1;
                            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_60 - as_f32(local_84)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b70;
                        }
                        *(uint32_u *)local_70 = 0;
                        if ((uint8_t)sub_144efd710(v44, 0x2deefadd7a0a4ca2, local_70) == 0) {
                            if (!(as_f32(local_80) > 0.0001f)) {
                                v33 = 0;
                            } else {
                                v33 = 1;
                            }
                        } else {
                            v45 = *(float_u *)local_70;
                            v33 = 0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v45 - v45) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        }
                    }
                }
            L_b70:
                if (((v33 | v31) & 1) != 0) {
                    v46 = v30->f0x30_8;
                    v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
                    v48 = local_84;
                    v49 = local_80;
                    v50 = (uint32_t)(((uint64_t)v30 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_70 = (((uint32_t)v46 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
                    *(uint8_t *)&local_70[4] = v31 & 1;
                    *(ptr_u *)local_60 = local_70;
                    *(uint8_t *)&local_70[5] = v15 & 1;
                    *(uint8_t *)&local_70[6] = v33;
                    *(uint32_u *)&local_70[8] = v48;
                    *(uint32_u *)&local_70[12] = v49;
                    *(ptr_u *)&local_60[8] = (void *)sub_14411ac10;
                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_60);
                }
            L_b72:
                if ((uint8_t)sub_143bfc460(v27->f0x2b0_32, v6) != 0) {
                    return;
                }
            }
            v51 = *(ptr_u *)(v2 + 32);
            if (v51 != NULL) {
                v52 = v51->f0x36c_32;
                if (v52 != 0) {
                    if (v6 != 0) {
                        v53 = *(uint32_u *)v9;
                        if ((uint8_t)sub_1451a3820(v53) == 0) {
                            v54 = (struct s_14411a230_46 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 34, 0, 1, 5);
                            if (v54 != NULL) {
                                v55 = v54->f0x70_64;
                                v56 = (void *)(((uint64_t)v54 + 31) & 0xfffffffffffffff0);
                                if (v55 != 0) {
                                    ((fn_t)v55)(v56);
                                }
                                if (v56 != NULL) {
                                    *(ptr_u *)(v56 + 8) = v2;
                                }
                                v54->f0x60_64 = (uint64_t)sub_14411adb0;
                                v54->f0x68_64 = (uint64_t)sub_1408d04c0;
                                v54->f0x70_64 = (uint64_t)sub_140004380;
                            }
                        } else {
                            v57 = (struct s_14411a230_44 *)sub_140a0aa60(v53);
                            v58 = v57->f0x180_32;
                            if (((uint8_t)v58 & 4) != 0) {
                                v57->f0x180_32 = v58 & 0xfffffffb;
                                if ((v57->f0x198_64 | v57->f0x188_64) != 0) {
                                    ((fn_t)v57->f0x1a0_64)((void *)v57 + 392, 2);
                                }
                            }
                        }
                    }
                    v59 = *(ptr_u *)&g_14ab7f650;
                    *(uint8_t *)local_60 = 0;
                    *(uint8_t *)local_70 = 0;
                    sub_142fef350(v59, v2, local_60, local_70);
                    *(uint32_u *)local_7c = v52;
                    v60 = *(ptr_u *)&g_14ab56e30;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v61 = *(uint8_t *)local_60;
                    *(uint32_u *)&local_7c[4] = v6;
                    *(uint8_t *)&local_7c[8] = v15 & 1;
                    *(uint8_t *)&local_7c[9] = v61;
                    *(uint8_t *)&local_7c[10] = *(uint8_t *)local_70;
                    v62 = *(uint32_u *)v9;
                    if ((uint8_t)sub_144f9f020(v62) != 0) {
                        sub_14411ae10(local_7c, sub_1454bc500(v62));
                        return;
                    }
                    v63 = (struct s_14411a230_48 *)sub_140651480(v60, v2, 51, 0, 0, 5);
                    if (v63 == NULL) {
                        return;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v64 = v63->f0x70_64;
                    v65 = (void *)(((uint64_t)v63 + 31) & 0xfffffffffffffff0);
                    if (v64 != 0) {
                        ((fn_t)v64)(v65);
                    }
                    if (v65 != NULL) {
                        *(uint32_u *)v65 = v52;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint32_u *)(v65 + 4) = v6;
                        *(uint16_u *)(v65 + 8) = *(uint16_u *)&local_7c[8];
                        *(uint8_t *)(v65 + 10) = *(uint8_t *)&local_7c[10];
                        *(ptr_u *)(v65 + 16) = v2;
                    }
                    v63->f0x60_64 = (uint64_t)sub_14411af10;
                    v63->f0x68_64 = (uint64_t)sub_14411af50;
                    v63->f0x70_64 = (uint64_t)sub_140004380;
                    return;
                }
            }
            v66 = *(ptr_u *)&g_14abbe8c8;
            v67 = (uint32_t)(((uint64_t)v2 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_70 = (*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
            *(ptr_u *)local_60 = local_70;
            v68 = (uint64_t)sub_14411aae0;
            v69 = (uint64_t)local_60;
            v70 = (uint64_t)sub_1413b41f0;
            v71 = (uint64_t)sub_140004380;
        } else {
            v72 = *(uint32_u *)(v2 + 156);
            if ((uint8_t)sub_1416a41b0(v72) == 0) {
                return;
            }
            v73 = (struct s_14411a230_34 *)sub_140d23460(v72);
            if (v73 == NULL || v73->f0x2b0_32 == 0) {
                return;
            }
            v74 = *(ptr_u *)&g_14abbe8c8;
            v75 = (uint32_t)(((uint64_t)v2 - v74->f0x0_64) / v74->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_70 = (*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) & 0xfffe0000) | v75;
            *(ptr_u *)local_60 = local_70;
            v68 = (uint64_t)sub_14411ab50;
            v69 = (uint64_t)local_60;
            v70 = (uint64_t)sub_1413b41f0;
            v71 = (uint64_t)sub_140004380;
        }
    } else {
        if (v2 == NULL) {
            v76 = 0x1ffff;
        } else {
            v77 = *(ptr_u *)&g_14abbe8c8;
            v78 = (uint32_t)(((uint64_t)v2 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
            v76 = (*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
        }
        *(uint32_u *)local_70 = v76;
        *(ptr_u *)local_60 = local_70;
        v68 = (uint64_t)sub_14411aae0;
        v69 = (uint64_t)local_60;
        v70 = (uint64_t)sub_1413b41f0;
        v71 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v69 + 8) = v68;
    *(uint64_u *)(v69 + 16) = v70;
    *(uint64_u *)(v69 + 24) = v71;
    sub_1402e5b80(4, v69);
    return;
}

void sub_14411aae0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14411aae0_32 *v2;
    void *v5;
    struct s_14411aae0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14411aae0_33 *)sub_1400f7490(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x18_8 = v6->f0x18_8 | 0x20;
            }
        }
    }
    return;
}

void sub_14411ab50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14411ab50_33 *v2;
    void *v5;
    struct s_14015dfe0_0 *v6;
    uint32_t local_c;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14015dfe0_0 *)sub_1454bc500(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14015dfe0)(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_c = 0;
    }
    sub_145efb230(v6, &local_c);
    return;
}

uint64_t sub_14411ac10(struct s_14411ac10_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v7, *v10, *v18, *v19;
    struct s_14411ac10_32 *v3;
    uint8_t v8, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v9;

    v1 = a1->f0x0_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (void *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v7 = v6 + (uint64_t)v2;
    if (a1->f0x4_8 == 1) {
        v2 = (void *)sub_144f4e390(v7, 4);
        v8 = a1->f0x5_8;
        if (v8 == (uint8_t)(uint64_t)v2) {
            v2 = (void *)sub_141fec1c0(v7, (__clobbered_rdx & 0xffffffffffffff00) | (v8 ^ 1), 31, __noarg);
        }
    }
    if (a1->f0x6_8 != 1) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v7 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = v2 + v9;
    v11 = *(uint8_t *)(v10 + 24);
    if (v11 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(v10 + 25);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(v10 + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(v10 + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(v10 + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(v10 + 29);
                        if (v17 == 30) {
                            return (uint64_t)v2;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)(v2 + ((uint64_t)v12 << 3) + 160);
    if (v18 != NULL) {
        v19 = v18 + 168;
        sub_144f82240(v19, 0x2deefadd221dd857, a1->f0x8_32, 2);
        return sub_144f82240(v19, 0x2deefadd7a0a4ca2, a1->f0xc_32, 2);
    }
    return (uint64_t)v2;
}

struct s_14411adb0_16 *sub_14411adb0(struct s_14411adb0_0 *a1)
{
    struct s_14411adb0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14411adb0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (((uint8_t)v2 & 4) != 0) {
            v1->f0x180_32 = v2 & 0xfffffffb;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 2);
            }
        }
    }
    return v1;
}

void sub_14411ae10(struct s_14411ae10_0 *a1, struct s_14411ae10_1 *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_14411ae10_32 *v6;
    uint8_t local_40[7];
    uint8_t local_38[32];

    if ((a2->f0x2b8_8 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    }
    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = a1->f0x8_8;
    v2 = a1->f0xa_8;
    v3 = a1->f0x9_8;
    if (((v2 == 0) & ~v1 & (v3 == 0)) == 0) {
        v4 = a2->f0x8_64 & 0xfffffffffffffff0;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        *(uint32_u *)local_40 = v5;
        *(uint8_t *)&local_40[4] = v1;
        *(uint8_t *)&local_40[5] = v3;
        *(uint8_t *)&local_40[6] = v2;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_14411afd0;
        *(ptr_u *)&local_38[16] = (void *)sub_142cde070;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_145b6c320(a2, local_38, 0);
    }
    sub_145efb230(a2, (void *)a1 + 4);
    sub_140ac0a80(a2, a1->f0x0_32);
    sub_140ac0b10(a2, 1, 0, 0);
    return;
}

void sub_14411af10(struct s_14411af10_0 *a1)
{
    struct s_14411ae10_1 *v1;

    v1 = (struct s_14411ae10_1 *)sub_1454bc500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14411ae10(a1, v1); return;
}
