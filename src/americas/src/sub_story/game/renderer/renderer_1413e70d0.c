#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e70d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/renderer/renderer_141267270.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

int32_t sub_1413e70d0(struct s_1413e70d0_0 *a1, struct s_1413e70d0_1 *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v4, v9, v17, v22, v33, v42, v43, v46, v47, v48, v49;
    uint64_t v2, v3, v6, v7, v10, v11, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v38,
        v40, v41, v50, v51, v53, v55;
    uint8_t v5, v15, v44, v52, v54, v56;
    struct s_1413e70d0_32 *v8;
    struct s_1413e70d0_33 *v12, *v14;
    bool v13;
    struct s_1413e70d0_34 *v16;
    struct s_1413e70d0_36 *v18;
    struct s_1413e70d0_37 *v20;
    struct s_1413e70d0_38 *v21;
    struct s_1413e70d0_42 *v34;
    struct s_1413e70d0_43 *v35;
    struct s_1406f8b80_2 *v37;
    struct s_1413e70d0_44 *v39;
    struct s_1452fbe00_1 *v45;
    uint8_t local_232;
    uint8_t local_231;
    uint8_t local_230[8];
    uint8_t local_228[8];
    uint64_t local_220;
    uint8_t local_218[424];

    if (a2 == NULL) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x77b14c55)   == 0) {
        return 1;
    }
    v1 = a1->f0x9c_32;
    local_231 = a4;
    v2 = sub_144e238f0(v1);
    v3 = VCALL(a2, 1)(a2, 0xb0220d24);
    if ((uint8_t)v2 != 0) {
        v4 = 1;
    } else {
        if ((uint8_t)v3 != 0) {
            v5 = 1;
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v5 = !((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > 0.9f);
        }
        v8 = (struct s_1413e70d0_32 *)sub_140529da0(a1->f0x9c_32);
        if (((v5 ^ 1) | (v8 == NULL)) == 0) {
            v9 = v8->f0x1c0_32;
            if (v9 - 1 < 2) {
                v4 = v9;
                goto L_b8;
            }
        }
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v4 = (uint32_t)!(0.6f > (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f) + 1;
    }
L_b8:
    local_220 = (uint64_t)a3;
    v12 = (struct s_1413e70d0_33 *)sub_140074070(a1, 0);
    v13 = v12 == NULL;
    if (v13) {
        *(uint64_u *)local_228 = 0;
        v14 = v12;
        v15 = 0;
        v16 = NULL;
    } else {
        v16 = (struct s_1413e70d0_34 *)v12->f0x28_64;
        if (v16 == NULL) {
            *(uint64_u *)local_228 = 0;
            v14 = v12;
            v15 = 0;
            v16 = NULL;
        } else {
            v14 = (struct s_1413e70d0_33 *)sub_14114fd10(v16->f0x10_64);
            *(ptr_u *)local_228 = v14;
            v15 = 1;
        }
    }
    if (((uint8_t)v2 & (uint8_t)v3) != 1 || (((a2->f0x41_8 & 0x40) == 0) | *(uint8_t *)local_228) != 0) {
        v17 = a1->f0x9c_32;
        v18 = (struct s_1413e70d0_36 *)sub_1450e1520(v17);
        if (v18 == NULL) {
            *(uint32_u *)local_230 = 0;
            v19 = v17;
        } else {
            v20 = (struct s_1413e70d0_37 *)v18->f0x90_64;
            if (v20 == NULL) {
                *(uint32_u *)local_230 = 0;
                v19 = v17;
            } else {
                v21 = (struct s_1413e70d0_38 *)v20->f0x20_64;
                if (v21 == NULL) {
                    *(uint32_u *)local_230 = 0;
                    v19 = v17;
                } else if (*(int8_t *)(*(uint64_u *)(v21->f0x28_64 + 16) + 849) < 0) {
                    *(uint32_u *)local_230 = 0;
                    v19 = v17;
                } else {
                    if ((a2->f0x3c_8 & 0x40) != 0) {
                        v22 = 0;
                    } else {
                        *(ptr_u *)local_230 = v18;
                        if ((uint8_t)sub_144da28f0(v17) == 0) {
                            v22 = 0;
                        } else {
                            v23 = sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                            if (v13) {
                                v22 = 0;
                            } else if ((v15 & ((uint8_t)v23 ^ 1)) == 0) {
                                v22 = 0;
                            } else if ((*(uint8_t *)(v16->f0x10_64 + 841) & 4) == 0) {
                                v22 = 0;
                            } else {
                                sub_1450e1570(local_218, v12, a1);
                                v24 = sub_141138050(local_218);
                                *(uint32_u *)&local_218[412] = 0;
                                v25 = *(uint64_u *)&local_218[416];
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                                *(uint32_u *)&local_218[408] = 0;
                                *(uint64_u *)&local_218[416] = 0;
                                *(uint32_u *)&local_218[380] = 0;
                                v26 = *(uint64_u *)&local_218[384];
                                if (v26 != 0) {
                                    sub_144d9c130(v26);
                                }
                                if ((uint8_t)v24 == 0) {
                                    v22 = 0;
                                } else {
                                    v27 = *(uint64_u *)(*(uint64_u *)local_230 + 144);
                                    v28 = v27 != 0 ? v27 : (uint64_t)&g_14ab6c9c8;
                                    if (*(uint64_u *)v28 == 0 || *(uint64_u *)(v28 + 8) == 0) {
                                        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(v28 + 16)) != 0) {
                                            v29 = 0;
                                            v22 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
                                            goto L_b36;
                                        }
                                    }
                                    v30 = sub_1450ab0d0(a1->f0x9c_32);
                                    if (v30 == 0) {
                                        v31 = 0;
                                    } else {
                                        v32 = sub_140d52800(v30 + 400);
                                        v31 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint128_u *)v28 == *(uint128_u *)v32);
                                    }
                                    v22 = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
                                }
                            }
                        }
                    }
                L_b36:
                    v33 = a1->f0x9c_32;
                    *(uint32_u *)local_230 = v22;
                    v34 = (struct s_1413e70d0_42 *)sub_144eda820(v33);
                    if (v34 == NULL || (v34->f0x10_8 & 0x40) == 0) {
                        v19 = v33;
                        v4 = *(uint8_t *)local_230 != 0 ? v4 : 2;
                    } else {
                        v19 = v33;
                        v4 = *(uint8_t *)local_230 != 0 ? 2 : v4;
                    }
                }
            }
        }
    } else {
        v19 = a1->f0x9c_32;
        *(uint32_u *)local_230 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    }
    v35 = (struct s_1413e70d0_43 *)sub_144dd7540((uint32_t)v19);
    local_232 = v3;
    if (v35 != NULL) {
        v36 = v35->f0x898_64;
        if (((v36 == 0) | ((v35->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_14501bf10(v35) != 0) {
                v4 = (uint8_t)sub_140ea5830(*(uint64_u *)(v36 + 32), *(uint8_t *)(v36 + 250)) != 0 ? 2 : v4;
            }
        }
    }
    v37 = (struct s_1406f8b80_2 *)a5;
    v38 = sub_14149f750((uint32_t)v19, 0);
    v39 = (struct s_1413e70d0_44 *)sub_144e23bb0((uint32_t)v19);
    if (v39 != NULL && (v39->f0x10_8 & 3) != 0) {
        v40 = sub_144feb630(v39, 0);
        v41 = sub_140a875d0(v39);
        *(uint32_u *)local_218 = 0xffffffff;
        sub_141267270((uint16_t)v40, (uint32_t)v41, local_218);
        v42 = *(uint32_u *)local_218;
        v19 = (uint32_t)v40;
        v4 = v42 != -1 ? v42 : v4;
    }
    v43 = (v19 & 0xffffffffffffff00) | a7;
    v44 = a6;
    if (v37 != NULL) {
        v45 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
        if (v45 != NULL) {
            sub_1406f8b80(v45, local_218, v37);
            v46 = *(uint32_u *)local_218;
            if (v46 == 0) {
                v47 = v4;
                v43 = v43;
                v4 = v47;
            } else {
                if ((uint8_t)sub_141315fd0(v46) != 0) {
                    v48 = 1;
                } else {
                    v49 = (uint8_t)sub_140dcf0f0(v46) != 0 ? 2 : v4;
                    v48 = v49;
                }
                v43 = v43;
                v4 = v48;
            }
        }
    }
    *(uint32_u *)&local_218[24] = 0;
    *(uint16_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[30] = 0x1000101;
    *(uint8_t *)&local_218[34] = 0;
    *(uint32_u *)&local_218[36] = 0;
    *(uint64_u *)&local_218[8] = local_220;
    *(ptr_u *)&local_218[16] = v37;
    *(uint8_t *)&local_218[28] = (uint8_t)v38 | (uint8_t)v43;
    *(uint32_u *)local_218 = 2;
    v50 = sub_1413199d0(a1, a2, local_218);
    *(uint32_u *)local_218 = 1;
    v51 = sub_1413199d0(a1, a2, local_218);
    v52 = local_231;
    v53 = sub_1413199a0((uint32_t)v50, v52, 1, v44);
    v54 = v53;
    v55 = sub_1413199a0((uint32_t)v51, v52, 1, v44);
    if (((uint8_t)v53 & (uint8_t)v55) == 1) {
        v54 = ((uint32_t)v50 != 8) | ((uint32_t)v51 == 8);
        v55 = (v55 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v51 != 8);
    }
    v56 = local_232;
    if (v4 == 1) {
        if ((uint8_t)v55 != 0) {
            if ((((uint32_t)v50 == 0) & ((uint32_t)v51 != 0) & v54) != 1) {
                return 1;
            }
            return 2 - ((uint32_t)*(uint8_t *)local_230 & 1);
        }
        if (v54 != 0) {
            return 2;
        }
    } else {
        if (v4 != 2) {
            return 0xffffffff;
        }
        if (v54 == 0) {
            if ((uint8_t)v55 != 0) {
                return 1;
            }
        } else {
            if ((((uint32_t)v51 == 0) & ((uint32_t)v50 != 0) & (uint8_t)v55) != 1) {
                if ((uint8_t)v55 == 0) {
                    return 2;
                }
            } else if ((*(uint8_t *)local_230 & 1) == 0) {
                return 1;
            }
            if ((v56 & (uint8_t)sub_144da28f0(a1->f0x9c_32)) != 1 || (((uint32_t)v51 ^ 2) | ((uint32_t)v50 ^ 2)) != 0) {
                return 2;
            }
            if (((uint8_t)v55 | *(uint8_t *)local_228) != 0) {
                return (uint32_t)*(uint8_t *)local_228 + 1;
            }
        }
    }
    return 0xffffffff;
}
