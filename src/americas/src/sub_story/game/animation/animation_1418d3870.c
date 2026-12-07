#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/peds/peds_1459d55a0.h"

void sub_1418d3870(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_140005970(a1) != 0), 0)) {
        local_28 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v1);
        if (*(float_u *)&g_1492e1648 > f32_sqrt(as_f32((uint32_t)v1))) {
            v2 = *(uint32_u *)&g_14abbef40;
            local_38 = *(uint128_t *)a2;
            sub_141472120(&local_38, 0.0, a3, v2, 1, 0);
        }
    }
    return;
}

void sub_1418d38e0(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_1418d38e0_32 *v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1418d38e0_32 *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 12) < 3), 0)) {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = local_38;
        v2 = (struct s_1418d38e0_32 *)sub_1407582f0(v2, &local_58);
        if (v2 == NULL) {
            return;
        }
    }
    local_68 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_68, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v3);
    if (*(float_u *)&g_1492e1648 > f32_sqrt(as_f32((uint32_t)v3))) {
        sub_1418d39a0(v2, a2); return;
    }
    return;
}

void sub_1418d39a0(struct s_1418d39a0_0 *a1, uint32_t a2)
{
    struct s_1418d39a0_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_1418d39a0_33 *v4;
    uint32_t v5, v6;
    uint64_t local_70;
    uint8_t local_68[20];
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_1418d39a0_32 *)sub_1418d3ae0(sub_14506c3d0(a1->f0x9c_32));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0xffffffff00000000;
    *(uint32_u *)&local_68[16] = 0;
    if ((uint8_t)sub_1453c08a0(local_68, v1->f0xc_64) != 0) {
        sub_1451fcd00(*(uint64_u *)local_68, *(uint32_u *)&local_68[12], &local_70, a2);
        if ((uint8_t)sub_145213e80(&local_70, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
            v2 = a1->f0x30_8;
            v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
            if (v3 != NULL) {
                v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
                v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                *(uint64_u *)local_50 = local_70;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_1459d55a0;
                *(uint32_u *)&local_50[8] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
                *(ptr_u *)&local_40[16] = (void *)sub_1459aa0d0;
                *(uint32_u *)&local_50[12] = 0;
                *(ptr_u *)&local_40[24] = (void *)sub_145955790;
                sub_1407e3090(v3, a1, 0x991920fa, local_40);
            }
        }
    }
    return;
}

void *sub_1418d3ae0(void *a1)
{
    struct s_1418d3ae0_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1418d3ae0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x991920fa);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}
