#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14207c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_14154efc0.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"

int32_t sub_14207c7a0(struct class_14652e0f0 *a1)
{
    uint64_t rbp;
    struct s_14207c7a0_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v10, v11, v15, v18;
    struct s_14207c7a0_33 *v5;
    struct s_14207c7a0_34 *v6;
    struct s_14207c7a0_35 *v9;
    uint64_t v12, v14, v17;
    uint8_t v13;
    uint128_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x821_8 & 2) == 0) {
        v1 = (struct s_14207c7a0_32 *)a1->f0x10_64;
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_1403e2250(v2) != 0) {
        L_b4:
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((uint8_t)sub_1450e1ac0(v2) != 0) {
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((a1->f0x821_8 & 1) != 0) {
            v4 = a1->f0x9b0_32;
            if (v4 != 0) {
                if ((uint32_t)sub_144dc06c0(v4) < 2000) {
                    v3 = 0;
                    return (uint64_t)v3;
                }
            }
        }
        v5 = (struct s_14207c7a0_33 *)a1->f0x3c0_64;
        if (v5 == NULL) {
            v3 = 0;
            return (uint64_t)v3;
        }
        v6 = (struct s_14207c7a0_34 *)sub_144ed0b20(v5->f0xc_32);
        if (v6 == NULL) {
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((v6->f0x215_8 & 2) == 0) {
            v7 = 0;
            return (uint64_t)v7;
        }
        if ((int32_t)v6->f0x208_32 > 2) {
            v8 = 0;
            return (uint64_t)v8;
        }
        v9 = (struct s_14207c7a0_35 *)sub_1401eddf0(v5);
        if (v9 == NULL) {
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((uint8_t)sub_14154efc0(v1, v9, 0) != 0) {
            v10 = 0;
            return (uint64_t)v10;
        }
        if (v9->f0xa0_32 != v1->f0xa0_32) {
            v3 = 0;
            return (uint64_t)v3;
        }
        if ((a1->f0x839_8 & 1) == 0) {
            if ((uint8_t)sub_14159c980(a1) == 0) {
                if ((uint8_t)sub_1417f8820(a1) == 0) goto L_b22;
            }
            if ((~v9->f0xa4_32 & 0x7ffe) != 0) {
                v11 = v9->f0xa0_32;
                v12 = sub_144d9d7a0((uint16_t)v11, v11 >> 16);
                if (((uint8_t)v12 & (uint8_t)sub_14159c980(a1)) != 0) {
                    v3 = 0;
                    return (uint64_t)v3;
                }
                v13 = v12;
            } else {
                sub_14159c980(a1);
                v13 = 0;
            }
            v14 = sub_1417f8820(a1);
            if (v13 == 0 && (uint8_t)v14 != 0) goto L_b4;
        }
    L_b22:
        v15 = *(uint32_u *)(g_1492989f4 + ((uint32_t)(sub_144dd7510(v1->f0x9c_32) != 0) << 5));
        sub_140422040(v6, &local_48);
        v16 = *(uint128_t *)((void *)v1 + 112);
        local_68 = local_48;
        local_58 = v16;
        v17 = sub_1417f8860(&local_58, &local_68, v15);
        return v17;
    }
    v18 = (rbp & 0xffffffffffffff00) | 1;
    return (uint64_t)v18;
}

int32_t sub_14207c980(struct class_14652e0f0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v8, v9;
    struct s_14207c980_32 *v2, *v10;
    struct s_14207c980_33 *v3;
    struct s_14207c980_34 *v4;
    struct s_14207c980_35 *v5;
    void *v6;
    struct s_14207c980_36 *v7;
    uint128_t v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x821_8 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_14207c980_32 *)a1->f0x3c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14207c980_33 *)sub_1401eddf0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14207c980_34 *)a1->f0x10_64;
    if (v3->f0xa0_32 != v4->f0xa0_32) {
        return 0;
    }
    v5 = (struct s_14207c980_35 *)sub_144ed0b20(v2->f0xc_32);
    if (v5 == NULL || (v5->f0x215_8 & 2) == 0 || (int32_t)v5->f0x208_32 >= 3) {
        return sub_14154efc0(v4, v3, 0);
    }
    v6 = (void *)a1->f0x8a8_64;
    if (v6 != NULL) {
        v7 = (struct s_14207c980_36 *)VCALL(v6, 15)(v6, a1->f0x9a8_32);
        if (v7 != NULL) {
            v8 = v7->f0x20_32;
            if (v8 != 0) {
                if ((uint32_t)sub_144dc06c0(v8) < 1501) {
                    return v1;
                }
            }
        }
    }
    v9 = *(uint32_u *)(g_1492989f4 + ((uint32_t)(sub_144dd7510(v4->f0x9c_32) != 0) << 5));
    v10 = (struct s_14207c980_32 *)a1->f0x3c0_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140421f80(v10, &local_48);
        v11 = local_48;
    }
    v12 = *(uint128_t *)((void *)v4 + 112);
    local_68 = v11;
    local_58 = v12;
    if ((uint8_t)sub_1417f8860(&local_58, &local_68, v9) == 0) {
        return v1;
    }
    return sub_14154efc0(v4, v3, 0);
}
