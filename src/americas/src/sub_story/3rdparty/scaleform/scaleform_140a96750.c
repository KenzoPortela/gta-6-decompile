#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1414b66c0.h"
#include "americas/src/sub_story/game/task/ai_143af8d20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b80.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/task/ai_1455c44e0.h"
#include "americas/src/sub_story/game/network/network_1455c4500.h"

int32_t sub_140a96750(struct s_140a96750_0 *a1, struct s_140a96750_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t r14;
    struct s_140a96750_33 *v1, *v10, *v11, *v12, *v52, *v55;
    uint64_t v2, v3, v17, v19, v20, v24, v25, v31, v36, v37, v39, v53, v54, v58, v68, v75, v76, v81, v83;
    bool v4, v5, v8, v16, v30;
    uint8_t v6, v13, v14, v15, v33, v38, v46, v50, v62, v63;
    struct s_140a96750_34 *v7;
    struct s_140a96750_35 *v9;
    uint32_t v18, v21, v22, v34, v49;
    int8_t v23;
    uint128_t v26, v27, v28, v32, v41, v42, v43, v45, v48, v56, v57, v60, v64, v72;
    float v29, v44, v51, v70;
    struct s_140a96750_37 *v35;
    void *v40, *v47, *v59, *v69, *v74, *v79;
    struct s_140a96750_39 *v61;
    int16_t v65, v73, v77;
    struct s_140a96750_40 *v66;
    struct s_140a96750_41 *v67;
    uint16_t v71, v80;
    struct s_140a96750_43 *v78;
    struct s_140a96750_44 *v82;
    struct s_140a96750_45 *v84;
    uint32_t local_100;
    uint8_t local_fa;
    uint8_t local_f9;
    uint8_t local_f8[56];
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct s_140a96750_33 *)a1->f0x20_64;
    v2 = sub_1455c44e0(v1);
    v3 = (r14 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_1455c4500(v1) != 0) {
        return 0;
    }
    v4 = a2 == NULL;
    if (v4) {
        if (sub_1455c43f0(v1) != 0) {
            return v3;
        }
    }
    v5 = v1 == NULL;
    if (!v5 && v1->f0x60_64 == 0xcbb5c6f368eed663) {
        return v3;
    }
    v6 = a1->f0x30_8;
    if (v6 > 12) {
        return 0;
    }
    if (!(((uint32_t)4124 >> ((uint32_t)v6 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ef4040(a1) != 0) {
        return 0;
    }
    v7 = (struct s_140a96750_34 *)sub_144ed8740(a1->f0x9c_32);
    v8 = v7 == NULL;
    if (v8) {
        if (v6 == 3) {
            return 0;
        }
    } else if ((uint8_t)sub_140005970(v7->f0x58_16) != 0 || v7->f0x68_8 == 0) {
        return 0;
    }
    v9 = (struct s_140a96750_35 *)a1->f0x38_64;
    if (v9 == NULL) {
        return 0;
    }
    if ((a1->f0x31_8 & 2) == 0) {
        return 0;
    }
    if (v9->f0x8_64 == 0) {
        return 0;
    }
    if (v9->f0x10_32 != 0 && (v9->f0xfa_8 & 8) != 0) {
        if (v5) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_14929c510)   == 0) {
            return 0;
        }
        v1 = (struct s_140a96750_33 *)a1->f0x20_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_1492dfb50)   != 0) {
        return 0;
    }
    v10 = (struct s_140a96750_33 *)a1->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 16))(v10, &g_149e714b0)   != 0) {
        return 0;
    }
    v11 = (struct s_140a96750_33 *)a1->f0x20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 16))(v11, &g_149a9f780)   != 0) {
        return 0;
    }
    v12 = (struct s_140a96750_33 *)a1->f0x20_64;
    local_100 = (a1->f0xb4_32 >> 1) & 0x1f;
    if (v8) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_1407bdfb0(v7->f0x58_16);
    }
    v14 = a1->f0x30_8;
    local_f9 = v14;
    if (v14 != 4) {
        v15 = 0;
    } else {
        v15 = (a1->f0xc2_16 == 12) | (a1->f0xc0_16 == 12);
    }
    v16 = a2 != NULL;
    if (!v16) {
        v17 = v12->f0x50_64;
        if ((v17 >> 27) & 1) {
            *(ptr_u *)&local_f8[48] = v12;
            v18 = local_100;
            local_fa = v18 == 8;
            v19 = sub_1451f9a70(v17);
            v12 = *(ptr_u *)&local_f8[48];
            if (v18 != 22 && local_100 != 4 && local_100 != 21 && local_100 != 5) {
                if ((v15 | (v13 | local_fa | (uint8_t)v19)) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((a1->f0xb0_8 & 0x20) != 0) {
        v20 = v12->f0x50_64;
    } else {
        if (v12 == NULL) goto L_140a969db;
        v20 = v12->f0x50_64;
        if (!((v20 >> 28) & 1)) goto L_140a969db;
    }
    if ((uint8_t)sub_1451f9a70(v20) == 0) {
        return 0;
    }
L_140a969db:
    if ((v12->f0x99_8 & 7) == 4) {
        return 0;
    }
    v21 = a1->f0x9c_32;
    if (sub_144eaa5c0(v21) != 0) {
        return 0;
    }
    if ((v8 | (local_f9 != 4)) == 0) {
        v22 = v7->f0x5c_32;
        if (((uint8_t)v22 & 0x40) != 0) {
            v23 = v22;
        } else {
            v24 = sub_144ed8740(v21) + 92;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 0x40;
            v25 = sub_1414b66c0(a1->f0x30_8, a1->f0x38_64);
            *(uint32_u *)v24 = (*(uint32_u *)v24 & 0xffffff7f) | ((uint32_t)(uint8_t)v25 << 7);
            v23 = v7->f0x5c_32;
        }
        if (v23 > -1) {
            return 0;
        }
    }
    VCALL(a1, 70)(a1, local_b8);
    v26 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8);
    v27 = v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_fmul32x4(v27, v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = f32_unordered(v29, 0.0f);
    if (f32_lessgreater(v29, 0.0f) || v30) {
        v31 = (uint64_t)local_b8;
    } else {
        class_1462e68f0__vf70((struct class_1462e68f0 *)a1, local_f8);
        v32 = *(uint128_t *)&local_f8[16];
        *(uint128_t *)local_b8 = *(uint128_t *)local_f8;
        *(uint128_t *)&local_b8[16] = v32;
        v26 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8);
        v31 = (uint64_t)local_f8;
    }
    if (a1->f0x30_8 != 4) {
        v3 = (v31 & 0xffffffffffffff00) | 1;
        if (a3 != 0) {
            return v3;
        }
        if (0.3f > as_f32((uint32_t)v26) && 0.3f > as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) && 0.3f > as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2))) {
            return 0;
        }
    } else {
        v33 = a1->f0x100_8;
        if ((v33 & 0x28) != 0) {
            return 0;
        }
        v34 = a1->f0x9c_32;
        if ((v33 & 0x10) != 0) {
            v35 = (struct s_140a96750_37 *)sub_144de6230(v34);
            if (v35 != NULL && v35->f0x30_8 == 3) {
                return 0;
            }
        }
        v36 = sub_144f40600(v34);
        if ((a3 | (uint8_t)v36) != 0) {
            return ((uint64_t)(uint32_t)v36 & 0xffffffffffffff00) | ((uint8_t)v36 ^ 1);
        }
        if ((v12->f0x50_8 & 0x20) != 0 || ((((a1->f0x31_8 & 0x40) | (a1->f0x36_8 & 2)) == 0) | a5) == 0) {
            v37 = sub_143af8d20(a1);
            v38 = (uint8_t)v37 ^ 1;
        } else {
            v38 = 0;
        }
        v39 = sub_145302b80(a1);
        if (local_100 == 5 || (uint8_t)v39 != 0 || v16 || a4 == 0 || v38 == 0) {
            if (!v4) {
                v40 = (void *)a2->f0x108_64;
                v41 = v_fsub32x4(*(uint128_t *)(v40 + 32), *(uint128_u *)(v40 + 48));
                v42 = v_shuffle32x4(v41, v41, 1, 1, 3, 3);
                v43 = v_shuffle64x2(v41, v41, 1, 2);
                if (0.3f > as_f32((uint32_t)v41) && 0.3f > as_f32((uint32_t)v42) && 0.3f > as_f32((uint32_t)v43)) {
                    return 0;
                }
                v44 = as_f32((uint32_t)v41) * as_f32((uint32_t)v42) * as_f32((uint32_t)v43);
                v45 = insert128(v41, as_u32(v44), 0, 32);
                if (v44 > 40.0f) {
                    return 0;
                }
                v46 = 0.3f > as_f32((uint32_t)v43);
                v47 = *(ptr_u *)(a2->f0x100_64 + 8);
                v48 = VCALL(v47, 6)(v47, v45);
                v49 = v_fcmp_olt32x4(v41, 0x3e99999a) & v_fcmp_olt32x4(v42, 0x3e99999a);
                v50 = (uint8_t)v49 & v46;
                v51 = as_f32((uint32_t)v48);
                goto L_b98;
            }
        } else if (local_100 != 22 && local_100 != 4 && local_100 != 21) {
            if (a1->f0xc0_16 != 12 && a1->f0xc2_16 != 12) {
                return 0;
            }
        }
        v52 = (struct s_140a96750_33 *)a1->f0x20_64;
        v53 = VCALL(v52, 16)(v52, &g_14929c510);
        if ((uint8_t)v53 != 0) {
            v54 = (v53 & 0xffffffffffffff00) | 1;
        } else {
            v55 = (struct s_140a96750_33 *)a1->f0x20_64;
            v54 = VCALL(v55, 16)(v55, &g_149247f10);
        }
        v56 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v57 = v_shuffle64x2(v26, v26, 1, 2);
        if (0.3f > as_f32((uint32_t)v26) && 0.3f > as_f32((uint32_t)v56) && (uint8_t)v54 == 0 && 0.3f > as_f32((uint32_t)v57)) {
            return 0;
        }
        if (v38 != 0) {
            v51 = 1000.0f;
            v50 = (0.3f > as_f32((uint32_t)v57)) & (uint8_t)(v_fcmp_olt32x4(v26, 0x3e99999a) & v_fcmp_olt32x4(v56, 0x3e99999a));
        } else if ((v12->f0x53_8 & 8) != 0) {
            v51 = 1000.0f;
            v50 = (0.3f > as_f32((uint32_t)v57)) & (uint8_t)(v_fcmp_olt32x4(v26, 0x3e99999a) & v_fcmp_olt32x4(v56, 0x3e99999a));
        } else {
            v58 = sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
            if (v58 == 0) {
                v51 = 1000.0f;
                v50 = (0.3f > as_f32((uint32_t)v57)) & (uint8_t)(v_fcmp_olt32x4(v26, 0x3e99999a) & v_fcmp_olt32x4(v56, 0x3e99999a));
            } else {
                v59 = (void *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
                v60 = VCALL(v59, 6)(v59);
                v51 = as_f32((uint32_t)v60);
                v50 = (0.3f > as_f32((uint32_t)v57)) & (uint8_t)(v_fcmp_olt32x4(v26, 0x3e99999a) & v_fcmp_olt32x4(v56, 0x3e99999a));
            }
        }
    L_b98:
        if (local_100 != 5) {
            if ((((a1->f0xe8_8 & 0x20) == 0) & v50) == 1) {
                if (15.0f > v51) {
                    v61 = (struct s_140a96750_39 *)sub_144e258f0(a1);
                    if (v61 == NULL) {
                        v62 = 0;
                        v63 = 0;
                    } else if (v61->f0x10_32 == 0) {
                        v62 = 0;
                        v63 = 0;
                    } else {
                        v64 = *(uint128_u *)&g_14ab440c8;
                        *(uint64_u *)&local_f8[16] = *(uint64_u *)&g_14ab440d8;
                        *(uint128_t *)local_f8 = v64;
                        sub_144e43930(v61, &local_c0);
                        if ((uint8_t)sub_140441670(v61, local_c0, local_f8) == 0) {
                            sub_145351650(local_f8, v61);
                            v65 = *(uint16_u *)&local_f8[8];
                            if (v65 >= *(int16_u *)&local_f8[10]) {
                                v63 = 0;
                            } else {
                                v66 = *(ptr_u *)local_f8;
                                v67 = (struct s_140a96750_41 *)v66->f0x170_64;
                                v68 = (uint16_t)v65;
                                v63 = 0;
                                do {
                                    if (v67 != NULL) {
                                        v68 = *(uint16_u *)(v67->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v68 * 24 + 8);
                                    }
                                    v69 = *(ptr_u *)(v66->f0x1a8_64 + 32);
                                    v70 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v61, 158))(v61, (uint32_t)(int16_t)v68)) * 75.0f;
                                    v71 = *(uint16_u *)&local_f8[8];
                                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v69 + (int64_t)(int16_t)v68 * 112 + 40),   &v72);
                                    v63 = v63 | (as_f32((uint32_t)v72) > v70);
                                    v68 = (uint64_t)v71 + 1;
                                    *(uint16_u *)&local_f8[8] = v68;
                                    v66 = *(ptr_u *)local_f8;
                                    v73 = *(uint16_u *)&local_f8[10];
                                    v67 = (struct s_140a96750_41 *)v66->f0x170_64;
                                    if ((((int16_t)v68 < v73) & (v67 != NULL)) != 1) continue;
                                    v74 = (void *)v67->f0x158_64;
                                    v75 = 1 - (uint32_t)(uint16_t)v73;
                                    v68 = (int16_t)v68;
                                    v76 = (uint32_t)v71 + 2;
                                    for (;;) {
                                        v77 = *(uint16_u *)(v74 + (uint64_t)(uint32_t)v68 * 24 + 8);
                                        if (v77 != -1 && *(uint16_u *)(v67->f0x180_64 + ((uint64_t)(uint32_t)v77 << 1)) != 0xffff) break;
                                        *(uint16_u *)&local_f8[8] = v76;
                                        if ((uint16_t)(v75 + v76 + 1) == 2) goto L_b124;
                                        v68 = v68 + 1;
                                        v76 = (uint32_t)v76 + 1;
                                    }
                                } while ((int16_t)v68 < v73);
                            }
                        L_b124:
                            v78 = *(ptr_u *)&local_f8[16];
                            if (v78 != NULL) {
                                v79 = *(ptr_u *)&local_f8[24];
                                v80 = *(uint16_u *)v79;
                                *(uint16_u *)v79 = v80 - 1;
                                if (v80 == 1) {
                                    v81 = v78->f0x18_64;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                        v82->f0x1440_8 = 1;
                                        v83 = sub_1400063f0();
                                        v82->f0x1438_64 = v83;
                                    } else {
                                        v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v83 != v81) {
                                        sub_1402c59f0(v78);
                                    }
                                }
                            }
                            v84 = (struct s_140a96750_45 *)v61->f0x1a8_64;
                            v62 = v84->f0xbc_f32 > 0.0f;
                        } else {
                            v62 = 0;
                            v63 = 0;
                        }
                    }
                    if (((v62 | v63) & 1) == 0) {
                        return 0;
                    }
                }
            }
        }
        if (as_f32((uint32_t)v26) > 50.0f) {
            return 0;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) > 50.0f) {
            return 0;
        }
        if (as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) > 50.0f) {
            return 0;
        }
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
