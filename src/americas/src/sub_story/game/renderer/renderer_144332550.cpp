#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140f57f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142db04b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eec50.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144331f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144332530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144332550(struct s_144332550_0 *a1, struct s_144332550_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v16, v21, v23;
    struct s_144332550_32 *v2, *v4;
    struct s_1404376b0_0 *v3;
    struct s_144332550_33 *v5;
    struct s_144332550_34 *v6;
    struct s_144332550_36 *v7;
    bool v8, v14;
    void *v9, *v11, *v25;
    uint64_t v10, v22, v26;
    struct s_144332550_37 *v12;
    struct s_144332550_38 *v13;
    struct s_144332550_39 *v15;
    struct s_141520f60_0 *v17;
    struct s_144ef6ee0_0 *v18;
    float v19;
    uint128_t v20;
    struct s_14004d4a0_0 *v24;
    uint8_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[32];

    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 2;
    } else {
        if (a2 != NULL) {
            v2 = (struct s_144332550_32 *)a2->f0x28_64;
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_26();
            if (v2 != NULL) {
                if ((uint8_t)sub_14550c740(a2, ((struct s_140050480_35 *)(local_60))) != 0) {
                    v1 = 1;
                    goto L_b10;
                }
            }
            if ((uint8_t)sub_144332530(4) == 0) {
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                    *(uint32_u *)a3 = 4;
                }
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                    return 4;
                }
                *(uint32_u *)a4 = 4;
                return 4;
            }
            if ((uint8_t)sub_1407f5c70(1) == 0) {
                v1 = 1;
            } else {
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                    *(uint32_u *)a3 = 4;
                }
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                    v1 = 4;
                } else {
                    *(uint32_u *)a4 = 4;
                    v1 = 4;
                }
            }
        L_b10:
            v3 = (struct s_1404376b0_0 *)a2->f0x340_64;
            if (v3 != NULL) {
                if (*(uint8_t *)&g_149aa2880 == 0) {
                    if (*(uint8_t *)&g_149aa2881 != 1) goto L_b33;
                    v4 = (struct s_144332550_32 *)a2->f0x28_64;
                    if (v4 == NULL) goto L_b33;
                    v5 = (struct s_144332550_33 *)v4->f0x28_64;
                    if (v5 == NULL || v5->f0x118_16 == 0) goto L_b33;
                    v6 = ((struct s_144332550_34 *)(*(ptr_u *)v5->f0x110_64));
                    if (v6 == NULL || (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) != 2) goto L_b33;
                }
                if ((uint8_t)sub_1404376b0(v3) != 0) {
                    if ((uint8_t)sub_144332530(40) == 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 40;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            return 40;
                        }
                        *(uint32_u *)a4 = 40;
                        return 40;
                    }
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 40;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 40;
                        } else {
                            *(uint32_u *)a4 = 40;
                            v1 = 40;
                        }
                    }
                }
            }
        L_b33:
            v7 = (struct s_144332550_36 *)sub_144fa1860(a1->f0x9c_32);
            v8 = v7 == NULL;
            if (!v8) {
                if ((v7->f0xe6f_8 & 0x20) != 0) {
                    if ((uint8_t)sub_144332530(36) == 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 36;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            return 36;
                        }
                        *(uint32_u *)a4 = 36;
                        return 36;
                    }
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 36;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 36;
                        } else {
                            *(uint32_u *)a4 = 36;
                            v1 = 36;
                        }
                    }
                }
            }
            if ((uint8_t)sub_144f47310(a1->f0x9c_32, 0) == 0) {
                if (((uint64_t (*)(FD_ANYARGS))sub_1453932c0)(a1, 0)   == 0) goto L_b43;
            }
            if ((uint8_t)sub_144332530(38) == 0) {
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                    *(uint32_u *)a3 = 38;
                }
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                    return 38;
                }
                *(uint32_u *)a4 = 38;
                return 38;
            }
            if ((uint8_t)sub_1407f5c70(v1) != 0) {
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                    *(uint32_u *)a3 = 38;
                }
                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                    v1 = 38;
                } else {
                    *(uint32_u *)a4 = 38;
                    v1 = 38;
                }
            }
        L_b43:
            v9 = (void *)sub_144310e90(a1);
            if (v9 != NULL) {
                if (__builtin_expect(!!(sub_1406c11e0(v9) == (uint64_t)a2), 0)) {
                    if ((uint8_t)sub_144333210(v3) != 0) {
                        if ((uint8_t)sub_144332530(23) == 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 23;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                return 23;
                            }
                            *(uint32_u *)a4 = 23;
                            return 23;
                        }
                        if ((uint8_t)sub_1407f5c70(v1) != 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 23;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                v1 = 23;
                            } else {
                                *(uint32_u *)a4 = 23;
                                v1 = 23;
                            }
                        }
                    }
                    v10 = sub_144ef6280(a1->f0x9c_32);
                    if (v10 != 0) {
                        if ((*(uint8_t *)(v10 + 146) & 0x10) != 0 || (*(uint8_t *)(v10 + 286) & 0x10) != 0) {
                            if ((uint8_t)sub_144332530(11) == 0) {
                                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                    *(uint32_u *)a3 = 11;
                                }
                                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                    return 11;
                                }
                                *(uint32_u *)a4 = 11;
                                return 11;
                            }
                            if ((uint8_t)sub_1407f5c70(v1) != 0) {
                                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                    *(uint32_u *)a3 = 11;
                                }
                                if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                    v1 = 11;
                                } else {
                                    *(uint32_u *)a4 = 11;
                                    v1 = 11;
                                }
                            }
                        }
                    }
                }
            }
            v11 = (void *)sub_144eda820(a1->f0x9c_32);
            if (__builtin_expect(!!(v11 != NULL), 1)) {
                if ((uint8_t)sub_141323450(v11, 1) != 0) {
                    if ((uint8_t)sub_144332530(10) == 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 10;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            return 10;
                        }
                        *(uint32_u *)a4 = 10;
                        return 10;
                    }
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 10;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 10;
                        } else {
                            *(uint32_u *)a4 = 10;
                            v1 = 10;
                        }
                    }
                }
            }
            v12 = (struct s_144332550_37 *)sub_144e23bb0(a1->f0x9c_32);
            if (v12 != NULL && (v12->f0x10_8 & 1) != 0) {
                if ((uint8_t)sub_144332530(19) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 19;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 19;
                    }
                    *(uint32_u *)a4 = 19;
                    return 19;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 19;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 19;
                    } else {
                        *(uint32_u *)a4 = 19;
                        v1 = 19;
                    }
                }
            }
            v13 = (struct s_144332550_38 *)sub_144313540(a1, v2->f0x20_32, v3, 1);
            v14 = v13 == NULL;
            if (v14) {
                if ((uint8_t)sub_144332530(6) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 6;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 6;
                    }
                    *(uint32_u *)a4 = 6;
                    return 6;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 6;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 6;
                    } else {
                        *(uint32_u *)a4 = 6;
                        v1 = 6;
                    }
                }
            }
            if ((uint8_t)sub_140dcf140(a1->f0x9c_32) != 0) {
                if ((uint8_t)sub_144332530(12) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 12;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 12;
                    }
                    *(uint32_u *)a4 = 12;
                    return 12;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 12;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 12;
                    } else {
                        *(uint32_u *)a4 = 12;
                        v1 = 12;
                    }
                }
            }
            if (!v8) {
                if ((uint8_t)sub_14501fb50(v7->f0xe40_64, v7->f0xe58_64) != 0) {
                    if ((uint8_t)sub_144332530(14) == 0) goto L_b178;
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 14;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 14;
                        } else {
                            *(uint32_u *)a4 = 14;
                            v1 = 14;
                        }
                    }
                }
            }
            if ((uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) != 0) {
                if ((uint8_t)sub_144332530(14) == 0) goto L_b178;
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 14;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 14;
                    } else {
                        *(uint32_u *)a4 = 14;
                        v1 = 14;
                    }
                }
            }
            v15 = (struct s_144332550_39 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v15 != NULL) {
                v16 = v15->f0x14_32;
                if ((uint8_t)sub_144f14c70(v16, 2) != 0) {
                    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_144332530)(13, 2)   == 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 13;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            return 13;
                        }
                        *(uint32_u *)a4 = 13;
                        return 13;
                    }
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 13;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 13;
                        } else {
                            *(uint32_u *)a4 = 13;
                            v1 = 13;
                        }
                    }
                }
                v17 = (struct s_141520f60_0 *)sub_144e63d10(a1->f0x9c_32);
                if (((v17 == NULL) | ((uint8_t)sub_144f14c70(v16, 1) ^ 1)) == 0) {
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141520f60)(v17, 1)   == 0) {
                        if ((uint8_t)sub_144332530(17) == 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 17;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                return 17;
                            }
                            *(uint32_u *)a4 = 17;
                            return 17;
                        }
                        if ((uint8_t)sub_1407f5c70(v1) != 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 17;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                v1 = 17;
                            } else {
                                *(uint32_u *)a4 = 17;
                                v1 = 17;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_1451540e0(a1->f0x9c_32, 1) != 0) {
                if ((uint8_t)sub_144332530(21) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 21;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 21;
                    }
                    *(uint32_u *)a4 = 21;
                    return 21;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 21;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 21;
                    } else {
                        *(uint32_u *)a4 = 21;
                        v1 = 21;
                    }
                }
            }
            if ((uint8_t)sub_144f474a0(a1->f0x9c_32, 0) != 0) {
                if ((uint8_t)sub_144332530(30) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 30;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 30;
                    }
                    *(uint32_u *)a4 = 30;
                    return 30;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 30;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 30;
                    } else {
                        *(uint32_u *)a4 = 30;
                        v1 = 30;
                    }
                }
            }
            if (!v14 && (v13->f0xd4_8 & 0x20) != 0) {
                v18 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
                if (v18 != NULL) {
                    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_88, &local_a8);
                    v19 = *(float_u *)&g_149aa2878;
                    v20 = (uint128_t)as_u32(v19 * v19);
                    local_78 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    if ((int32_t)sub_144ef66d0(v18, a1, 0x100200, ((uint64_t)(&local_a8)), ((uint64_t)(&local_78)), 0) >= 1) {
                        if ((uint8_t)sub_144332530(30) == 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 30;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) != 0) {
                                *(uint32_u *)a4 = 30;
                            }
                            return 30;
                        }
                        if ((uint8_t)sub_1407f5c70(v1) != 0) {
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                                *(uint32_u *)a3 = 30;
                            }
                            if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                                v1 = 30;
                            } else {
                                *(uint32_u *)a4 = 30;
                                v1 = 30;
                            }
                        }
                    }
                }
            }
            v21 = a1->f0x9c_32;
            v22 = sub_144e6ea40(v21);
            if (v22 == 0) {
                v23 = v21;
            } else {
                v24 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v22)));
                local_a8 = 0;
                if ((uint8_t)sub_14004d4a0(v24, 0x10923c947, &local_a8) != 0 && local_a8 == 1) {
                    if ((uint8_t)sub_144332530(16) == 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 16;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) != 0) {
                            *(uint32_u *)a4 = 16;
                        }
                        return 16;
                    }
                    if ((uint8_t)sub_1407f5c70(v1) != 0) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                            *(uint32_u *)a3 = 16;
                        }
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                            v1 = 16;
                        } else {
                            *(uint32_u *)a4 = 16;
                            v1 = 16;
                        }
                    }
                }
                v23 = a1->f0x9c_32;
            }
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            if ((uint8_t)sub_144f68bd0(&local_98, v23, 74) != 0) {
                if ((uint8_t)sub_144332530(31) == 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 31;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        return 31;
                    }
                    *(uint32_u *)a4 = 31;
                    return 31;
                }
                if ((uint8_t)sub_1407f5c70(v1) != 0) {
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
                        *(uint32_u *)a3 = 31;
                    }
                    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
                        v1 = 31;
                    } else {
                        *(uint32_u *)a4 = 31;
                        v1 = 31;
                    }
                }
            }
            v25 = (void *)a5;
            *(uint32_u *)a3 = (uint32_t)sub_144333260(a1, a2);
            *(uint32_u *)a4 = (uint32_t)sub_144333590(a1, a2, v13, 0);
            if ((uint8_t)sub_142c56930(v13, a1, 1, 1) == 0) {
                v26 = 6;
            } else {
                v26 = sub_144333590(a1, a2, v13, 1);
            }
            *(uint32_u *)v25 = v26;
            return v1;
        }
        v1 = 3;
    }
    *(uint32_u *)a3 = v1;
    *(uint32_u *)a4 = v1;
    return v1;
L_b178:
    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a3) != 0) {
        *(uint32_u *)a3 = 14;
    }
    if ((uint8_t)sub_1407f5c70(*(uint32_u *)a4) == 0) {
        return 14;
    }
    *(uint32_u *)a4 = 14;
    return 14;
}

int8_t sub_144333210(struct s_144333210_0 *a1)
{
    struct s_144333210_32 *v1;
    struct s_144333210_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_144333210_32 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144333210_33 *)sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0xf8c4fcf4);
            if (v2 != NULL) {
                return (v2->f0x29_8 & 8) >> 3;
            }
        }
    }
    return 0;
}

int32_t sub_144333260(struct s_144333260_0 *a1, struct s_144333260_1 *a2)
{
    struct s_14134c740_0 *v1;
    uint32_t v2, v3, v10;
    struct s_144333260_33 *v4;
    uint64_t v5;
    uint8_t v6, v7, v8, v9;
    uint8_t local_158[44];
    uint8_t local_128[44];
    uint8_t local_f0[44];
    uint8_t local_c0[44];
    uint8_t local_90[48];
    uint8_t local_60[48];

    v1 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
    if (v1 == NULL) {
        v2 = 1;
    } else if ((uint8_t)sub_14134c740(v1, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_144332530(20) == 0) {
            return 20;
        }
        v2 = (uint8_t)sub_1407f5c70(1) == 0 ? (uint32_t)1 : 20;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        v4 = (struct s_144333260_33 *)sub_14520f7a0(v3);
        if (v4 != NULL && (v4->f0x15_8 & 0x10) == 0) {
            if (sub_144310e90(a1) != 0) {
                if ((uint8_t)sub_144332530(33) == 0) {
                    return 33;
                }
                v2 = (uint8_t)sub_1407f5c70(v2) != 0 ? 33 : v2;
            }
        }
    }
    v5 = a2->f0x340_64;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_60)), a1);
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_60)), ((uint64_t)(local_c0)), 0xc9843c43, 1, 0);
    *(uint64_u *)&local_c0[32] = v5;
    *(uint128_t *)local_128 = *(uint128_u *)local_c0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_128[16] = *(uint64_u *)&local_c0[16];
        if (v6 != 0) {
            *(uint32_u *)&local_128[24] = *(uint32_u *)&local_c0[24];
        } else {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_128[24] = *(uint32_u *)&local_c0[24];
            if (v7 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_128[16] = *(uint64_u *)&local_c0[16];
        *(uint32_u *)&local_128[24] = *(uint32_u *)&local_c0[24];
    }
    *(uint32_u *)&local_128[28] = *(uint32_u *)&local_c0[28];
    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_c0[32];
    *(uint32_u *)&local_128[40] = *(uint32_u *)&local_c0[40];
    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_128))) == 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_90)), a1);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_90)), ((uint64_t)(local_f0)), 0xe4b1cf68, 1, 0);
        *(uint64_u *)&local_f0[32] = v5;
        *(uint128_t *)local_158 = *(uint128_u *)local_f0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_f0[16];
            if (v8 != 0) {
                *(uint32_u *)&local_158[24] = *(uint32_u *)&local_f0[24];
            } else {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_158[24] = *(uint32_u *)&local_f0[24];
                if (v9 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_f0[16];
            *(uint32_u *)&local_158[24] = *(uint32_u *)&local_f0[24];
        }
        *(uint32_u *)&local_158[28] = *(uint32_u *)&local_f0[28];
        *(uint64_u *)&local_158[32] = *(uint64_u *)&local_f0[32];
        *(uint32_u *)&local_158[40] = *(uint32_u *)&local_f0[40];
        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_158))) == 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_144332530(35) == 0) {
        return 35;
    }
    v10 = (uint8_t)sub_1407f5c70(v2) == 0 ? v2 : 35;
    return v10;
}

int32_t sub_144333590(struct s_144333590_0 *a1, struct s_144333590_1 *a2, struct s_144333590_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v9, v11, v13, v14, v16, v17, v18, v21, v22, v24, v26, v28, v29, v32;
    struct s_144333590_32 *v2;
    bool v4;
    uint64_t v5, v6, v7, v8, v23, v25, v33;
    struct s_144333590_34 *v10;
    void *v12, *v15, *v19, *v20;
    struct s_144333590_33 *v27;
    uint8_t v30;
    struct s_142c46480_0 *v31;
    uint128_t v34, v35, v36, v38, v39;
    float v37;
    uint8_t local_158[16];
    uint8_t local_123;
    uint8_t local_122[1];
    uint8_t local_121[5];
    uint8_t local_11c[12];
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];
    uint8_t local_98[32];

    v1 = a1->f0x9c_32;
    local_123 = a4;
    v2 = (struct s_144333590_32 *)sub_14520f7a0(v1);
    if (a3 == NULL) {
        v3 = 1;
    } else if ((uint8_t)sub_144333bc0(a1, a3->f0x10_32) == 0) {
        v3 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144332530(11) == 0), 1)) {
            return 11;
        }
        v3 = (uint8_t)sub_1407f5c70(1) == 0 ? (uint32_t)1 : 11;
    }
    v4 = v2 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3280) != 0) {
            if ((uint8_t)sub_144fde3f0(((char *)((void *)v2)) + 3376) == 0) {
                if ((uint8_t)sub_144332530(34) == 0) {
                    return 34;
                }
                v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 34 : v3;
            }
        }
    }
    if ((uint8_t)sub_140f57f10(a2) != 0) {
        v5 = sub_144333c10(a1, a2);
        if ((uint8_t)sub_1407f5c70((uint32_t)v5) == 0) {
            if ((uint8_t)sub_144332530((uint32_t)v5) == 0) {
                return v5;
            }
            v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? (uint32_t)v5 : v3;
        }
    }
    v6 = a2->f0x340_64;
    if (v6 != 0) {
        sub_140dcf0a0(&local_10c, ((void *)(v6)), a1);
        if ((uint8_t)sub_141315fd0(local_10c) == 0) {
            if ((uint8_t)sub_144332530(39) == 0) {
                return 39;
            }
            v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 39 : v3;
        }
    }
    v7 = sub_144313590(a1, a3);
    v8 = sub_144333e60(a1, a3);
    if (((uint8_t)v7 | (uint8_t)v8) == 1) {
        if (v2 == NULL) {
            if ((uint8_t)sub_144332530(7) == 0) {
                return 7;
            }
            v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 7 : v3;
            v8 = (uint32_t)v8;
        }
        v9 = v2->f0x418_32;
        if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = (void *)v10->f0x28_64;
            v13 = v10->f0x30_32;
            v14 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2));
            if ((~v14 & v13) == 0) {
                if ((v14 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v15 = (void *)v10->f0x0_64;
                    if (v15 != NULL) {
                        v16 = v10->f0x8_32;
                        v17 = a1->f0x9c_32;
                        *(uint32_u *)&local_121[1] = v13;
                        *(ptr_u *)&local_11c[4] = v12;
                        if ((uint8_t)sub_144da28f0(v17) == 0 || ((v2->f0x58_32 & 4) | (v2->f0x10_32 & 0x10)) != 0) goto L_b32;
                        v18 = v2->f0x400_32;
                        v19 = ((char *)(v15)) + v11 * v16;
                        if (v18 == 0x1ffff) {
                            v20 = NULL;
                        } else {
                            v21 = v18 & 0x1ffff;
                            v22 = *(uint32_u *)(*(uint64_u *)&local_11c[4] + ((uint64_t)v21 << 2));
                            if ((~v22 & *(uint32_u *)&local_121[1]) != 0) {
                                v20 = NULL;
                            } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                v20 = NULL;
                            } else {
                                v20 = ((char *)(v15)) + v16 * v21;
                            }
                        }
                        if ((uint8_t)sub_144333ec0(a1, ((struct s_1400016d0_33 *)(v19)), v19 == v20, -1.0f) != 0) goto L_b32;
                        v23 = 18;
                        v24 = 18;
                        goto L_b30;
                    }
                }
            }
        }
        if ((uint8_t)v7 == 0) {
            v25 = 0;
        } else {
            v26 = v2->f0x400_32;
            if (v26 == 0x1ffff) {
                v25 = 0;
            } else {
                v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if ((~v29 & v27->f0x30_32) != 0) {
                    v25 = 0;
                } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                    v25 = 0;
                } else {
                    v25 = v28 * v27->f0x8_32 + v27->f0x0_64;
                }
            }
        }
        if ((((uint8_t)v8 ^ 1) | (v25 != 0)) != 0) goto L_b32;
        v23 = 9;
        v24 = 9;
    L_b30:
        if ((uint8_t)sub_144332530(v23) == 0) {
            return v24;
        }
        v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? v24 : v3;
    }
L_b32:
    if (a2->f0x1058_8 == 5) {
        if (__builtin_expect(!!((uint8_t)sub_144332530(22) == 0), 1)) {
            return 22;
        }
        v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 22 : v3;
    }
    v30 = local_123;
    v31 = (struct s_142c46480_0 *)sub_144331b90(a1, a3, a3, local_121, ((uint64_t)(local_122)), 0, v30, 0);
    if (__builtin_expect(!!((void *)v31 == a3), 1)) {
        v32 = *(uint32_u *)(v30 == 0 ? (uint64_t)a3 + 40 : (uint64_t)a3 + 68);
        if (v32 != 0) {
            if ((uint8_t)sub_144331f80(a1->f0x9c_32, v32) == 0) {
                if ((uint8_t)sub_144332530(24) == 0) {
                    return 24;
                }
                v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 24 : v3;
            }
        }
    }
    if (v31 != NULL) {
        v33 = sub_142c46480(v31, a1);
        if ((uint8_t)sub_1407f5c70((uint32_t)v33) == 0) {
            if ((uint8_t)sub_144332530((uint32_t)v33) == 0) {
                return v33;
            }
            v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? (uint32_t)v33 : v3;
        }
    }
    if (v4) {
        return v3;
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_e8)), ((struct s_141302cd0_1 *)(((char *)((void *)v2)) + 3008)));
    if ((uint8_t)sub_144fde3f0(local_e8) == 0) {
        sub_142da8b80(v2, ((struct s_1402da0c0_46 *)(local_e8)), 0, 1, 1);
    }
    if ((uint8_t)sub_144fde3f0(local_e8) == 0) {
        return v3;
    }
    sub_144fde390(((struct s_140380920_0 *)(local_e8)), local_98, 0);
    v34 = *(uint128_t *)&local_98[16];
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
    if ((v2->f0x12_8 & 0x10) != 0) {
        v37 = as_f32((uint32_t)sub_144334190(a1));
        if (v37 >= 0.0f) {
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_108, local_98);
            v38 = v_fsub32x4(*(uint128_t *)local_98, v36);
            v39 = v_fmul32x4(v38, v38);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > v37 * v37) {
                if ((uint8_t)sub_144332530(15) == 0) {
                    return 15;
                }
                v3 = (uint8_t)sub_1407f5c70(v3) != 0 ? 15 : v3;
            }
        }
    }
    *(uint32_u *)local_11c = 0;
    sub_145362750(local_98);
    local_f8 = v36;
    *(uint128_u *)local_158 = 0;
    if ((uint32_t)sub_144f413e0(&local_f8, local_11c, 1, 0, *(uint64_u *)local_158, *(uint64_u *)&local_158[8], 1, ((uint64_t)(local_98)), 0) != 0) {
        if (*(float_u *)local_11c - as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)) > *(float_u *)&g_149aa2794) {
            if ((uint8_t)sub_144332530(27) == 0) {
                return 27;
            }
            v24 = (uint8_t)sub_1407f5c70(v3) == 0 ? v3 : 27;
            return v24;
        }
    }
    return v3;
}

int8_t sub_144333bc0(struct s_144333bc0_0 *a1, uint32_t a2)
{
    struct s_144333bc0_32 *v1;
    uint32_t local_14;

    sub_1443342f0(&local_14);
    if (a1 != NULL) {
        v1 = (struct s_144333bc0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            local_14 = v1->f0x5c_32;
        }
    }
    return (local_14 >> (a2 & 0x1f)) & 1;
}

int32_t sub_144333c10(struct s_144333c10_0 *a1, struct s_144333c10_1 *a2)
{
    uint32_t v1, v5, v7, v8, v10, v12, v14, v16;
    void *v2, *v17;
    uint8_t v3;
    struct s_144333c10_32 *v4;
    struct s_144333c10_38 *v6;
    struct s_144333c10_33 *v9;
    struct s_144313590_1 *v11;
    struct s_144333c10_34 *v13;
    uint64_t v15;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 2;
    } else if (a2 == NULL) {
        v1 = 3;
    } else {
        v2 = (void *)a2->f0x28_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1450e1330(v2, 225) != 0) {
                v3 = 0;
                goto L_b21;
            }
        }
        v4 = (struct s_144333c10_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 1;
        } else {
            v5 = v4->f0x418_32;
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        if (__builtin_expect(!!(v6->f0x0_64 != 0), 0)) {
                            v3 = 0;
                            goto L_b21;
                        }
                    }
                }
            }
            v8 = v4->f0x3fc_32;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((~v10 & v9->f0x30_32) == 0) {
                    if (__builtin_expect(!!((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9->f0x0_64 != 0), 0)) {
                        v3 = 0;
                        goto L_b21;
                    }
                }
            }
            v3 = 1;
            v11 = ((struct s_142c552b0_33 *)(*(ptr_u *)sub_142da4c20(v4, 1)));
            if (v11 == NULL) {
                v11 = (struct s_144313590_1 *)sub_144331b50(a1, a2, 1);
            }
            if ((uint8_t)sub_144313590(a1, v11) != 0) {
                v12 = v4->f0x400_32;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                    if ((~v14 & v13->f0x30_32) == 0) {
                        if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                            v3 = v13->f0x0_64 == 0;
                        }
                    }
                }
            }
        }
    L_b21:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_6();
        if ((uint8_t)sub_14550c740(a2, ((struct s_140050480_35 *)(local_40))) == 0) {
            return 1;
        }
        if (v3 != 0) {
            v15 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
            if (v15 != 0) {
                v16 = *(uint32_u *)(*(uint64_u *)&local_40[8] + 32);
                sub_140019da0(v16, &local_48);
                if (local_48 != 0) {
                    v17 = (void *)(v15 + 400);
                    sub_140019da0(v16, &local_48);
                    if ((uint8_t)sub_140531750(((struct class_146396d00 *)(v17)), local_48) != 0) {
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 32), &local_44);
                        if (__builtin_expect(!!((uint8_t)sub_1401ea7d0(((struct class_146396d00 *)(v17)), local_44) == 0), 0)) {
                            return 8;
                        }
                    }
                }
            }
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 36), &local_48);
        if (local_48 == 0) {
            return 6;
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_144333e60(struct s_144333e60_0 *a1, struct s_144333e60_1 *a2)
{
    struct s_144333e60_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_144333e60_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((a2->f0xd2_8 & 0x20) != 0) {
            v2 = 1;
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x230_8;
            if ((v3 & 4) != 0) {
                v1 = (struct s_144333e60_32 *)(uint64_t)v2;
                v4 = v3;
                if ((v4 & 0x20) != 0) {
                    return 1;
                }
                return 0;
            }
            return v2;
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v4 = v1->f0x230_8;
    if ((v4 & 0x20) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_144333ec0(struct s_144333ec0_0 *a1, struct s_144333ec0_1 *a2, uint8_t a3, uint128_t a4)
{
    bool v1;
    uint128_t v2, v3, v7, v8, v9, v10;
    float v4, v13, v15, v16, v21, v23, v25;
    struct s_144e409c0_0 *v5;
    struct s_144333ec0_32 *v6;
    struct s_144333ec0_33 *v11;
    struct s_144333ec0_34 *v12;
    uint64_t v14, v18;
    uint32_t v17;
    struct s_144333ec0_36 *v19;
    struct s_144333ec0_37 *v20, *v24;
    int16_t v22;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (0.0f > as_f32((uint32_t)a4)) {
        a4 = sub_144334190(a1);
    }
    v1 = a3 == 0;
    if (!v1) {
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) + *(float_u *)&g_149aa2744), 0, 32);
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, local_98);
    v2 = v_fsub32x4(local_68, *(uint128_u *)local_98);
    v3 = v_fmul32x4(v2, v2);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
        return 0;
    }
    v4 = *(float_u *)&local_98[8];
    v5 = (struct s_144e409c0_0 *)sub_144dd11e0(a2->f0x9c_32);
    v6 = (struct s_144333ec0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (((v6 == NULL) | (v5 == NULL)) == 0) {
        v7 = sub_142db04b0(v6->f0xcb8_32);
        if (!v1) {
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + *(float_u *)&g_149aa2748), 0, 32);
        }
        sub_144e409c0(v5, local_a8);
        v8 = *(uint128_t *)local_a8;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)) {
            return 0;
        }
        if ((uint8_t)sub_1443342c0(a2) != 0) {
            return 0;
        }
    }
    v11 = ((struct s_141525930_32 *)(*(ptr_u *)&g_149dc62c0));
    v12 = (struct s_144333ec0_34 *)sub_142c8b7e0(((struct s_1400262f0_0 *)(v11->f0xc8_64)), v11->f0xd0_16);
    if (v12 != NULL) {
        v12 = (struct s_144333ec0_34 *)sub_142c8b820(a1, a2, ((struct s_141054620_1 *)(v12)));
        if ((uint8_t)(uint64_t)v12 == 0) {
            return 0;
        }
    }
    v13 = *(float_u *)&g_149aa29bc;
    if (!(v13 >= 0.0f)) {
        return 1;
    }
    v14 = sub_144e63d10(a1->f0x9c_32);
    if (v14 == 0) {
        return 0;
    }
    sub_1406e5a30(((struct s_1406e5a30_0 *)(v14 + 1600)), local_a8);
    v15 = *(float_u *)&local_a8[8];
    v16 = v15 + 1000000.0f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
        return 0;
    }
    sub_144e43940(((struct s_14016a100_0 *)(local_a8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    v17 = *(uint32_u *)local_a8;
    v12 = (struct s_144333ec0_34 *)(uint64_t)((uint32_t)(uint16_t)v17 << 4);
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v12;
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        if (as_f32((uint32_t)((uint128_t)as_u32(v15 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v13) {
            return 0;
        }
        return 1;
    }
    v19 = ((struct s_144333ec0_36 *)(*(ptr_u *)v18));
    if (v19 == NULL) {
        if (as_f32((uint32_t)((uint128_t)as_u32(v15 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v13) {
            return 0;
        }
        return 1;
    }
    v12 = (struct s_144333ec0_34 *)v19->f0x8_64;
    v20 = (struct s_144333ec0_37 *)v12->f0x20_64;
    if (v20 != NULL) {
        if (v20->f0x10_8 != 6) {
            v21 = v20->f0x28_f32;
            v4 = f32_fma(v21 + v20->f0x38_f32, 0.5f, v4 - v21);
        } else {
            v22 = *(uint16_u *)&local_a8[4];
            if (v22 == 0xfffe) {
                v23 = v20->f0x28_f32;
                v4 = f32_fma(v23 + v20->f0x38_f32, 0.5f, v4 - v23);
            } else {
                v12 = (struct s_144333ec0_34 *)sub_1403dc2f0(v19, v22);
                if ((uint16_t)(uint64_t)v12 != 0xffff && (uint16_t)(uint64_t)v12 < v20->f0x9a_16) {
                    v12 = (struct s_144333ec0_34 *)(uint64_t)(uint16_t)(uint64_t)v12;
                    v24 = ((struct s_144312510_37 *)(*(ptr_u *)(v20->f0x70_64 + ((uint64_t)v12 << 3))));
                    if (v24 != NULL) {
                        v25 = v24->f0x28_f32;
                        v4 = f32_fma(v25 + v24->f0x38_f32, 0.5f, v4 - v25);
                    }
                }
            }
        }
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v15 - v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v13) {
        return 0;
    }
    return 1;
}

float sub_144334190(struct s_144334190_0 *a1)
{
    struct s_144334190_32 *v1;
    float v2, v3, v11, v12, v13;
    void *v4, *v6;
    struct s_142c4f920_1 *v5;
    uint32_t v7;
    struct class_14655f2f0 *v8;
    uint128_t v9, v10;
    uint8_t local_68[64];

    if (a1 == NULL) {
        return -1.0f;
    }
    v1 = (struct s_144334190_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = v1->f0xcb4_f32;
    if (!(0.0f > v2)) {
        return v2;
    }
    v3 = *(float_u *)&g_149aa27e0;
    v4 = *(ptr_u *)sub_142da4c20(v1, 1);
    if (v4 == NULL) {
        v4 = (void *)v1->f0x4c8_64;
    }
    v5 = (struct s_142c4f920_1 *)sub_144322be0(a1, v4);
    v6 = (void *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v5, 0x16d1b841, a1);
    if (v6 == NULL) {
        v7 = as_u32(v3);
    } else {
        v8 = (struct class_14655f2f0 *)VCALL(v6, 8)(v6, a1);
        if (v8 == NULL) {
            v7 = as_u32(v3);
        } else {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint32_u *)&local_68[20] = 0x3f800000;
            *(uint32_u *)&local_68[40] = 0x3f800000;
            sub_141b93fe0(v8, local_68);
            v9 = *(uint128_t *)&local_68[48];
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
            v7 = as_u32(v13 + v3);
        }
    }
    return as_f32(v7);
}

int8_t sub_1443342c0(struct s_144efd290_0 *a1)
{
    struct s_144e8f3d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144e8f3d0_0 *)sub_144efd290(a1);
    if (v1 != NULL) {
        v2 = sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_149a9dcc0)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1443342f0(void *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    if (*(uint8_t *)&g_149aa27a8 == 1) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
    }
    return;
}
