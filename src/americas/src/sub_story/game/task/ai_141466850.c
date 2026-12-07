#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141466850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141466850(struct s_141466850_0 *a1, struct s_141466850_1 *a2, void *a3)
{
    struct s_141466850_1 *v1;
    uint32_t v2, v4, v6, v7, v9, v11, v17, v28, v31;
    struct s_141466850_33 *v3, *v32;
    struct s_141466850_38 *v5, *v8, *v10;
    struct s_141466850_34 *v12;
    uint64_t v13, v15, v21, v22, v27, v29;
    struct s_141466850_35 *v14;
    struct s_141466850_37 *v16;
    uint8_t v18, v20, v23, v24, v25, v26;
    struct s_141466850_36 *v19;
    bool v30;
    uint64_t local_f0;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[48];
    uint8_t local_a0[48];
    uint8_t local_70[48];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141466850_1 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) == 0 || v1->f0x20_32 != 0xa2719263) {
        v3 = (struct s_141466850_33 *)v1->f0x10_64;
        if (*(uint8_t *)(a3 + 16) != 1 || (v3->f0x348_32 & 0x410) == 16) {
            if ((int8_t)v3->f0x351_8 < 0) {
                return *(uint8_t *)(a3 + 4);
            }
            if (*(uint8_t *)(a3 + 11) == 1) {
                if (v1->f0x118_16 == 0) {
                    v4 = v3->f0x28_32;
                } else {
                    v5 = *(ptr_u *)v1->f0x110_64;
                    if (v5 == NULL) {
                        v4 = v3->f0x28_32;
                    } else {
                        v6 = *(uint32_u *)(v5->f0x10_64 + 224);
                        if (v6 != 0) {
                            v4 = v6;
                        } else {
                            v4 = v3->f0x28_32;
                        }
                    }
                }
                if (v4 == 3) {
                    return 0;
                }
            }
            if (*(uint8_t *)(a3 + 12) == 1) {
                if (v1->f0x118_16 == 0) {
                    v7 = v3->f0x28_32;
                } else {
                    v8 = *(ptr_u *)v1->f0x110_64;
                    if (v8 == NULL) {
                        v7 = v3->f0x28_32;
                    } else {
                        v9 = *(uint32_u *)(v8->f0x10_64 + 224);
                        if (v9 != 0) {
                            v7 = v9;
                        } else {
                            v7 = v3->f0x28_32;
                        }
                    }
                }
                if (v7 == 3 && (int8_t)v3->f0x34a_8 < 0) {
                    return 0;
                }
            }
            if (*(uint8_t *)(a3 + 13) == 1 && v1->f0x118_16 != 0) {
                v10 = *(ptr_u *)v1->f0x110_64;
                if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    return 0;
                }
            }
            if (*(uint8_t *)(a3 + 10) == 1) {
                if ((uint8_t)sub_1450e1330(a2, 44) != 0) {
                    return 0;
                }
            }
            if (*(uint8_t *)(a3 + 17) != 0) {
                v11 = v2;
            } else {
                if ((uint8_t)sub_140577830(a1, 22, a2) != 0) {
                    return 0;
                }
                v11 = a1->f0x9c_32;
            }
            v12 = (struct s_141466850_34 *)sub_144e63d10(v11);
            if (v12 != NULL) {
                if ((v12->f0x234_8 & 0x40) != 0) {
                    if ((uint8_t)sub_140bc27a0(a2, *(uint8_t *)(a3 + 15)) == 0) {
                        return 0;
                    }
                } else if ((uint8_t)sub_1450e1330(a2, 257) != 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_1450e1330(a2, 160) != 0) {
                if ((uint32_t)sub_144e92640(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v11, 160)   + 848, 137) != -1) {
                    return 0;
                }
            }
            local_f0 = (uint64_t)a1;
            if ((uint8_t)sub_1450e1330(a2, 25) == 0) {
                if ((uint8_t)sub_1450e1330(a2, 198) == 0) {
                    v13 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v11, 198);
                    if (v13 != 0) {
                        if ((*(uint8_t *)(v13 + 88) & 0x10) != 0) {
                            return 0;
                        }
                        if ((*(uint8_t *)(v13 + 228) & 0x10) != 0) {
                            return 0;
                        }
                    }
                }
            }
            v14 = (struct s_141466850_35 *)sub_144dd7540(v11);
            if (v14 == NULL) {
                v15 = sub_144eda820(v11);
                v16 = (struct s_141466850_37 *)local_f0;
            } else {
                v17 = v14->f0x10_32;
                v18 = (v14->f0x898_64 != 0) & ((uint8_t)v17 >> 5);
                if (v18 == 1) {
                    if ((uint8_t)sub_1450e1330(a2, 26) == 0) {
                        if ((uint8_t)sub_1450e1330(a2, 41) == 0) {
                            return 0;
                        }
                    }
                    if ((uint8_t)sub_1450e1330(a2, 96) != 0) {
                        return 0;
                    }
                }
                v15 = sub_144eda820(v11);
                if (*(uint8_t *)(a3 + 14) != 0) {
                    v16 = (struct s_141466850_37 *)local_f0;
                } else {
                    v19 = (struct s_141466850_36 *)v14->f0x8e8_64;
                    local_e4 = v17;
                    local_e0 = (uint64_t)v1;
                    v20 = (v19 != NULL) & (uint8_t)(v17 >> 11);
                    if (v20 == 1) {
                        v21 = sub_144eb3780(v19->f0x9c_32);
                        if (v21 == 0) {
                            v22 = 0;
                        } else {
                            v22 = sub_144db6390(v21 + 64, 1);
                        }
                        v23 = v22 == local_f0;
                    } else {
                        v23 = 0;
                    }
                    v24 = 1;
                    if ((uint8_t)sub_145234ca0(v14, 1) != 0) {
                        if ((uint32_t)sub_1414671b0(v11) == -1) {
                            v25 = 0;
                            v26 = 0;
                        } else {
                            v25 = 1;
                            v26 = (uint8_t)sub_1454bf6c0(v14->f0x8_64, 1);
                        }
                    } else {
                        v25 = 0;
                        v26 = 0;
                    }
                    if (v23 == 0) {
                        v27 = sub_1450e1330(a2, 153);
                        v24 = (uint8_t)v27 ^ 1;
                    }
                    v28 = local_e4;
                    v1 = (struct s_141466850_1 *)local_e0;
                    if ((v18 | (uint8_t)((v28 >> 21) & 1)) != 0) {
                        v16 = (struct s_141466850_37 *)local_f0;
                        if ((v28 >> 21) & 1) goto L_b45;
                    } else {
                        v16 = (struct s_141466850_37 *)local_f0;
                        if ((v25 | (v24 & v20)) == 0) {
                            if ((uint8_t)sub_144edcba0(v16) == 0) {
                                if (v15 == 0) goto L_b45;
                                if (*(int8_t *)(v15 + 21) > -1) goto L_b45;
                            }
                        }
                    }
                    if (*(int8_t *)(v1->f0x10_64 + 849) >= 0) {
                        if ((uint8_t)sub_1450e1330(a2, 113) != 0) {
                            return 0;
                        }
                        if ((v20 | (v26 | ((uint8_t)sub_1450e1330(a2, 85) ^ 1))) != 1) {
                            return 0;
                        }
                        if ((uint8_t)sub_141466e70(v16, v1) == 0) {
                            return 0;
                        }
                    }
                }
            }
        L_b45:
            if ((uint8_t)sub_1450e1ac0(v16->f0x9c_32) != 0) {
                if ((uint8_t)sub_1425329d0(*(uint64_u *)(a2->f0x28_64 + 16)) == 0) {
                    return 0;
                }
                sub_144f3ef00(local_d0, local_f0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_d4 = 0xfffffffe;
                sub_1405487b0(local_d0, local_a0, 0xac227af4, &local_d4, 0);
                sub_141e2aca0(local_a0, local_70, 5);
                v29 = sub_140c70250(local_70);
                v16 = (struct s_141466850_37 *)local_f0;
                if ((uint8_t)v29 != 0) {
                    return 0;
                }
            }
            v30 = v15 == 0;
            if (!v30 && (*(uint8_t *)(v15 + 21) & 4) != 0 && (*(uint32_u *)(v1->f0x10_64 + 840) & 0x410) != 16) {
                return 0;
            }
            v31 = v16->f0x9c_32;
            if ((uint8_t)sub_144eb1320(v31) != 0) {
                if ((uint8_t)sub_142532810(v1) == 0) {
                    return 0;
                }
            }
            if (!v30 && (*(uint8_t *)(v15 + 19) & 2) != 0) {
                if ((uint8_t)sub_1405777f0(v31, a2) == 0) {
                    return 0;
                }
            }
            v32 = (struct s_141466850_33 *)v1->f0x10_64;
            if (v32->f0x2c_32 == 0x992827f7) {
                v32 = (struct s_141466850_33 *)sub_144e72580(v31);
                if ((uint8_t)(uint64_t)v32 != 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
