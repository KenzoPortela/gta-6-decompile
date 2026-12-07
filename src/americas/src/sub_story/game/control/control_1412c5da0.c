#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

void sub_1412c5da0(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)(*(uint64_u *)&g_1492d82e8 + 8);
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 24 - 24;
        v3 = (uint64_t)v1 + 1;
        do {
            sub_1412c5df0(*(uint64_u *)*(uint64_u *)&g_1492d82e8 + v2);
            v3 = v3 - 1;
            v2 = v2 - 24;
        } while (v3 > 1);
    }
    return;
}

void sub_1412c5df0(struct s_1412c5df0_0 *a1)
{
    uint16_t v1, v6;
    uint64_t v2, v3;
    void *v4, *v5, *v7, *v8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 20 - 16;
    v3 = (uint64_t)v1 + 1;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v4 + v2;
        if ((uint8_t)sub_1412c5e80(*(uint32_u *)(v5 - 4), *(uint32_u *)v5) == 0) {
            v6 = a1->f0x10_32 - 1;
            a1->f0x10_16 = v6;
            v7 = v4 + (uint64_t)v6 * 20;
            v8 = v4 + (uint64_t)(uint16_t)(v3 - 2) * 20;
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
            *(uint128_u *)v8 = *(uint128_u *)v7;
        }
        v3 = v3 - 1;
        v2 = v2 - 20;
    } while (v3 > 1);
    return;
}

int8_t sub_1412c5e80(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1450f80c0(a1);
        v1 = v2 != 0;
    }
    return v1;
}
