#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418aa020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3300.h"

int32_t sub_1418aa020(struct class_14652e0f0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v6, v14, v18;
    bool v2;
    void *v3, *v12;
    struct s_1418aa020_32 *v4;
    struct s_1418aa020_33 *v5;
    struct s_1418aa020_34 *v7;
    struct s_1418aa020_35 *v8;
    uint8_t v9;
    uint64_t v10, v15;
    uint16_t v11;
    uint128_t v13, v16, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x820_8 & 4) != 0) {
        return v1;
    }
    v2 = (uint8_t)a2 != 0;
    if (!v2 && (a1->f0xd0_32 & 0x1fc0000) == 0x3c0000) {
        return 0;
    }
    if ((uint8_t)sub_1418aa300(a1->f0x3e0_64, a1->f0x838_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1418aa2d0(a1) != 0) {
        return v1;
    }
    v3 = (void *)a1 + 1136;
    if ((uint8_t)sub_145311e80(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1418aa020_32 *)sub_14151de00(a1);
    if (v4 == NULL && a1->f0x8a8_64 != 0) {
        return 0;
    }
    v5 = (struct s_1418aa020_33 *)a1->f0x10_64;
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v6) != 0) {
        return 0;
    }
    if (v4 == NULL || (v4->f0x10_8 & 2) == 0) {
        v7 = (struct s_1418aa020_34 *)sub_144dd7540(v6);
        if (v7 != NULL) {
            v8 = (struct s_1418aa020_35 *)v7->f0x898_64;
            if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
                if ((uint8_t)sub_140c3d4e0(v8->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                    if ((uint8_t)sub_1457d3300(a1, v6) == 0) {
                        return 0;
                    }
                }
                if (!v2) {
                    if ((uint8_t)sub_1419dbe30(a1->f0x10_64, (uint8_t)a1->f0x838_32) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((a1->f0x839_8 & 2) != 0) {
        v9 = 0;
        v10 = 0;
    } else {
        if ((uint8_t)sub_14159c980(a1) != 0) {
            v11 = a1->f0x820_64;
            if (!((v11 >> 10) & 1)) {
                v9 = 0;
                v10 = 0;
                goto L_b18;
            }
        } else {
            if ((uint8_t)sub_1417f8820(a1) == 0) {
                v9 = 0;
                v10 = 0;
                goto L_b18;
            }
            v11 = a1->f0x820_64;
            if ((v11 >> 10) & 1) {
                v9 = 0;
                v10 = 0;
                goto L_b18;
            }
        }
        if ((v11 >> 14) & 1) {
            if ((uint8_t)sub_14151df10(a1) != 0) {
                v9 = 0;
                v10 = 0;
            } else {
                v10 = (uint32_t)sub_143b7fbd0(a1, v5);
                v9 = 1;
            }
        } else {
            v10 = (uint32_t)sub_143b7fbd0(a1, v5);
            v9 = 1;
        }
    }
L_b18:
    sub_14151db40(a1, &local_68);
    v12 = (void *)v5 + 112;
    v13 = *(uint128_t *)v12;
    v14 = v5->f0x9c_32;
    local_98 = local_68;
    local_88 = v13;
    v15 = sub_1418aa370(&local_88, v14, &local_98);
    v16 = sub_1418aa430(a1);
    sub_144fa06a0(v3, &local_78);
    v17 = *(uint128_t *)v12;
    local_b8 = local_78;
    local_a8 = v17;
    if ((uint8_t)sub_1417f8860(&local_a8, &local_b8, v16) == 0) {
        v18 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v15);
        return v18;
    }
    if ((v9 | (uint8_t)v15 | (uint8_t)v10) != 0) {
        v18 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | (v9 ^ 1));
        return v18;
    }
    if ((int8_t)a1->f0x821_8 <= -1) {
        return v1;
    }
    v18 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v15);
    return v18;
}

int8_t sub_1418aa2d0(struct class_14652e0f0 *a1)
{
    struct s_1418aa2d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1418aa2d0_32 *)sub_14151de00(a1);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0x822_8 & 4) >> 2;
    }
    return v2;
}

int8_t sub_1418aa300(struct s_1418aa300_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1418aa300_32 *v2;
    struct s_1418aa300_33 *v3;

    if (((a1 == NULL) | !((a2 >> 25) & 1)) != 0) {
        return 0;
    }
    if (sub_14534beb0(a1) == 0) {
        return 0;
    }
    v1 = a1->f0xc_32;
    v2 = (struct s_1418aa300_32 *)sub_144ed0b20(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 > 2) {
        return 0;
    }
    v3 = (struct s_1418aa300_33 *)sub_144ed0b20(v1);
    if (v3 == NULL) {
        return 1;
    }
    return (v3->f0x215_8 & 0x10) == 0;
}

int8_t sub_1418aa370(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v3, v5;
    struct s_1418aa370_32 *v2;
    float v4;
    uint32_t v6;
    bool v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_38);
    v2 = (struct s_1418aa370_32 *)sub_144dd7540(a2);
    v3 = local_38;
    if (v2 == NULL) {
        v4 = 1.8f;
        v5 = v_shuffle64x2(v1, v1, 1, 2);
        return !(as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4);
    }
    v6 = v2->f0x10_32;
    if (((uint8_t)v6 & 0x20) != 0 && v2->f0x898_64 != 0) {
        v4 = 2.8f;
        v5 = v_shuffle64x2(v1, v1, 1, 2);
        return !(as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4);
    }
    v7 = v2->f0x8e8_64 != 0;
    if ((v6 & 0x800) != 0) {
        v4 = *(float_u *)(g_146177ce8 + ((uint64_t)v7 << 2));
        v5 = v_shuffle64x2(v1, v1, 1, 2);
        return !(as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4);
    }
    v4 = 1.8f;
    v5 = v_shuffle64x2(v1, v1, 1, 2);
    return !(as_f32((uint32_t)(insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4);
}

float sub_1418aa430(struct class_14652e0f0 *a1)
{
    uint128_t v1, v2;
    uint32_t v3;
    float v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_14151db40(a1, &local_38);
    v1 = *(uint128_t *)((void *)a1 + 1360);
    local_58 = local_38;
    local_48 = v1;
    if ((uint8_t)sub_14151d8c0(&local_48, &local_58) != 0 || (a1->f0x821_8 & 0x20) == 0) {
        if ((a1->f0x839_8 & 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_1419e16e0)(a1,   &v2);
            v3 = as_u32(as_f32((uint32_t)v2) + *(float_u *)(g_149298a04 + ((uint32_t)(sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) << 5)));
        } else {
            v3 = *(uint32_u *)&g_149298a88;
        }
    } else {
        v4 = *(float_u *)&g_149298a88;
        v3 = as_u32(v4 + *(float_u *)(g_149298a04 + ((uint32_t)(sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) << 5)));
    }
    return as_f32(v3);
}
