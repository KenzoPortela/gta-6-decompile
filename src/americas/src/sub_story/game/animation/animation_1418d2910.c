#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2910.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/audio/audio_14180eec0.h"

int8_t sub_1418d2910(struct s_1418d2920_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1418d2920(a1) ^ 1;
    return v1;
}

int8_t sub_1418d2920(struct s_1418d2920_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5;
    void *v6;

    if (__builtin_expect(!!(*(uint32_u *)&g_147134a48 != a1->f0x0_32 || *(uint32_u *)&g_147134a4c != a1->f0x4_32), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147134a50;
    if (v1 != a1->f0x8_32) {
        return 0;
    }
    v2 = *(uint32_u *)&g_147134a58;
    if (v2 != a1->f0x10_32) {
        return 0;
    }
    v3 = 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = (void *)a1 + v5;
        if (*(uint32_u *)(g_147134a5c + v5) != *(uint32_u *)(v6 + 20) || *(uint32_u *)(g_147134a60 + v5) != *(uint32_u *)(v6 + 24)) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return v3;
        }
    }
    return 0;
}
