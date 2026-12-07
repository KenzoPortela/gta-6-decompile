#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/task/ai_142cfd4e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14283ffe0(struct s_14283ffe0_0 *a1, struct s_14283ffe0_1 *a2)
{
    uint64_t v1, v5, v7, v8, v13, v15, v16, v21, v22, v23, v25, v27;
    uint32_t v2, v6, v26, v28;
    struct s_14283ffe0_34 *v3;
    struct s_14283ffe0_35 *v4;
    struct s_14283ffe0_36 *v9;
    struct s_14283ffe0_37 *v10;
    void *v11;
    struct s_14283ffe0_38 *v12;
    struct s_14283ffe0_51 *v14;
    bool v17;
    struct s_14283ffe0_41 *v18;
    struct s_14283ffe0_42 *v19;
    struct s_14283ffe0_43 *v20;
    struct s_1453d8250_0 *v24;
    struct s_144f3add0_0 *v29;
    struct s_14283ffe0_45 *v30;
    struct s_14283ffe0_46 *v31;
    struct s_140394a80_0 *v32;
    struct s_14283ffe0_47 *v33;
    struct s_14283ffe0_48 *v34;
    struct s_14283ffe0_49 *v35;
    uint8_t local_218[16];
    uint8_t local_208[4];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e52860(a1->f0x9c_32);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if (sub_144fa1860(v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140329f40(a2, 0xe4401c70) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140329f40(a2, 0x10b07abf) != 0) {
        return 0;
    }
    v3 = (struct s_14283ffe0_34 *)sub_144da6540(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14283ffe0_35 *)v3->f0x1080_64;
        if (v4 != NULL && (v4->f0x1a_8 & 0x40) != 0) {
            return 0;
        }
    }
    v5 = sub_140d383a0(a1, a2, 0, 0);
    v6 = a2->f0x9c_32;
    if ((uint8_t)v5 == 0) {
        v7 = sub_144ef6280(v6);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 76) & 0x20) != 0 || (*(uint8_t *)(v7 + 216) & 0x20) != 0) goto L_b52;
        }
        v8 = sub_144f3a1d0(a1->f0x9c_32);
        if (v8 != 0) {
            v9 = (struct s_14283ffe0_36 *)sub_145097680(v8 + 5136, 0);
            if (v9 != NULL) {
                v10 = (struct s_14283ffe0_37 *)sub_1450976f0(v9->f0x20_64, v9->f0x70_64);
                if (v10 != NULL) {
                    v11 = (void *)v10->f0x10_64;
                    if (*(int8_t *)(v11 + 849) >= 0 && (*(uint8_t *)(v11 + 845) & 0x10) == 0 && (*(uint8_t *)(v11 + 866) & 0x20) == 0) goto L_b52;
                }
                if ((uint8_t)sub_1411bc390(a1) != 0) {
                    return 0;
                }
                v12 = (struct s_14283ffe0_38 *)sub_1450ab0f0(a1->f0x9c_32);
                if (v12 == NULL) {
                    return 0;
                }
                v13 = v12->f0x18_64;
                if (v13 == 0) {
                    return 0;
                }
                *(uint32_u *)local_218 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_218[4] = 0xffffffff;
                    if (v14->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_218[4] = 0xffffffff;
                }
                *(uint64_u *)&local_218[8] = 0xffffffff;
                sub_144f97310(local_168, v13, local_218, 0);
                sub_1400fb230(local_168, local_c8);
                sub_1400fb340(local_c8, local_208);
                v15 = *(uint64_u *)&local_a9[81];
                if (v15 != 0) {
                    ((fn_t)v15)((uint64_t)local_a9 & 0xfffffffffffffff0);
                }
                v16 = *(uint64_u *)&local_149[81];
                if (v16 != 0) {
                    ((fn_t)v16)((uint64_t)local_149 & 0xfffffffffffffff0);
                }
                sub_1400fb180(local_208, local_c8);
                sub_1400fb0d0(local_208, local_168);
                for (;;) {
                    v17 = (uint8_t)sub_144f97150(local_c8, local_168) == 0;
                    if (v17) break;
                    v18 = *(ptr_u *)(sub_144f97140(local_c8) + 120);
                    if (v18 == NULL) goto continue_1428402c9;
                    v19 = (struct s_14283ffe0_42 *)v18->f0x28_64;
                    if (v19 == NULL) goto continue_1428402c9;
                    if (v19->f0x118_16 != 0) {
                        v20 = *(ptr_u *)v19->f0x110_64;
                        if (v20 != NULL) {
                            if ((*(uint32_u *)(v20->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v19->f0x10_64 + 849) > -1) break;
                        }
                    }
                    if ((*(uint8_t *)(v19->f0x10_64 + 840) & 0x10) != 0) break;
                continue_1428402c9:
                    sub_144f97160(local_c8);
                }
                v21 = *(uint64_u *)&local_149[81];
                if (v21 != 0) {
                    ((fn_t)v21)((uint64_t)local_149 & 0xfffffffffffffff0);
                }
                v22 = *(uint64_u *)&local_a9[81];
                if (v22 != 0) {
                    ((fn_t)v22)((uint64_t)local_a9 & 0xfffffffffffffff0);
                }
                v23 = *(uint64_u *)&local_1e9[81];
                if (v23 != 0) {
                    ((fn_t)v23)((uint64_t)local_1e9 & 0xfffffffffffffff0);
                }
                if (v17) {
                    return 0;
                }
            }
        }
    L_b52:
        if (sub_144dd7510(a1->f0x9c_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140fa9290(a2->f0x9c_32) != 0) {
            return 0;
        }
        v24 = (struct s_1453d8250_0 *)sub_144eda820(a2->f0x9c_32);
        if (v24 == NULL) {
            v25 = __clobbered_r9;
        } else {
            v25 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(v24, 1, 0, 1) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144fe0120(a1, a2, 1, (v25 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
        v26 = a2->f0x9c_32;
        sub_1409cfde0(local_208, v26);
        if (*(uint32_u *)local_208 == 0x7ea26372) {
            return 0;
        }
        v27 = sub_144f013e0(v26);
        if (v27 == 0) {
            v28 = v26;
            v27 = (uint64_t)local_208;
        } else {
            sub_140133280(local_208, 1, 1);
            v29 = (struct s_144f3add0_0 *)sub_144f01450(v27);
            if (v29 != NULL) {
                if ((uint8_t)sub_142cfd4e0(v29) != 0) {
                    sub_140133500(*(uint8_t *)local_208, *(uint8_t *)&local_208[1]);
                    return 0;
                }
            }
            sub_140133500(*(uint8_t *)local_208, *(uint8_t *)&local_208[1]);
            v28 = a2->f0x9c_32;
        }
        v30 = (struct s_14283ffe0_45 *)sub_144dd7540(v28);
        if (v30 != NULL) {
            v31 = (struct s_14283ffe0_46 *)v30->f0x898_64;
            if (((v31 != NULL) & (v30->f0x10_8 >> 5)) == 1) {
                v32 = (struct s_140394a80_0 *)sub_144eb3780(v31->f0x9c_32);
                if (v32 != NULL) {
                    v33 = (struct s_14283ffe0_47 *)sub_140394a60(v32, a2);
                    if (v33 != NULL && (v33->f0x33_8 & 8) != 0) {
                        return 0;
                    }
                }
            }
        }
        v34 = (struct s_14283ffe0_48 *)sub_144e63d10(v28);
        if (v34 == NULL) {
            return (v27 & 0xffffffffffffff00) | 1;
        }
        v35 = (struct s_14283ffe0_49 *)sub_1450021b0(v34->f0x688_64);
        if (v35 != NULL && v35->f0x30_8 == 2) {
            if ((uint8_t)sub_1451190e0(*(uint32_u *)(v35->f0x20_64 + 92)) != 0) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)sub_140d6c680(v6, 1, 0, 1) != 0) {
            return 0;
        }
        v27 = 0;
    }
    return (v27 & 0xffffffffffffff00) | 1;
}
