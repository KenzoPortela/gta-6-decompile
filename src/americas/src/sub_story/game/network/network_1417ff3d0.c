#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ff3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140674f20.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140dd6680.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/task/ai_142de8760.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_14558c490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417ff3d0(struct s_1417ff3d0_0 *a1, struct s_1417ff3d0_1 *a2, struct s_1417ff3d0_2 *a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3;
    uint8_t local_88[80];

    v1 = a2->f0x20_64;
    if (v1 == 0) {
        if (a2->f0xb8_8 != 1) {
            return;
        }
        v2 = a1->f0x4354_f32;
        v3 = sub_140dd5870(a2->f0xb4_32);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = a2->f0x20_64;
        }
        *(uint64_u *)local_88 = a1->f0x4260_64;
        *(uint64_u *)&local_88[8] = v1;
        *(uint128_t *)&local_88[32] = *(uint128_t *)((void *)a2 + 48);
        *(ptr_u *)&local_88[56] = (void *)a1 + 16;
        *(uint32_u *)&local_88[48] = a1->f0x4398_32;
        *(uint64_u *)&local_88[16] = a1->f0x43b0_64;
        *(uint128_t *)&local_88[64] = *(uint128_t *)((void *)a2 + 16);
        v2 = a1->f0x4354_f32;
        ((void (*)(FD_ANYARGS))sub_1417ff4c0)(local_88,   &v3);
    }
    a3->f0xc_f32 = as_f32((uint32_t)v3) * v2;
    return;
}

void sub_1417ff4c0(struct s_1417ff4c0_0 *a1)
{
    struct s_1417ff4c0_32 *v1, *v20, *v42;
    uint64_t v2, v10, v14, v16, v17, v23, v27, v29, v32, v38, v56, v57, v60, v67, v72, v73, v77, v80,
        v83, v86, v87, v88, v90, v95, v97, v102, v104;
    struct s_1417ff4c0_33 *v3, *v11, *v36;
    uint128_t v4, v7, v9, v28;
    void *v5;
    bool v6, v45, v101;
    float v8, v18;
    uint32_t v12, v15, v22, v25, v26, v31, v37, v49, v50, v55, v64, v82, v91, v96, v103;
    struct s_1417ff4c0_34 *v13;
    struct s_1417ff4c0_35 *v19;
    struct s_1417ff4c0_37 *v21;
    struct s_1417ff4c0_36 *v24;
    uint8_t v30, v34, v40, v43, v44, v46, v53, v54, v58, v65, v68, v69, v71, v79, v94, v99, v100;
    struct s_1417ff4c0_38 *v33, *v47, *v51;
    struct s_1417ff4c0_39 *v35, *v48;
    struct s_1417ff4c0_40 *v39;
    struct s_1417ff4c0_41 *v41;
    struct s_1417ff4c0_49 *v52, *v59;
    struct s_1417ff4c0_50 *v61;
    struct s_1417ff4c0_51 *v62;
    struct s_1417ff4c0_52 *v63;
    struct s_1417ff4c0_42 *v66;
    struct s_1417ff4c0_43 *v70;
    struct s_1417ff4c0_45 *v74;
    struct s_14026a8d0_0 *v75;
    struct s_1417ff4c0_54 *v76, *v78;
    struct s_14558c490_0 *v81;
    struct s_1417ff4c0_57 *v84;
    int32_t v85, v105;
    struct s_1417ff4c0_47 *v89;
    struct s_14146f0e0_0 *v92;
    struct s_1417ff4c0_48 *v93;
    struct s_1417ff4c0_53 *v98;
    uint8_t local_2b8[120];
    uint32_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[104];

    v1 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
    v2 = sub_140dd6680(v1);
    if ((uint32_t)v2 != -1) {
        sub_1437b6570((uint32_t)v2); return;
    }
    v3 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    local_228 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_228, &local_218);
    v4 = v_fsub32x4(local_218, *(uint128_u *)&a1->f0x20_32);
    sub_140be9d60(local_208, v3->f0x9c_32, v1);
    v5 = (void *)sub_140c29e20(*(uint32_u *)local_208);
    v6 = v5 == NULL;
    if (v6) {
        sub_140c29e90(local_208);
        v7 = *(uint32_u *)&local_208[100];
    } else {
        v7 = sub_140eda6b0(v5, a1->f0x0_64);
    }
    v8 = f32_max_x86(as_f32((uint32_t)v7), *(float_u *)&g_14a4a00b4);
    v9 = v_fmul32x4(v4, v4);
    v10 = sub_1450a0e20(a1->f0x0_64, 0);
    v11 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    *(uint8_t *)&local_2b8[90] = v10;
    v12 = v11->f0x9c_32;
    v13 = (struct s_1417ff4c0_34 *)sub_144dd7540(v12);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = v13->f0x10_32;
        if (((uint8_t)v15 & 0x20) == 0) {
            v16 = 0;
            v14 = (v16 & 0xffffffffffffff00) | ((v13->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11));
        } else if (v13->f0x898_64 != 0) {
            v14 = 1;
        } else {
            v17 = 1;
            v14 = (v17 & 0xffffffffffffff00) | ((v13->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11));
        }
    }
    v18 = v8 * v8;
    v19 = (struct s_1417ff4c0_35 *)sub_144f3aef0(v12);
    if (v19 == NULL) {
        v20 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
        *(uint8_t *)&local_2b8[91] = v20 == NULL;
        *(uint32_u *)&local_2b8[96] = 0;
        v21 = NULL;
    } else {
        v22 = v19->f0xac4_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v21 = NULL;
        } else {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v24 == NULL) {
                v21 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v21 = (struct s_1417ff4c0_37 *)((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
            }
        }
        *(uint8_t *)&local_2b8[91] = (uint64_t)v21 == a1->f0x8_64;
        v27 = sub_1450e52e0((void *)v19 + 16, 144);
        v11 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
        v20 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
        *(uint32_u *)&local_2b8[96] = v27;
    }
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint128_u *)&local_2b8[40] = 0;
    if ((uint8_t)sub_1401a8c80(v11, v20, 0, 0xffffffff, 0, *(uint64_u *)&local_2b8[40], *(uint64_u *)&local_2b8[48], 0) == 0) {
        v29 = sub_140ce1090(a1->f0x0_64, a1->f0x8_64, 1, 0);
        v30 = (uint8_t)v29 ^ 1;
    } else {
        v31 = a1->f0x20_32;
        local_238 = a1->f0x24_64;
        if ((uint8_t)sub_144e3bf50(v31, &local_238, 0.05f) == 0) {
            v30 = 1;
        } else {
            v32 = sub_140ce1090(a1->f0x0_64, a1->f0x8_64, 1, 0);
            v30 = (uint8_t)v32 ^ 1;
        }
    }
    v33 = (struct s_1417ff4c0_38 *)a1->f0x10_64;
    *(uint64_u *)&local_2b8[112] = v14;
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v35 = (struct s_1417ff4c0_39 *)v33->f0x10_64;
        if ((v35->f0x348_8 & 0x10) != 0) {
            v34 = 1;
        } else {
            v34 = (v35->f0x34c_8 & 0x20) >> 5;
        }
    }
    v36 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    *(uint32_u *)&local_2b8[108] = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    v37 = v36->f0x9c_32;
    v38 = sub_141987110(v37, 1);
    v39 = (struct s_1417ff4c0_40 *)sub_144da6540(v37);
    *(uint8_t *)&local_2b8[93] = v30;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v41 = (struct s_1417ff4c0_41 *)v39->f0x10a8_64;
        if (v41 == NULL) {
            v40 = 0;
        } else {
            v40 = v41->f0xcb2_8 >> 7;
        }
    }
    v42 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
    v43 = v42->f0x30_8;
    if (v43 == 2) {
        v44 = *(uint8_t *)&local_2b8[93] | (v34 & ((uint8_t)v38 | v40));
        *(uint8_t *)&local_2b8[93] = v44;
        if (v44 != 0) {
            return;
        }
        v45 = *(uint8_t *)&local_2b8[108] != 0;
        v46 = (uint8_t)sub_14062d540(v37, v42, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (((uint8_t)*(uint64_u *)&local_2b8[112] | v46 | v45) != 1) {
            return;
        }
        v47 = (struct s_1417ff4c0_38 *)a1->f0x10_64;
        if (v47 == NULL) {
        } else {
            v48 = (struct s_1417ff4c0_39 *)v47->f0x10_64;
            v49 = v48->f0x350_32;
            if ((int16_t)v49 > -1) {
                v50 = (v49 & 0x1000000) | (v48->f0x34c_32 & 0x20000000);
                if (v50 != 0) {
                } else {
                    if (v47->f0x118_16 != 0) {
                        v51 = *(ptr_u *)v47->f0x110_64;
                        if (v51 != NULL) {
                            if ((*(uint32_u *)(v51->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b66;
                        }
                    }
                    if ((v48->f0x35b_8 & 0x10) != 0) {
                    } else if (*(uint8_t *)&g_14a4a0130 == 0) {
                        return;
                    }
                }
            }
        }
    L_b66:
        v52 = (struct s_1417ff4c0_49 *)v42->f0x20_64;
        if (v52 == NULL) {
            v53 = *(uint8_t *)&local_2b8[90];
            v54 = 0;
        } else {
            v55 = v52->f0x1dc_32;
            v53 = *(uint8_t *)&local_2b8[90];
            if (v55 > 14) {
                v54 = 0;
            } else {
                v54 = (uint32_t)397 >> ((uint8_t)v55 & 0x1f);
            }
        }
        if (((~v46 | v54) & 1) == 0) {
            return;
        }
        if (v53 != 0) {
            v56 = 0;
        } else if (((*(uint8_t *)&local_2b8[91] ^ 1) | (*(uint32_u *)&local_2b8[96] == 0)) != 0) {
            v56 = 1;
        } else {
            v57 = sub_144dc06c0(*(uint32_u *)&local_2b8[96]);
            v56 = ((uint64_t)((uint32_t)v57 < *(uint32_u *)&g_14a4a00b8) << 1) + 1;
        }
    } else if (v43 == 4) {
        if (*(uint8_t *)&local_2b8[93] != 0) {
            return;
        }
        v58 = *(uint8_t *)&local_2b8[90];
        if ((v34 & ((uint8_t)v38 | v40 | v58)) != 0) {
            return;
        }
        v59 = (struct s_1417ff4c0_49 *)v42->f0x20_64;
        if (((v59 == NULL) | v58) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 16))(v59, &g_148766840)   != 0) {
                v56 = 3;
                sub_1437b6570(v56);
                return;
            }
        }
        if ((v58 | (v21 == NULL)) == 0) {
            if (*(uint32_u *)&local_2b8[96] != 0 && v21->f0x30_8 == 4) {
                v60 = sub_144dc06c0(*(uint32_u *)&local_2b8[96]);
                if ((uint32_t)v60 < *(uint32_u *)&g_14a4a00b8) {
                    v56 = (uint32_t)*(uint8_t *)&local_2b8[91] | 2;
                    sub_1437b6570(v56);
                    return;
                }
            }
        }
        v61 = (struct s_1417ff4c0_50 *)sub_1401b01d0(v42->f0x9c_32);
        if (v61 == NULL) {
            v56 = 0;
            sub_1437b6570(v56);
            return;
        }
        v62 = (struct s_1417ff4c0_51 *)v61->f0x10_64;
        if (v62 == NULL) {
            v56 = 0;
            sub_1437b6570(v56);
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v62, 43))(v62, v42)   == 0) {
            v56 = 0;
            sub_1437b6570(v56);
            return;
        }
        v63 = (struct s_1417ff4c0_52 *)sub_142de8760(v62);
        if (v63 == NULL) {
            v56 = 1;
            sub_1437b6570(v56);
            return;
        }
        if ((uint8_t)sub_144f9fed0(v63) == 0) {
            if (v63->f0x70_32 != 285) {
                return;
            }
            v56 = 1;
        } else {
            v56 = 1;
        }
    } else {
        if (v43 != 3) {
            return;
        }
        v64 = v42->f0x9c_32;
        *(ptr_u *)&local_2b8[96] = v42;
        v65 = (uint8_t)sub_144e72530(v64);
        *(uint8_t *)&local_2b8[92] = v65;
        if (v65 != 0) {
            v66 = (struct s_1417ff4c0_42 *)sub_144d9f7c0(v64);
            if (v66 != NULL) {
                if ((uint8_t)sub_144eada70(v66->f0x14_32, v66->f0x40_8, 4) != 0) {
                    if ((uint8_t)sub_145126de0((void *)v66 + 8144) == 0) {
                        return;
                    }
                }
            }
        }
        v67 = sub_144eb1320(v64);
        v68 = (uint8_t)sub_144db7b20(v64);
        v69 = (uint8_t)v67 | v68;
        if (*(uint8_t *)&local_2b8[108] == 0 && v69 != 0) {
            return;
        }
        if (((v68 ^ 1) | v6) == 0) {
            v70 = *(ptr_u *)v5;
            if (v70 != NULL && v70->f0x174_8 != 0) {
                return;
            }
        }
        *(uint8_t *)&local_2b8[95] = v68;
        if ((uint8_t)sub_140674f20(v36, *(uint64_u *)&local_2b8[96]) != 0) {
            return;
        }
        v71 = v69 & v34;
        if (v71 == 1) {
            if ((v40 | *(uint8_t *)&local_2b8[90] | ((uint8_t)v38 | *(uint8_t *)&local_2b8[93])) != 0) {
                return;
            }
        }
        v72 = sub_144eda700(*(uint32_u *)(*(uint64_u *)&local_2b8[96] + 156));
        if (((v34 ^ 1) | (v72 == 0)) == 0) {
            if ((*(uint8_t *)(v72 + 1579) & 0x10) != 0 || (*(uint8_t *)(v72 + 1587) & 0x10) != 0) {
                return;
            }
        }
        if ((a1->f0x4b_8 & 2) == 0) {
            v73 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v74 = (struct s_1417ff4c0_45 *)sub_14026a8d0(a1->f0x0_64, 0, 0, v73);
            if (v74 != NULL && *(uint32_u *)(v74->f0x20_64 + 476) - 7 > 1) {
                v75 = *(ptr_u *)&local_2b8[96];
                *(uint32_u *)&local_208[64] = 0;
                v76 = (struct s_1417ff4c0_54 *)sub_14026a8d0(v75, 0, 0, v73);
                if (v76 == NULL) {
                    return;
                }
                v77 = *(uint32_u *)&local_208[64];
                v78 = v76;
                for (;;) {
                    if ((uint32_t)v77 == 8) {
                        return;
                    }
                    if ((void *)v74 == v76) break;
                    *(uint32_u *)&local_208[64] = v77 + 1;
                    *(ptr_u *)(local_2b8 + ((int64_t)(int32_t)v77 << 3) + 176) = v76;
                    if (v76->f0x30_8 == 4) {
                        if (*(uint8_t *)(sub_144f515e0(v76) + 48) == 2) {
                            v76 = (struct s_1417ff4c0_54 *)sub_144f515e0(v76);
                            v79 = 0;
                            v78 = v76->f0x30_8 == 2 ? v76 : NULL;
                            goto L_b117;
                        }
                    }
                    v76 = (struct s_1417ff4c0_54 *)sub_144efd1d0(v76, 0);
                    if (v78 == NULL || v76 != NULL) {
                        v80 = __clobbered_rcx;
                    } else {
                        v81 = (struct s_14558c490_0 *)sub_14515d910(v78->f0x9c_32);
                        if (v81 == NULL) {
                            v76 = NULL;
                            v80 = __clobbered_rcx;
                        } else {
                            sub_14558c490(v81, &local_240, 0);
                            v82 = local_240;
                            if (v82 == 0) {
                                v80 = __clobbered_rcx;
                                v76 = NULL;
                            } else {
                                v80 = (uint32_t)(uint16_t)v82 << 4;
                                v83 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v80;
                                if (*(uint16_u *)(v83 + 8) != (uint16_t)(v82 >> 16)) {
                                    v76 = NULL;
                                } else {
                                    v84 = *(ptr_u *)v83;
                                    if (v84 == NULL) {
                                        v76 = NULL;
                                    } else if ((v84->f0x154_8 & 1) == 0) {
                                        v76 = NULL;
                                    } else {
                                        v76 = (struct s_1417ff4c0_54 *)v84->f0x48_64;
                                        if (v76 != NULL) {
                                            if (!(((uint32_t)28 >> (v76->f0x30_32 & 0x1f)) & 1)) {
                                                v76 = NULL;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v76 == NULL) {
                        v79 = 1;
                        v78 = NULL;
                    } else {
                        v79 = 0;
                        v78 = v76->f0x30_8 == 2 ? v76 : NULL;
                    }
                L_b117:
                    v85 = *(uint32_u *)&local_208[64];
                    v86 = (int64_t)v85 << 3;
                    v87 = (uint64_t)local_2b8 + v86 + 176;
                    if (v85 == 0) {
                        v88 = (uint64_t)local_208;
                        goto continue_b122;
                    }
                    v88 = (uint64_t)local_208;
                    while (*(uint64_u *)v88 != (uint64_t)v76) {
                        if (v86 == 8) {
                            v88 = v87;
                            break;
                        }
                        v88 = v88 + 8;
                        v86 = v86 - 8;
                    }
                continue_b122:
                    if ((v79 | (v88 != v87)) != 0) {
                        return;
                    }
                    v77 = v85;
                }
            }
        }
        v89 = *(ptr_u *)&local_2b8[96];
        v90 = sub_1450a0e20(v89, a1->f0x0_64);
        v91 = v89->f0x9c_32;
        *(uint8_t *)&local_2b8[94] = v90;
        v92 = (struct s_14146f0e0_0 *)sub_144f3aef0(v91);
        if (v92 != NULL) {
            if ((uint8_t)sub_14146f0e0(v92, a1->f0x0_64, 4000) != 0) {
                v93 = *(ptr_u *)&local_2b8[96];
                v94 = 0;
                goto L_b82;
            }
        }
        v93 = *(ptr_u *)&local_2b8[96];
        if ((uint8_t)sub_140cad6d0(v93, a1->f0x0_64, 0, 0, 0, 1, 1, 0, 1, 0) != 0) {
            v94 = 0;
        } else if ((uint8_t)sub_140cad6d0(a1->f0x0_64, v93, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
            v94 = 0;
        } else {
            v95 = sub_1410dabd0(v93, a1->f0x0_64);
            v94 = (uint8_t)v95 ^ 1;
        }
    L_b82:
        v96 = v93->f0x9c_32;
        v97 = sub_144ed25d0(v96);
        v98 = (struct s_1417ff4c0_53 *)v93->f0x20_64;
        v99 = *(uint8_t *)&local_2b8[92] ^ 1;
        if (((v98 == NULL) | v99) != 0) {
            v100 = 1;
        } else {
            v100 = v98->f0x1c8_32 != 0;
        }
        v101 = *(uint8_t *)&local_2b8[108] == 0;
        v102 = sub_144ef6280(v96);
        if ((v101 & ((uint8_t)*(uint64_u *)&local_2b8[112] ^ 1)) != 0 || v100 == 0) {
            v103 = 0;
        } else if (*(uint8_t *)&local_2b8[95] == 0) {
            if ((uint8_t)v67 == 0) {
                if (*(uint8_t *)&local_2b8[94] != 0) {
                    v103 = 5;
                } else if ((v94 | (uint8_t)v97) != 1) {
                    v103 = 4;
                } else {
                    if (v102 != 0) {
                        if ((*(uint8_t *)(v102 + 43) & 8) != 0 || (*(uint8_t *)(v102 + 183) & 8) != 0) {
                            v103 = (uint32_t)*(uint8_t *)&local_2b8[92] ^ 3;
                            goto L_b133;
                        }
                    }
                    v104 = sub_144fe0120(*(uint64_u *)&local_2b8[96], a1->f0x0_64, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                    v103 = (uint8_t)v104 == 0 ? (uint32_t)*(uint8_t *)&local_2b8[92] ^ 3 : 0;
                }
            } else {
                v103 = 2 - ((uint32_t)(*(uint8_t *)&local_2b8[92] | (*(uint8_t *)&local_2b8[90] & ~*(uint8_t *)&local_2b8[91])) & 1);
            }
        } else {
            v103 = v99 & ((*(uint8_t *)&local_2b8[90] ^ 1) | *(uint8_t *)&local_2b8[91]);
        }
    L_b133:
        v105 = v103 - (*(uint8_t *)&local_2b8[93] & (v103 != 0));
        if ((int8_t)a1->f0x45_8 >= 0 && v105 <= (int32_t)a1->f0x30_32) {
            return;
        }
        v56 = (uint32_t)v105;
    }
    sub_1437b6570(v56);
    return;
}
