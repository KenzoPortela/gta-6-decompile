#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c840.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a430.h"

void sub_141c2c4b0(struct s_141c2c4b0_0 *a1, struct s_141c2c4b0_1 *a2, uint8_t a3)
{
    struct s_1451dc3c0_0 *v1;
    uint64_t v2, v3, v4, v8, v16, v24;
    uint32_t v5, v7, v9, v11, v13, v14, v17, v22;
    int32_t v6;
    struct s_141c2c4b0_36 *v10;
    struct s_141c2c4b0_37 *v12;
    void *v15;
    uint8_t v18, v25, v26;
    struct s_141c2c4b0_33 *v19;
    struct s_144ffa120_0 *v20;
    struct s_141c2c4b0_34 *v21;
    struct s_141c2c4b0_35 *v23;

    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v3 = sub_1451dc190(*(uint64_u *)&g_147c31858);
        if (v3 != 0 && v2 == v3) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = *(uint32_u *)&g_14a94b1a4;
            v6 = *(uint32_u *)&g_14a94aed0 - v5;
            v7 = v5 + *(uint32_u *)&g_14abbef40;
            v8 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            *(uint32_u *)&g_147c31f64 = v7 + f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff));
        }
    }
    v9 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v9) != 0) {
        v10 = (struct s_141c2c4b0_36 *)sub_145226dc0(v9);
        if (v10 != NULL) {
            v11 = v10->f0x660_32;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            sub_142d4f320(a2, v15 + v13 * v12->f0x8_32, a1);
                        }
                    }
                }
            }
        }
    }
    v16 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v17 = a1->f0x9c_32;
    if ((uint8_t)v16 == 0) {
        v18 = (uint8_t)sub_144e238f0(v17) ^ 1;
        if ((uint8_t)sub_1407d1880(v17, v18) != 0) {
            sub_14591a3e0(a1, a2); return;
        }
    } else {
        if ((uint8_t)sub_1407d1880(v17, 1) == 0) {
            return;
        }
        if ((uint8_t)sub_14534c870(a2) == 0) {
            v19 = (struct s_141c2c4b0_33 *)sub_140a60b10(a1, 0, __noarg, __noarg);
            if (v19 != NULL) {
                v20 = (struct s_144ffa120_0 *)sub_144f20050(v19->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (struct s_141c2c4b0_34 *)sub_144ffa120(v20, a2);
                    if (v21 != NULL && (v21->f0x215_8 & 2) != 0 && (int32_t)v21->f0x208_32 <= 2) {
                        if ((uint8_t)sub_142d50a60(v19, a1) != 0) {
                            return;
                        }
                    }
                }
            }
        }
        v22 = a2->f0x9c_32;
        v23 = (struct s_141c2c4b0_35 *)sub_144f013e0(v22);
        v24 = sub_141c2c7e0(v22);
        v25 = 1;
        if ((uint8_t)v24 == 0) {
            if ((uint8_t)sub_141c2c840(a1, a2) == 0) {
                v25 = (uint8_t)sub_141c2c780(a1, a2);
            }
        }
        if (v23 == NULL) {
            v26 = 0;
        } else {
            v26 = v23->f0x5a1_8 & 1;
        }
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            if ((v25 | v26) != 0) {
                if ((v26 | (uint8_t)sub_142d4e460(a1, a2)) != 0) {
                    return;
                }
            }
        }
        if ((((uint8_t)sub_1407d1970(a1, a2) ^ 1) | a3) == 0) {
            if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
                sub_14591a430(a1, a2); return;
            }
        }
    }
    return;
}

int32_t sub_141c2c780(struct s_140088980_1 *a1, struct s_141c2c780_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_140bc95a0(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144f3aef0(a2->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_14068e100(v3 + 1232, 49);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 49)   <= 499) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_141c2c7e0(uint32_t a1)
{
    struct s_141c2c7e0_32 *v1;
    uint64_t v2, v4;
    struct s_141c2c7e0_33 *v3;
    uint8_t v5;

    v1 = (struct s_141c2c7e0_32 *)sub_144fe0500(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140447980(v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if ((uint8_t)sub_141111d60(v1, 1) != 0) {
        v3 = (struct s_141c2c7e0_33 *)sub_140083360(v1->f0x20_32);
        if (v3 != NULL) {
            v4 = sub_140083270(v3->f0x18c_32);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}
