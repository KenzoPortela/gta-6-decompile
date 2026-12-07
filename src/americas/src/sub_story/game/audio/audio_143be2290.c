#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/animation/animation_14315f5b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"

int8_t sub_143be2290(struct s_143be2290_0 *a1, struct s_143be2290_1 *a2, struct s_143be2290_2 *a3)
{
    bool v1;
    void *v2;
    uint64_t v3, v5, v11, v12, v16, v18, v19, v22;
    struct s_143be2290_32 *v4;
    uint32_t v6, v8, v13;
    struct s_143be2290_33 *v7;
    struct s_143be2290_34 *v9;
    struct s_143be2290_35 *v10;
    struct s_143be2290_37 *v14;
    uint8_t v15, v17;
    struct s_143be2290_39 *v20;
    struct s_143be2290_40 *v21;
    uint64_t local_60;
    uint8_t local_58[18];

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (void *)a2->f0x20_64;
        v3 = VCALL(v2, 16)(v2, &g_1492aaa20);
        if ((uint8_t)v3 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (a2->f0x30_8 == 3) {
            v4 = (struct s_143be2290_32 *)sub_1450da530(a3->f0x9c_32);
            goto L_b7;
        }
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint16_u *)&local_58[16] = 1;
    sub_144e43930(a1, &local_60);
    v5 = sub_140441670(a1, local_60, local_58);
    if ((uint8_t)v5 == 0) {
        if ((a1->f0x1d_8 & 2) == 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = (struct s_143be2290_32 *)sub_1450da530(a3->f0x9c_32);
    if (!v1) {
    L_b7:
        if (v4 != NULL) {
            if ((uint8_t)sub_140c96c20(v4, a1) == 0) {
                v6 = a2->f0x9c_32;
                v7 = (struct s_143be2290_33 *)sub_1450bb780(v6);
                if (v7 != NULL) {
                    v8 = v7->f0x158_32;
                    if (a2->f0x30_8 != 3) {
                        if (v8 <= 1) goto L_b23;
                    } else {
                        v9 = (struct s_143be2290_34 *)sub_144da10f0(v6);
                        if (v9 != NULL) {
                            v10 = (struct s_143be2290_35 *)sub_144f3ea40(v9->f0x650_64, 1);
                            if (v10 != NULL) {
                                v11 = v10->f0xa70_64;
                                sub_140073530(local_58, v11, v11 >> 32);
                                v12 = sub_14315f5b0(local_58, v10->f0xb14_32);
                                if (v8 >= 2 && (uint8_t)v12 == 0) goto L_b22;
                                v13 = a2->f0x9c_32;
                                goto L_b19;
                            }
                        }
                        if (v8 > 1) goto L_b22;
                        v13 = v6;
                    L_b19:
                        if ((*(uint8_t *)(sub_144e63d10(v13) + 571) & 0x40) == 0) {
                            if ((uint8_t)sub_144ed9fc0(v13) == 0) goto L_b23;
                            v14 = (struct s_143be2290_37 *)sub_1450f21c0(v13);
                            if ((uint8_t)sub_144ead4e0(v14->f0x8_64, v14->f0x28_64) == 0) goto L_b23;
                        }
                    }
                L_b22:
                    if (v4->f0xac_8 != 1) goto L_b24;
                L_b23:
                    v4->f0xa8_8 = 1;
                    sub_1405d2f30(v4);
                    return 0;
                }
            }
        }
    L_b24:
        v15 = a2->f0x30_8;
        if (v15 == 4) {
            if ((uint8_t)sub_145405fa0(a2, a3->f0x9c_32) != 0) {
                return 0;
            }
            v16 = sub_144eaa610(a2->f0x9c_32);
        } else {
            if (v15 != 3) goto L_b30;
            v16 = sub_1403311a0(a3->f0x20_64, a3->f0xfa_8);
        }
        if ((uint8_t)v16 != 0) {
            return 0;
        }
    }
L_b30:
    if ((*(uint8_t *)(a1->f0x8_64 + 40) & 0x20) == 0) {
        v17 = a3->f0xfa_8;
        if ((uint8_t)(v17 - 9) < 3 || (v17 <= 6 && ((uint32_t)98 >> ((uint32_t)v17 & 0x1f)) & 1) || (uint8_t)(v17 - 12) < 3) {
            return 0;
        }
    }
    v18 = VCALL(a1, 22)(a1);
    if ((uint8_t)v18 != 0) {
        v19 = sub_144ed86d0(a1);
        v18 = (v19 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v19 != 0) {
            return v18;
        }
        v20 = (struct s_143be2290_39 *)a3->f0x38_64;
        if (v20 != NULL) {
            v21 = (struct s_143be2290_40 *)a1->f0x170_64;
            if (v21 != NULL) {
                if (v4 == NULL) {
                    return v18;
                }
                if (v21->f0x4ac_32 != v20->f0x10_32) {
                    v22 = sub_140c96c20(v4, a1);
                    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
                }
                return v18;
            }
        }
    }
    if (v4 == NULL) {
        return (v18 & 0xffffffffffffff00) | 1;
    }
    v22 = sub_140c96c20(v4, a1);
    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 ^ 1);
}
