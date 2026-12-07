#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141893600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be7fb0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/text/text_141fddbe0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143029d00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_141893600(struct s_141893600_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_141893600_32 *v4;
    struct s_141893600_33 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_141893600_32 *)sub_144ef6110(v3);
    if (v4 != NULL) {
        sub_141893680(a1, v4->f0x158_32);
        v5 = *(uint32_u *)v2;
    } else {
        v5 = v3;
    }
    v6 = (struct s_141893600_33 *)sub_145238d70(v5);
    if (v6 != NULL && v6->f0x58_32 != -1 && v6->f0x5c_32 != 0xffff) {
        sub_1403ac4f0(v6);
    }
    sub_140be7fb0(*(uint64_u *)&g_14a951458 + 656, v1, 230); return;
}

void sub_141893680(struct s_141893680_0 *a1, uint32_t a2)
{
    struct s_140d6c680_2 *v1;
    uint8_t v2;

    v1 = (struct s_140d6c680_2 *)sub_140083360(a1->f0x20_32);
    if (v1 != NULL) {
        if ((*(uint32_u *)((void *)v1 + ((uint64_t)(a2 >> 5) << 2) + 528) >> (a2 & 0x1f)) & 1) {
            if ((uint8_t)sub_141111d60(a1, 0) != 0) {
                sub_1418936f0(a1, v1); return;
            }
            v2 = 1;
            sub_141112940(a1, v2);
            sub_1418936f0(a1, v1); return;
        }
    }
    if ((uint8_t)sub_141111d60(a1, 0) != 0) {
        v2 = 0;
        sub_141112940(a1, v2);
    }
    sub_1418936f0(a1, v1); return;
}

void sub_1418936f0(struct s_1418936f0_0 *a1, struct s_140d6c680_2 *a2)
{
    void *v1;

    if ((a1->f0x130_8 & 8) == 0) {
        if (a2 != NULL) {
            v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if ((uint8_t)sub_140d6c680(*(uint32_u *)(v1 + 156), 0, a2, 1) != 0) {
                sub_141893750(a2, v1);
                a1->f0x130_8 = a1->f0x130_8 | 8;
            }
        }
    }
    return;
}

void sub_141893750(struct s_141893750_0 *a1, struct s_143029d00_2 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v15, v20;
    float v5, v11, v12, v13;
    struct s_141893750_32 *v6, *v7;
    uint128_t v8, v9, v10;
    uint32_t v14, v16, v18, v19;
    struct s_141893750_33 *v17;
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[14];

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint32_t)v1 << 3;
    local_128 = (uint64_t)a1;
    v4 = 0;
    v5 = -1.0f;
    v6 = NULL;
    do {
        v7 = *(ptr_u *)(v2 + v4);
        local_118 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_118, local_f8);
        VCALL(v7, 15)(v7, &local_108);
        v8 = v_fsub32x4(*(uint128_t *)local_f8, local_108);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11));
        if (v13 > 5.0f) goto continue_b7;
        if (v5 >= 0.0f && v13 > v5) goto continue_b7;
        v14 = (uint32_t)sub_141fddbe0(v7);
        v6 = v14 != 0 ? v7 : v6;
        if (v14 != 0) {
            v5 = v13;
        }
    continue_b7:
        v4 = v4 + 8;
    } while (v3 != v4);
    v15 = local_128;
    if (v6 != NULL) {
        sub_143029d00(&local_11c, v6->f0x18_64, a2);
        v16 = local_11c;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            v20 = sub_1404a56a0(v16);
            *(uint64_u *)local_d8 = v15;
            *(uint32_u *)&local_d8[8] = v19;
            *(ptr_u *)local_f8 = local_d8;
            *(ptr_u *)&local_f8[8] = (void *)sub_142dfcee0;
            *(uint16_u *)&local_d8[12] = v20;
            *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_f8);
        }
    }
    return;
}
