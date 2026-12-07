#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bb780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc3d0.h"
#include "americas/src/sub_story/game/stats/stats_1413bcc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61f30.h"
#include "americas/src/sub_story/game/peds/peds_1424ca2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_1454bf380.h"
#include "americas/src/sub_story/game/peds/peds_145d28f30.h"

int32_t sub_1410bb780(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2)
{
    uint64_t v1;

    v1 = sub_1410bb7c0(a1, a2);
    if (__builtin_expect(!!((uint32_t)v1 == 2), 0)) {
        v1 = 2 - (uint32_t)(uint8_t)sub_1452fecb0(*(uint32_u *)(a1->f0x3f0_64 + 72), 45);
    }
    return v1;
}

int32_t sub_1410bb7c0(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a1->f0x3f0_64 == 0) {
        v1 = 1;
    } else {
        v1 = sub_1410bb820(a1, a2);
        if ((uint32_t)v1 != -1) {
            return v1;
        }
        v2 = a1->f0x240_32;
        if (v2 != -1) {
            v1 = v2;
        } else {
            v3 = a1->f0x244_32;
            if (v3 != -1) {
                v1 = v3;
            } else {
                v1 = sub_1410bbfc0(a1, a2);
                if ((uint32_t)v1 == -1) {
                    v1 = a1->f0x24c_32;
                }
            }
        }
    }
    return v1;
}

int32_t sub_1410bb820(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2)
{
    struct s_1410bb820_32 *v1;
    bool v2, v25;
    struct s_14169c140_0 *v3;
    uint64_t v4, v10, v12, v15, v16, v20, v21, v28, v31, v34, v37, v41, v45, v49, v55, v58, v59, v68;
    struct s_1410bb820_33 *v5;
    struct s_1410bb820_34 *v6;
    struct s_1410bb820_35 *v7;
    uint32_t v8, v17, v18, v32, v33, v35, v38, v39, v40, v42, v43, v46, v47, v48, v50, v51, v54, v56,
        v57, v61, v66;
    int32_t v9, v11, v14, v26, v72;
    struct s_1410bb820_37 *v13;
    struct s_1410bb820_38 *v19;
    struct class_1463c0040 *v22;
    struct s_1410bb820_39 *v23;
    struct s_1410bb820_40 *v24;
    uint8_t v27, v64, v71;
    struct s_1410bb820_41 *v29;
    struct s_1410bb820_42 *v30;
    struct s_1410bb820_43 *v36;
    struct s_1410bb820_44 *v44;
    struct s_1410bb820_45 *v52;
    void *v53;
    struct s_1410bb820_46 *v60;
    float v62, v63, v65, v67, v70;
    uint128_t v69;
    uint8_t local_1b8[72];

    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a2, 1, 0, 1) == 0), 0)) {
        if ((a1->f0x51b_32 & 0x1100080) != 0) {
            return 1;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d8aa30)(a1, 0, 0)   != 0) {
            return 1;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141a61f30)(a1, 0)   != 0) {
            return 1;
        }
        v1 = (struct s_1410bb820_32 *)sub_144da10f0(a2->f0x9c_32);
        v2 = v1 == NULL;
        if (!v2) {
            v3 = (struct s_14169c140_0 *)sub_144f3ea40(v1->f0x650_64, 114);
            if (v3 != NULL) {
                v4 = sub_14169c140(v3);
                if (__builtin_expect(!!((uint32_t)v4 != -1), 0)) {
                    return v4;
                }
            }
        }
        v5 = (struct s_1410bb820_33 *)sub_140dcee40(a2, a1->f0x2d8_32);
        if (v5 != NULL && (v5->f0x6_8 & 0x20) != 0) {
            return 1;
        }
        v6 = (struct s_1410bb820_34 *)a1->f0x3f0_64;
        if ((v6->f0x3c_8 & 0x20) != 0) {
            return (uint64_t)a1->f0x24c_32;
        }
        v7 = (struct s_1410bb820_35 *)sub_144e58980(a2->f0x9c_32);
        if (v7 == NULL) {
            v8 = 1;
        } else if ((uint8_t)sub_1452fecb0(v6->f0x48_32, 62) != 0) {
            v8 = 2;
        } else {
            v8 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_140512e20)(*(uint32_u *)(v7->f0x20_64 + 92), 62)   + 1;
        }
        v9 = a1->f0x68_32;
        if (v9 >= 1) {
            v10 = (int64_t)v9 + 1;
            v11 = 0;
            do {
                v12 = *(uint64_u *)((void *)a1 + (v10 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v11 << 3) + 72) = v12;
                    v11 = v11 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
            if (v11 != 0) {
                for (;;) {
                    v13 = *(ptr_u *)(local_1b8 + ((int64_t)v11 << 3) + 64);
                    if ((v13->f0xd0_32 & 0x7ff) == 355) break;
                    v14 = v13->f0x68_32;
                    v11 = v11 - 1;
                    if (v14 < 1) goto continue_b30;
                    v15 = (int64_t)v14 + 1;
                    do {
                        v16 = *(uint64_u *)((void *)v13 + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_1b8 + ((int64_t)v11 << 3) + 72) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                    } while (v15 > 1);
                continue_b30:
                    if (v11 == 0) goto L_b33;
                }
                if ((v13->f0x2d1_8 & 0x10) != 0) {
                    v17 = a1->f0x240_32;
                    if (v17 != -1) {
                        return (uint64_t)v17;
                    }
                    if ((uint32_t)sub_1413bcc40(a1, a2) == 1) {
                        return (uint64_t)v8;
                    }
                    v8 = a1->f0x24c_32;
                    return (uint64_t)v8;
                }
            }
        }
    L_b33:
        if ((uint8_t)sub_140300360(a1) != 0 || a1->f0x258_32 != 0) {
            return (uint64_t)a1->f0x24c_32;
        }
        if (!v2) {
            if ((uint32_t)sub_144e92640((void *)v1 + 288, 139) != -1) {
                return (uint64_t)a1->f0x24c_32;
            }
        }
        v18 = a2->f0x9c_32;
        v19 = (struct s_1410bb820_38 *)sub_144fa1860(v18);
        if (v19 != NULL) {
            v20 = v19->f0xe40_64;
            if ((v20 >> 42) & 1 || (((uint32_t)v19->f0xe58_64 & 0x88) | (uint64_t)((uint32_t)v20 & 4)) != 0) {
                return (uint64_t)a1->f0x24c_32;
            }
        }
        if (v7 != NULL) {
            return (uint64_t)v8;
        }
        if (sub_144fd7720(v18, 0) != 0) {
            return (uint64_t)v8;
        }
        if (sub_1403a7840(v18, 0) != 0) {
            return (uint64_t)v8;
        }
        v21 = a1->f0x3f0_64;
        v22 = (struct class_1463c0040 *)a1->f0x1e0_64;
        *(uint64_u *)&local_1b8[64] = v21;
        v23 = (struct s_1410bb820_39 *)sub_145440e00(v22, v21);
        v24 = (struct s_1410bb820_40 *)sub_144d9f7c0(v18);
        v25 = v24 == NULL;
        if (v25) {
            v26 = 0xffffffff;
        } else {
            v26 = ((uint32_t)(uint8_t)sub_144f14c70(v24->f0x14_32, 1) - 1) | 2;
        }
        if (!v2) {
            v27 = 1;
            if (v23 != NULL && ((uint32_t)a1->f0x531_16 & 0x210) != 0) {
                v28 = sub_1452fecb0(v23->f0x48_32, 51);
                v27 = (uint8_t)v28 ^ 1;
            }
            v29 = (struct s_1410bb820_41 *)sub_144f3ea40(v1->f0x668_64, 298);
            if (v27 != 0) {
                if (v29 != NULL) {
                    if ((v29->f0xd0_32 & 0x1fc0000) == 0x40000) {
                        *(uint32_u *)&local_1b8[40] = 0;
                        v30 = (struct s_1410bb820_42 *)sub_140cebb50(v29, 0);
                        if (v30 != NULL) {
                            v31 = v30->f0x248_64;
                            *(uint64_u *)&local_1b8[40] = v31;
                            if (v31 == 0) {
                                *(uint32_u *)&local_1b8[40] = 0;
                            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e18a40)((uint32_t)((int32_t)(v30->f0xd0_32 << 7) >> 25), 0)   == 0) {
                                *(uint32_u *)&local_1b8[40] = 0;
                            } else {
                                v32 = a1->f0x2d8_32;
                                *(uint32_u *)&local_1b8[48] = v32;
                                if (v32 == 0) {
                                    v33 = *(uint32_u *)*(uint64_u *)&local_1b8[40];
                                    *(uint32_u *)&local_1b8[40] = ((uint64_t)v33 & 0xffffffffffffff00) | ((v33 == 0xc9843c43) | (v33 == 0xe4b1cf68));
                                } else {
                                    v34 = ((int32_t (*)(FD_ANYARGS))sub_140ced400)(v30, 0);
                                    if (__builtin_expect(!!((uint32_t)v34 != *(uint32_u *)&local_1b8[48]), 1)) {
                                        v35 = *(uint32_u *)*(uint64_u *)&local_1b8[40];
                                        *(uint32_u *)&local_1b8[40] = ((uint64_t)v35 & 0xffffffffffffff00) | ((v35 == 0xc9843c43) | (v35 == 0xe4b1cf68));
                                    } else {
                                        *(uint32_u *)&local_1b8[40] = 0;
                                    }
                                }
                            }
                        }
                        v36 = (struct s_1410bb820_43 *)sub_140cebb50(v29, 1);
                        if (v36 != NULL) {
                            v37 = v36->f0x248_64;
                            *(uint64_u *)&local_1b8[48] = v37;
                            if (v37 != 0) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e18a40)((uint32_t)((int32_t)(v36->f0xd0_32 << 7) >> 25), 1)   != 0) {
                                    v38 = a1->f0x2d8_32;
                                    *(uint32_u *)&local_1b8[60] = v38;
                                    if (v38 == 0) {
                                        v39 = *(uint32_u *)*(uint64_u *)&local_1b8[48];
                                        v40 = *(uint32_u *)&local_1b8[40];
                                        *(uint32_u *)&local_1b8[40] = ((uint64_t)v40 & 0xffffffffffffff00) | ((uint8_t)v40 | ((v39 == 0xc9843c43) | (v39 == 0xe4b1cf68)));
                                    } else {
                                        v41 = ((int32_t (*)(FD_ANYARGS))sub_140ced400)(v36, 1);
                                        if ((uint32_t)v41 != *(uint32_u *)&local_1b8[60]) {
                                            v42 = *(uint32_u *)*(uint64_u *)&local_1b8[48];
                                            v43 = *(uint32_u *)&local_1b8[40];
                                            *(uint32_u *)&local_1b8[40] = ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 | ((v42 == 0xc9843c43) | (v42 == 0xe4b1cf68)));
                                        }
                                    }
                                }
                            }
                        }
                        v44 = (struct s_1410bb820_44 *)sub_140cebb50(v29, 2);
                        if (v44 != NULL) {
                            v45 = v44->f0x248_64;
                            *(uint64_u *)&local_1b8[48] = v45;
                            if (v45 != 0) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e18a40)((uint32_t)((int32_t)(v44->f0xd0_32 << 7) >> 25), 2)   != 0) {
                                    v46 = a1->f0x2d8_32;
                                    *(uint32_u *)&local_1b8[60] = v46;
                                    if (v46 == 0) {
                                        v47 = *(uint32_u *)*(uint64_u *)&local_1b8[48];
                                        v48 = *(uint32_u *)&local_1b8[40];
                                        *(uint32_u *)&local_1b8[40] = ((uint64_t)v48 & 0xffffffffffffff00) | ((uint8_t)v48 | ((v47 == 0xc9843c43) | (v47 == 0xe4b1cf68)));
                                    } else {
                                        v49 = ((int32_t (*)(FD_ANYARGS))sub_140ced400)(v44, 2);
                                        if ((uint32_t)v49 != *(uint32_u *)&local_1b8[60]) {
                                            v50 = *(uint32_u *)*(uint64_u *)&local_1b8[48];
                                            v51 = *(uint32_u *)&local_1b8[40];
                                            *(uint32_u *)&local_1b8[40] = ((uint64_t)v51 & 0xffffffffffffff00) | ((uint8_t)v51 | ((v50 == 0xc9843c43) | (v50 == 0xe4b1cf68)));
                                        }
                                    }
                                }
                            }
                        }
                        v52 = (struct s_1410bb820_45 *)sub_140cebb50(v29, 3);
                        if (v52 != NULL) {
                            v53 = (void *)v52->f0x248_64;
                            if (__builtin_expect(!!(v53 != NULL), 1)) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e18a40)((uint32_t)((int32_t)(v52->f0xd0_32 << 7) >> 25), 3)   != 0) {
                                    v54 = a1->f0x2d8_32;
                                    *(uint32_u *)&local_1b8[48] = v54;
                                    if (v54 != 0) {
                                        v55 = ((int32_t (*)(FD_ANYARGS))sub_140ced400)(v52, 3);
                                        if ((uint32_t)v55 == *(uint32_u *)&local_1b8[48]) goto L_b82;
                                    }
                                    v4 = (uint32_t)(v26 > 1 ? v26 : 1);
                                    if ((*(uint8_t *)&local_1b8[40] & 1) != 0) {
                                        return v4;
                                    }
                                    v56 = *(uint32_u *)v53;
                                    if (v56 == 0xc9843c43 || v56 == 0xe4b1cf68) {
                                        return v4;
                                    }
                                    goto L_b83;
                                }
                            }
                        }
                    L_b82:
                        if ((*(uint8_t *)&local_1b8[40] & 1) != 0) {
                            return (uint64_t)(uint32_t)(v26 > 1 ? v26 : 1);
                        }
                    }
                }
            }
        L_b83:
            if (sub_144f3ea40(v1->f0x650_64, 13) != 0) {
                return (uint64_t)(uint32_t)(v26 > 1 ? v26 : 1);
            }
        }
        v57 = a1->f0x230_32;
        if (v57 != 0) {
            v58 = sub_144da28f0(v18);
            v59 = sub_144dc06c0(v57);
            if ((uint8_t)v58 == 0) {
                if ((uint32_t)v59 < 3000) {
                    return (uint64_t)a1->f0x24c_32;
                }
            } else if ((uint32_t)v59 < 1500) {
                return (uint64_t)a1->f0x24c_32;
            }
        }
        v60 = (struct s_1410bb820_46 *)sub_144dd1230(v18);
        if (v60 == NULL || (v60->f0x10_8 & 1) == 0) {
            if (v25) {
                return 0xffffffff;
            }
        } else {
            v61 = a1->f0x24c_32;
            if (v61 == 2) {
                v62 = 0.75f;
            } else {
                v62 = 1.0f;
            }
            if (v61 == 3) {
                v63 = 0.75f;
            } else {
                v63 = 1.0f;
            }
            if (*(uint64_u *)&local_1b8[64] == 0) {
                v64 = 0;
            } else {
                v64 = (uint8_t)sub_1452fec90(*(uint32_u *)(*(uint64_u *)&local_1b8[64] + 72));
            }
            v65 = as_f32((uint32_t)sub_140d6d0a0(v18)) * v63;
            if ((uint8_t)sub_1430736c0(v18, v65, v64) == 0) {
                v66 = v18;
            } else {
                if ((uint8_t)sub_1454bf380(a2, *(uint64_u *)&local_1b8[64], 3) != 0) {
                    return 3;
                }
                *(uint64_u *)&local_1b8[64] = a1->f0x3f0_64;
                v66 = a2->f0x9c_32;
            }
            v67 = as_f32((uint32_t)sub_140d6d120(v66, *(uint64_u *)&local_1b8[64])) * v62;
            if ((uint8_t)sub_1430736c0(v66, v67, v64) != 0) {
                return 2;
            }
            v68 = a1->f0x24c_32 == 1;
            v69 = sub_145d28f30(v66, *(uint64_u *)&local_1b8[64]);
            v70 = as_f32((uint32_t)v69) * *(float_u *)(g_14616acd8 + (v68 << 2));
            v71 = (uint8_t)sub_1430736c0(v66, v70, v64);
            v72 = v71 != 0 ? (v26 > 1 ? v26 : 1) : -1;
            if (v25) {
                return (uint64_t)(uint32_t)v72;
            }
            if (v71 != 0) {
                return (uint64_t)(uint32_t)v72;
            }
        }
        if ((uint8_t)sub_144f14c70(v24->f0x14_32, 1) != 0) {
            return 2;
        }
        if ((uint8_t)sub_144e63790(v24, 1) != 0) {
            return (uint64_t)(uint32_t)(v26 > 1 ? v26 : 1);
        }
        if (__builtin_expect(!!((uint8_t)sub_144eea720(v24, 1, 0) == 0), 1)) {
            return 0xffffffff;
        }
        return (uint64_t)(uint32_t)(v26 > 1 ? v26 : 1);
    }
    v4 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_143075bf0)(a1->f0x1e0_64, a1->f0x3f0_64, 0)   + 1;
    return v4;
}

int32_t sub_1410bbfc0(struct class_1463c0050 *a1, struct s_1410bbfc0_1 *a2)
{
    uint128_t xmm3;
    uint32_t v1, v3, v5, v10, v14, v20, v25, v26;
    struct s_1410bbfc0_32 *v2;
    struct s_1410bbfc0_33 *v4;
    struct s_144fc6390_0 *v6;
    void *v7, *v9, *v24;
    float v8, v13, v17;
    uint64_t v11, v15, v21, v23;
    int32_t v12, v18;
    uint16_t v16;
    struct s_1410bbfc0_35 *v19, *v22;
    uint8_t local_68[12];
    uint8_t local_58[12];

    if (__builtin_expect(!!(((uint32_t)a1->f0x531_16 & 0x210) != 0), 0)) {
        if ((*(uint8_t *)(a1->f0x3f0_64 + 66) & 4) == 0) {
            return 0xffffffff;
        }
    } else {
        if ((a1->f0x24c_32 & 0xfffffffe) == 2) {
            return 1;
        }
        v1 = a2->f0x9c_32;
        v2 = (struct s_1410bbfc0_32 *)sub_144d9f7c0(v1);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0), 0)) {
                return 2;
            }
            v4 = (struct s_1410bbfc0_33 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(v1, 1);
            if (v4 != NULL && (int8_t)v4->f0x10_8 <= -1) {
                return 1;
            }
            if ((uint8_t)sub_144e63790(v2, 1) != 0) {
                return 1;
            }
            if ((uint8_t)sub_144eea720(v2, 1, 0) != 0) {
                return 1;
            }
            v5 = a2->f0x9c_32;
            v6 = (struct s_144fc6390_0 *)sub_144e63d10(v5);
            if (v6 == NULL) {
                v3 = v5;
                xmm3 = __clobbered_xmm3;
            } else if ((uint8_t)sub_144fc6390(v6) == 0) {
                v3 = v5;
                xmm3 = __clobbered_xmm3;
            } else {
                v7 = (void *)v2 + 7536;
                v8 = *(float_u *)(g_14616ace0 + ((uint64_t)(a1->f0x24c_32 == 1) << 2));
                sub_144f632d0(v7, local_58);
                if (v8 > *(float_u *)&local_58[8]) {
                    return 1;
                }
                sub_1410bc370(v7, local_68);
                if (v8 > *(float_u *)&local_68[8]) {
                    return 1;
                }
                v3 = a2->f0x9c_32;
                xmm3 = __clobbered_xmm3;
            }
        }
        if ((uint8_t)sub_144da28f0(v3) == 0) {
            if ((uint8_t)sub_144e725b0(v3) == 0) goto L_b14;
        }
        if (__builtin_expect(!!(a1->f0xd4_f32 > a1->f0x424_f32), 0)) {
            if ((uint8_t)sub_140f40b90(a1) != 0) {
                v9 = (void *)a1->f0x3f0_64;
                if (v9 != NULL && (*(uint8_t *)(v9 + 59) & 1) != 0) {
                    if ((uint8_t)sub_140d8a980(a1->f0x138_64, a1->f0x140_16) != 0) {
                        v10 = a1->f0x254_32;
                        if (v10 == 0) {
                            return 0;
                        }
                        if ((uint32_t)sub_144dc06c0(v10) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b14:
    v11 = sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64) + 72;
    if (__builtin_expect(!!((uint8_t)sub_1452fecb0(*(uint32_u *)v11, 48) != 0), 0)) {
        if ((uint8_t)sub_140d8a980(a1->f0x138_64, a1->f0x140_16) == 0) {
            v12 = 1;
            goto L_b16;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1410bc3d0(a1, a2, 0) != 0), 0)) {
        v13 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x228_32) * 1000.0f;
        if (v13 > as_f32((uint32_t)sub_145255c10(a2->f0xf8_16, 2500.0f, 7500.0f))) {
            return 0;
        }
        xmm3 = __clobbered_xmm3;
        v12 = 0;
    } else {
        xmm3 = __clobbered_xmm3;
        v12 = 0;
    }
L_b16:
    v14 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v14) == 0) {
        v15 = sub_1452fecb0(*(uint32_u *)v11, 42);
        if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e725b0)(v14, 42)   | (uint8_t)v15) != 1) {
            return 0xffffffff;
        }
    }
    if ((*(uint8_t *)(a1->f0x3f0_64 + 59) & 1) == 0) {
        return 0xffffffff;
    }
    v16 = *(uint16_u *)&g_14929bba8;
    if (v16 == 0) {
        v17 = 15.000001f;
        if (!(a1->f0xd4_f32 > v17)) {
            return 0xffffffff;
        }
        v18 = a1->f0x24c_32;
        return v18 <= v12 ? v12 : (v18 < 4 ? v18 : 4) - 1;
    }
    v20 = *(uint32_u *)v11;
    v19 = *(ptr_u *)&g_14929bba0;
    v21 = v16;
    v22 = v19;
    do {
        v23 = v21 >> 1;
        v24 = (void *)v22 + v23 * 72;
        v25 = *(uint32_u *)v24;
        v21 = v25 >= v20 ? v23 : ~v23 + v21;
        v22 = (struct s_1410bbfc0_35 *)(v25 < v20 ? (uint64_t)v24 + 72 : (uint64_t)v22);
    } while ((int64_t)v21 > 0);
    if ((uint64_t)v22 == (uint64_t)v19 + (uint64_t)v16 * 72 || v22->f0x0_32 != v20) {
        v17 = 15.000001f;
    } else {
        v26 = v22->f0x34_32;
        if (v26 == 0) {
            v17 = 15.000001f;
        } else {
            v17 = (float)(int64_t)(uint64_t)v26 * 0.001f;
        }
    }
    if (!(a1->f0xd4_f32 > v17)) {
        return 0xffffffff;
    }
    v18 = a1->f0x24c_32;
    return v18 <= v12 ? v12 : (v18 < 4 ? v18 : 4) - 1;
}

void sub_1410bc370(struct s_1410bc370_0 *a1, void *a2)
{
    struct s_1410bc370_32 *v1;
    struct s_1410bc370_33 *v2;

    v1 = (struct s_1410bc370_32 *)sub_144f46f20(a1->f0x0_64, a1->f0x8_16, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_1400cc7a0)(a2, a1->f0x10_64, 0); return;
    }
    v2 = (struct s_1410bc370_33 *)v1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (struct s_1410bc370_33 *)v1->f0x12d0_64;
    }
    if (v2->f0x21_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1424ca2c0)(v1, a2, 0); return;
    }
    ((void (*)(FD_ANYARGS))sub_1400cc7a0)(a2, a1->f0x10_64, 0); return;
}
