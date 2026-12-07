#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14160b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_14160b8d0(struct s_14160b8d0_0 *a1)
{
    struct s_14160b8d0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    float v4;
    uint128_t v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14160b8d0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = *(float_u *)&g_14a9ae064;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        if (__builtin_expect(!!(v4 > (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f), 0)) {
            sub_14160ba20(v1);
        }
        sub_140dd3000(v1->f0x9c_32, 68);
        v6 = v1->f0x9c_32;
    } else {
        v6 = v2;
    }
    v7 = sub_14526f780(v6);
    if (v7 != 0) {
        v8 = *(uint128_t *)((void *)a1 + 48);
        local_38 = v8;
        if ((uint8_t)sub_140c61d50(&local_38) != 0) {
            local_48 = v8;
            sub_14160b9b0(v7 + 6704, &local_48);
        }
    }
    return;
}

void sub_14160b9b0(struct s_14160b9b0_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    if (a1->f0xf8_32 != 0) {
        v1 = *(uint128_t *)a2;
        v2 = (void *)a1 + (int64_t)(int32_t)a1->f0xf0_32 * 48;
        v3 = v_fsub32x4(*(uint128_t *)(v2 + 16), v1);
        v4 = v_fsub32x4(*(uint128_t *)(v2 + 32), v1);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint8_t *)(v2 + 4) = 1;
        }
    }
    return;
}

void sub_14160ba20(struct s_14160ba20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140fbd490_0 *v2;
    uint64_t v5;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_140004b40(&g_149298b98);
    v1 = a1->f0x9c_32;
    v2 = (struct s_140fbd490_0 *)sub_144dd30d0(v1);
    if (v2 == NULL) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    if ((uint8_t)sub_1407d1880(v1, 1) == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    if ((uint8_t)sub_1407d1e00() == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    if (sub_140a60b10(a1, 0, __noarg, __noarg) == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    sub_1407d1e30(local_1e8);
    v3 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 0)) {
        v4 = 0x97ac2eeb;
    } else {
        if ((uint8_t)sub_142d48690(v3) != 0) goto L_b9;
        v4 = 0xc493217b;
    }
    *(uint32_u *)&local_c8[16] = v4;
    if ((uint32_t)sub_140fbd490(v2, local_1e8) - 75 <= 4) {
        *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
    }
L_b9:
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v5 = *(uint64_u *)&local_1e8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_144d9dab0(&g_149298b98);
    return;
}
