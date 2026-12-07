#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451e6420(struct s_1451e6420_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x419_8 & 1) != 0), 0)) {
        v1 = sub_144fdf400(*(uint32_u *)(a1->f0x410_64 + 156)) + 8;
        if ((uint8_t)sub_1451e6480(a1->f0x3e4_32, *(uint64_u *)v1) != 0) {
            sub_140327520((void *)a1 + 944, *(uint64_u *)v1); return;
        }
    }
    return;
}

int8_t sub_1451e6480(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint128_t local_28;

    v1 = a2 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_1451e64e0(v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = sub_144e23920(v2);
        if (__builtin_expect(!!(((uint8_t)v4 & (a1 == 0)) == 0), 1)) {
            return 1;
        }
    } else if (a1 != 0) {
        return 1;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    v5 = sub_1451e6540(&local_28);
    return v5 != 0;
}

int8_t sub_1451e64e0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fd + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

void *sub_1451e6540(void *a1)
{
    uint64_t v1;
    struct s_1451e6540_34 *v2;
    void *v3;
    uint128_t local_258;
    uint8_t local_240[17];
    uint8_t local_228[32];
    uint8_t local_208[72];

    local_258 = *(uint128_t *)a1;
    sub_144dc3790(&local_258, local_208);
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[16] = 0;
    *(uint8_t *)&local_208[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76f98;
    *(uint32_u *)&local_208[56] = 109;
    *(uint128_u *)&local_208[40] = 0;
    *(uint128_u *)&local_208[28] = 0;
    *(uint32_u *)&local_208[32] = 0x40000;
    *(uint32_u *)&local_208[60] = 2;
    *(ptr_u *)local_240 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_240[8] = 0;
    *(uint8_t *)&local_240[16] = 1;
    *(uint64_u *)&local_208[64] = v1;
    sub_145024b40(local_228, local_240);
    v2 = *(ptr_u *)&local_240[8];
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 50);
    } else {
        v3 = NULL;
    }
    return v3;
}
