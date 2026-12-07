#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/streaming/streaming_1404658b0.h"
#include "americas/src/sub_story/game/system/system_140c8e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"

void sub_140698100(struct s_1402b5780_2 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140698270_0 *v1;
    struct s_1402b5780_0 *v2;
    uint32_t v3, v4, v6, v7, v8, v9;
    uint64_t v5;

    v1 = *(ptr_u *)&g_1499aad30;
    if (__builtin_expect(!!((uint32_t)sub_14528fa10(v1, __noarg, a3) != 0), 0)) {
        if (*(uint32_u *)&g_147c20bb0 < *(uint32_u *)&g_147c1f024) {
            v2 = *(ptr_u *)&g_1499aad40;
            v3 = *(uint32_u *)&g_1469c5218;
            if ((uint8_t)sub_144f4b630(v2, v3) != 0) {
                v4 = v3;
                v5 = v4;
                sub_1402b5780(v2, v5, a1); return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140698240() != 0), 0)) {
            v2 = *(ptr_u *)&g_1499aad40;
            v6 = *(uint32_u *)&g_1469c521c;
            if ((uint8_t)sub_144f4b630(v2, v6) != 0) {
                v4 = v6;
                v5 = v4;
                sub_1402b5780(v2, v5, a1); return;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_147c21990 < *(uint32_u *)&g_147c20bc4), 1)) {
            v2 = *(ptr_u *)&g_1499aad40;
            v7 = *(uint32_u *)&g_1469c5220;
            if ((uint8_t)sub_144f4b630(v2, v7) != 0) {
                v4 = v7;
                v5 = v4;
                sub_1402b5780(v2, v5, a1); return;
            }
        }
        if ((uint8_t)sub_140698250() != 0) {
            v2 = *(ptr_u *)&g_1499aad40;
            v8 = *(uint32_u *)&g_1469c5210;
            if ((uint8_t)sub_144f4b630(v2, v8) != 0) {
                v4 = v8;
                v5 = v4;
                sub_1402b5780(v2, v5, a1); return;
            }
        }
        if (*(uint32_u *)&g_147c1efbc < *(uint32_u *)&g_147c1dfac) {
            v2 = *(ptr_u *)&g_1499aad40;
            v9 = *(uint32_u *)&g_1469c5214;
            if ((uint8_t)sub_144f4b630(v2, v9) != 0) {
                v4 = v9;
                v5 = v4;
                sub_1402b5780(v2, v5, a1); return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140698270(v1) != 0), 0)) {
        sub_140698290(); return;
    }
    v2 = *(ptr_u *)&g_1499aad40;
    v5 = *(uint32_u *)&g_1469c5228;
    sub_1402b5780(v2, v5, a1); return;
}

int8_t sub_140698240(void)
{
    return *(uint32_u *)&g_147c20bb4 < *(uint32_u *)&g_147c23134;
}

int8_t sub_140698250(void)
{
    return (*(uint32_u *)&g_147c1efe8 < *(uint32_u *)&g_147c1cf9c) & *(uint8_t *)&g_147c1efee;
}

int8_t sub_140698270(struct s_140698270_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x3950_16 != 0), 0)) {
        return 1;
    }
    return *(uint8_t *)(a1->f0x18_64 + 4020);
}

void sub_140698290(void)
{
    struct s_140c8e0f0_0 *v1;
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_1499aad30;
    *(ptr_u *)local_20 = local_49;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_20[8] = (void *)sub_142c05c20;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_140c8e0f0(v1, 0, 0, 0xffffffff, 0, local_20, local_48);
    return;
}
