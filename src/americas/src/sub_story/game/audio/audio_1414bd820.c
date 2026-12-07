#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414bd820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_1457647d0.h"

int32_t sub_1414bd820(void *a1)
{
    uint64_t v1;

    v1 = sub_1414bd850(*(uint32_u *)a1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1414bd860(*(uint64_u *)&g_14a02d008);
        *(uint32_u *)a1 = v1;
    }
    return v1;
}

int8_t sub_1414bd850(uint32_t a1)
{
    return a1 < 0xfffffffe;
}

int32_t sub_1414bd860(struct s_1414bd860_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    v3 = v2 + 1;
    v4 = v3;
    v5 = 0xfffffffe;
    for (;;) {
        if (v4 != 0) {
            if ((uint8_t)sub_1414bd8d0(a1, v4) == 0) break;
        }
        v6 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
        v7 = v6 + 1;
        if (v5 == 1) {
            v4 = v7;
            break;
        }
        v4 = v7;
        v5 = v5 - 1;
    }
    sub_1414bd8e0(a1, v4);
    sub_144d9dab0(v1);
    return v4;
}

int32_t sub_1414bd8d0(struct s_140450980_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a2 > 2) {
        return sub_140450980(a1, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_1414bd8e0(struct s_1414bd8e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == a1->f0x18_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_1457647d0((void *)a1 + 24, v2);
        v3 = a1->f0x1c_32;
        a2 = (uint32_t)a2;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    return;
}
