#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fdca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe340.h"
#include "americas/src/sub_story/game/system/system_141205680.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fc880.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/physics/physics_1424e43f0.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/task/ai_143be3aa0.h"
#include "americas/src/sub_story/game/peds/peds_143c92910.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c96470(struct s_140c96470_0 *a1, struct s_140c96470_1 *a2, struct s_140c96470_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v13, v24, v27, v36, v38, v39, v41, v44, v46, v50, v52;
    uint32_t v2, v4, v6, v9, v10, v12, v15, v16, v22, v25, v30, v37, v55;
    void *v3, *v8;
    struct s_140c96470_34 *v5;
    struct s_140c96470_33 *v7;
    struct s_140c96470_35 *v11;
    struct s_140c96470_36 *v14;
    uint8_t v17, v48, v57;
    struct s_140c96470_55 *v18;
    struct s_140c96470_56 *v19;
    struct s_140c96470_57 *v20;
    float v21;
    struct s_140c96470_59 *v23;
    struct s_140c96470_38 *v26;
    struct s_140c96470_37 *v28;
    struct s_140c96470_39 *v29;
    struct s_140c96470_40 *v31;
    struct s_140c96470_42 *v32;
    uint16_t v33, v43, v49, v54;
    struct s_140c96470_43 *v34;
    int16_t v35;
    struct s_140c96470_45 *v40;
    struct s_140c96470_47 *v42;
    struct s_140c96470_50 *v45;
    struct s_140c96470_52 *v47;
    struct s_140c96470_61 *v51;
    struct s_140c96470_63 *v53;
    struct s_140c96470_53 *v56;
    struct s_140c96470_54 *v58;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a3 == NULL) {
        v1 = a5;
    } else {
        if (a2 != NULL) {
            v2 = a1->f0x14c_32;
            v3 = (void *)a1->f0x150_64;
            if ((uint8_t)sub_143be3a00(v2, v3, a2) == 0) {
                v4 = a2->f0x9c_32;
                if ((uint8_t)sub_144e67180(v4) == 0) goto L_b10;
                v5 = (struct s_140c96470_34 *)sub_1450bb780(v4);
                if ((uint8_t)sub_143be3a00(v5->f0x14c_32, v5->f0x150_64, a1->f0x8_64 & 0xfffffffffffffff0) == 0) goto L_b10;
            }
            if ((uint8_t)sub_143be3aa0(v2, v3, a2, 0x9f279f61) == 0) {
                if ((uint8_t)sub_143be3aa0(v2, v3, a2, 0xb2e4e78) == 0) {
                    v6 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e67180(v6) == 0) {
                        return 0;
                    }
                    v7 = (struct s_140c96470_33 *)sub_1450bb780(v6);
                    if ((uint8_t)sub_143be3aa0(v7->f0x14c_32, v7->f0x150_64, a1->f0x8_64 & 0xfffffffffffffff0, 0x9f279f61) == 0) {
                        return 0;
                    }
                }
            }
        L_b10:
            v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (v8 == a2) {
                return 0;
            }
            v9 = a2->f0x9c_32;
            if ((uint8_t)sub_144f011a0(v9, v8) != 0) {
                return 0;
            }
            v10 = *(uint32_u *)(v8 + 156);
            v11 = (struct s_140c96470_35 *)sub_14529f640(v10);
            if (v11 != NULL) {
                v12 = v11->f0x168_32;
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)&g_14abbe2e8;
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = 0;
                    } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = 0;
                    } else {
                        v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    }
                }
                if (v13 == (uint64_t)a2) {
                    return 0;
                }
            }
            v17 = a2->f0x30_8;
            if (v17 == 4) {
                if ((uint8_t)sub_144f40600(v9) != 0) {
                    return 0;
                }
                v18 = (struct s_140c96470_55 *)sub_144dd11e0(v9);
                if (v18 != NULL) {
                    if ((uint8_t)sub_145503b60(v18->f0x254_32) != 0) {
                        return 0;
                    }
                }
                v19 = (struct s_140c96470_56 *)sub_144fbbe70(v9);
                if (v19 != NULL) {
                    v20 = (struct s_140c96470_57 *)v19->f0x40_64;
                    if (v20->f0x20_16 == 1 && (v20->f0x34_32 & 0x280000) != 0x80000) {
                        return 0;
                    }
                }
                if ((a1->f0x234_8 & 0x40) == 0) {
                    if ((uint8_t)sub_14501ce00(v10) != 0) {
                        v21 = *(float_u *)(sub_144dd1230(v10) + 68);
                        if (v21 == 1.0f) goto L_b90;
                    }
                    if ((uint8_t)sub_144eadc30(v8) == 0) {
                        v22 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
                        if ((uint8_t)sub_144ecebe0(v22) == 0) goto L_b103;
                        if ((*(uint8_t *)(sub_144fa1860(v22) + 3653) & 0x10) == 0) goto L_b103;
                    }
                }
            L_b90:
                v23 = (struct s_140c96470_59 *)sub_144dd1230(a2->f0x9c_32);
                if (v23 != NULL) {
                    if ((v23->f0x10_8 & 1) != 0) {
                        return 0;
                    }
                }
            L_b103:
                if ((a2->f0x100_8 & 0x30) != 0) {
                    return 0;
                }
            } else if (v17 == 3) {
                if ((uint8_t)sub_1411fe340(a1, a2, a3, a4) == 0) {
                    return 0;
                }
            } else if (v17 == 2) {
                if ((uint8_t)sub_1413fc880(v8, a2, a4) != 0) {
                    return 0;
                }
                if (a2->f0xfa_8 == 8) {
                    if (a2->f0x68_f32 > 0.9f) {
                        return 0;
                    }
                }
                v24 = sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
                v25 = a2->f0x9c_32;
                if ((uint8_t)v24 != 0) {
                    if (sub_144eb3750(v25) != 0) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_1424e43f0(v25, a4) == 0) {
                    return 0;
                }
                v26 = (struct s_140c96470_38 *)sub_144ebbf10(a2->f0x9c_32);
                if (v26 != NULL) {
                    v27 = sub_14208ec30(v26, a4);
                    if ((uint32_t)v27 != -1) {
                        if (as_f32((uint32_t)sub_14018fc60(v26->f0x2c4_32, v26->f0x2c8_64, (uint32_t)v27)) > 1.0f) {
                            return 0;
                        }
                    }
                }
                if ((int8_t)a1->f0x222_8 < 0) {
                    return 0;
                }
                if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
                    v28 = (struct s_140c96470_37 *)a2->f0x20_64;
                    if (v28 != NULL && (v28->f0x417_8 & 1) != 0) {
                        if ((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                            return 0;
                        }
                    }
                }
                v29 = (struct s_140c96470_39 *)sub_14515d910(a2->f0x9c_32);
                if (v29 != NULL) {
                    v30 = (uint32_t)sub_140cf3a50(v29, a4);
                    if (v30 != -1) {
                        v31 = *(ptr_u *)(v29->f0x98_64 + ((uint64_t)v30 << 3));
                        if (v31 != NULL) {
                            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_14a01fe48);
                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                    sub_140d993b0(&g_14a01fe50);
                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                    sub_1455db934(&g_14a01fe48);
                                }
                            }
                            v32 = (struct s_140c96470_42 *)v31->f0x1188_64;
                            if (v32 == NULL) {
                                v32 = *(ptr_u *)&g_14a01fe40;
                            }
                            if (as_f32((uint32_t)((uint128_t)v32->f0x14_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.1415927f) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   != 0) {
            v33 = (uint16_t)sub_140193d70(a3, a4, 1);
            if (v33 != 0xffff) {
                v34 = (struct s_140c96470_43 *)a3->f0x1a8_64;
                v35 = *(uint16_u *)(v34->f0x28_64 + ((uint32_t)((uint64_t)v33 * 5) << 4) + 72);
                if (v35 >= 0 && v35 < (int16_t)v34->f0x34_16) {
                    v36 = v34->f0x20_64 + (int64_t)v35 * 112;
                    v37 = *(uint64_u *)v36;
                    if (a6 != 0 && (v37 & 0x100000) != 0) {
                        *(ptr_u *)local_60 = &local_68;
                        *(ptr_u *)&local_60[8] = (void *)sub_143c92910;
                        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                        local_68 = a4;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        sub_1402e5b80(6, local_60);
                        v37 = *(uint64_u *)v36;
                    }
                    if ((v37 & 0x8100000) != 0) {
                        return 0;
                    }
                }
            }
        }
        v38 = (uint32_t)(uint16_t)a4 << 4;
        v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v38;
        if (*(uint16_u *)(v39 + 8) == (uint16_t)(a4 >> 16)) {
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                v41 = v40->f0xf8_64;
                v42 = *(ptr_u *)(v40->f0x8_64 + 32);
                if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v42->f0x10_8 != 6)) == 0) {
                    if (v42->f0x88_64 != 0) {
                        local_70 = v41;
                        v43 = (uint16_t)sub_1403dc2f0(v40, (uint16_t)(uint32_t)(a4 >> 32));
                        if (v43 == 0xffff) goto L_b60;
                        v41 = local_70 & *(uint64_u *)(v42->f0x88_64 + ((uint32_t)v43 << 4));
                    }
                }
                if ((v41 >> 19) & 1) {
                    return 0;
                }
            }
        }
    L_b60:
        v1 = a5;
        if (*(uint8_t *)(a1->f0x928_64 + 18) == 1) {
            if ((uint8_t)sub_141205680(a1, a2, a3, a4, v1) != 0) {
                if ((uint8_t)sub_1411fdca0(a1, a2, a3, a4) != 0) {
                    return 0;
                }
            }
        }
        if (a3->f0x155_8 == 1) {
            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v38;
            if (*(uint16_u *)(v44 + 8) == (uint16_t)(a4 >> 16)) {
                v45 = *(ptr_u *)v44;
                if (v45 != NULL) {
                    v46 = v45->f0xf8_64;
                    v47 = *(ptr_u *)(v45->f0x8_64 + 32);
                    v48 = (uint16_t)(a4 >> 32) == 0xfffe;
                    if ((v48 | (v47->f0x10_8 != 6)) == 0) {
                        if (v47->f0x88_64 != 0) {
                            v49 = (uint16_t)sub_1403dc2f0(v45, (uint16_t)(uint32_t)(a4 >> 32));
                            if (v49 == 0xffff) goto L_b71;
                            v46 = v46 & *(uint64_u *)(v47->f0x88_64 + ((uint32_t)v49 << 4));
                        }
                    }
                    if ((v46 >> 26) & 1) {
                        v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v38;
                        if (*(uint16_u *)(v50 + 8) != (uint16_t)(a4 >> 16)) {
                            return 0;
                        }
                        v51 = *(ptr_u *)v50;
                        if (v51 == NULL) {
                            return 0;
                        }
                        v52 = v51->f0xf8_64;
                        v53 = *(ptr_u *)(v51->f0x8_64 + 32);
                        if (((v53->f0x10_8 != 6) | v48) == 0) {
                            if (v53->f0x88_64 != 0) {
                                v54 = (uint16_t)sub_1403dc2f0(v51, (uint16_t)(uint32_t)(a4 >> 32));
                                if (v54 == 0xffff) {
                                    return 0;
                                }
                                v52 = v52 & *(uint64_u *)(v53->f0x88_64 + ((uint32_t)v54 << 4));
                            }
                        }
                        if (!((v52 >> 29) & 1)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b71:
    v55 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v56 = (struct s_140c96470_53 *)sub_144d9f7c0(v55);
    if (v56 == NULL) {
        v57 = 0;
    } else {
        v57 = (uint8_t)sub_14537e520(v56->f0x6e68_64);
    }
    v58 = *(ptr_u *)&g_14a9b33c0;
    if ((uint16_t)v1 == v58->f0x228_64) {
        v58 = (struct s_140c96470_54 *)sub_144ed25d0(v55);
        if ((v57 | (uint8_t)(uint64_t)v58) != 0) {
            return 0;
        }
    }
    return 1;
}
