#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1431583a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_140604130.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffec90.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431586b0.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1431583a0(void)
{
    void *v1;

    *(uint8_t *)&g_148002ef1 = *(uint8_t *)&g_148002ef1 | 1;
    sub_143156930(8);
    v1 = *(ptr_u *)&g_148003108;
    *(uint8_t *)&g_148003078 = 1;
    return sub_141ffec90(v1, 2);
}

void sub_1431583e0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    uint8_t local_39[1];
    uint8_t local_38[32];

    if (*(uint8_t *)&g_148003078 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_148003108;
    *(uint8_t *)&g_148003078 = 0;
    sub_143158500(v1, 2);
    if ((uint8_t)sub_140604130() == 0) {
        sub_143156970(8); return;
    }
    v2 = *(uint64_u *)&g_14a9ecac8 + 496;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 5120;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v5 = *(uint64_u *)v4;
    }
    *(uint64_u *)v4 = v2;
    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_143158520;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v5;
    return;
}

void sub_143158500(void *a1, uint32_t a2)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 4) + 1236) = 0;
    return;
}

void sub_143158520(void)
{
    sub_143156970(8); return;
}

int8_t sub_143158530(void)
{
    *(uint8_t *)&g_148002ef0 = *(uint8_t *)&g_148002ef0 | 1;
    *(uint8_t *)&g_148003078 = 1;
    sub_143156930(0);
    return sub_141ffec90(*(uint64_u *)&g_148003108, 0);
}

void sub_143158560(void)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_39[1];
    uint8_t local_38[32];

    sub_143158670();
    if ((uint8_t)sub_140604130() == 0) {
        sub_143c43fb0(*(uint64_u *)&g_1492d7bb8); return;
    }
    v1 = *(uint64_u *)&g_14a9ecac8 + 496;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
    }
    *(uint64_u *)v3 = v1;
    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_1431586b0;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v4;
    return;
}

void sub_143158670(void)
{
    void *v1;

    if (*(uint8_t *)&g_148003078 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_148003108;
    *(uint8_t *)&g_148003078 = 0;
    sub_143158500(v1, 0);
    sub_143156970(0); return;
}
