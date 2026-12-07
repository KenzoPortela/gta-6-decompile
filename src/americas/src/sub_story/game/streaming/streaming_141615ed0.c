#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141615ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_140613740.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1416160c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141616150.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"

void sub_141615ed0(struct s_141615ed0_0 *a1, void *a2, struct s_141615ed0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;

    if (a1->f0xa0_32 == 4) {
        return;
    }
    v1 = a4 & 0xfffffff0;
    if (v1 != 0) {
        v2 = a2 + 16;
        v3 = v1;
        v4 = v1;
        for (;;) {
            v5 = a3->f0x8_64;
            v6 = v2 + (uint64_t)a3->f0x0_16 * 24;
            v7 = *(uint64_u *)(v6 + 16) - v5;
            sub_141615fa0(a1, v5 + *(uint64_u *)(v6 + 8), v7);
            sub_141615f60(a2, a3, v7);
            v3 = v3 < v7 ? 0 : v3 - v7;
            if (a1->f0xa0_32 == 4 || v4 <= v7) {
                break;
            } else {
                v4 = v3;
            }
        }
    }
    return;
}

void sub_141615f60(void *a1, struct s_141615f60_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint16_t v2;

    v1 = a3 + a2->f0x8_64;
    a2->f0x8_64 = v1;
    v2 = a2->f0x0_16;
    if (v1 == *(uint64_u *)(a1 + (uint64_t)v2 * 24 + 32)) {
        if (__builtin_expect(!!((uint32_t)(*(uint8_t *)a1 + (uint64_t)*(uint8_t *)(a1 + 1) - 1) != v2), 0)) {
            a2->f0x8_64 = 0;
            a2->f0x0_16 = (uint32_t)v2 + 1;
        }
    }
    return;
}

void sub_141615fa0(struct s_141615fa0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0xa0_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 3) {
            sub_141616000(a1); return;
        }
        if (v1 != 2) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1428cff40(a1, a2, a3) == 0), 1)) {
            return;
        }
    }
    if ((uint8_t)sub_141616040(a1, a2, a3) == 0) {
        return;
    }
    sub_141616000(a1); return;
}

void sub_141616000(struct s_141616000_0 *a1)
{
    uint64_t local_10;

    if (__builtin_expect(!!(a1->f0xa0_32 == 3), 0)) {
        local_10 = (uint64_t)a1 + 104;
        if ((uint8_t)sub_1428cec60(&local_10) != 0) {
            a1->f0xa0_32 = (uint32_t)sub_1416160c0(a1);
        }
    }
    return;
}

int32_t sub_141616040(struct s_141616040_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xa0_32 != 1) {
        return v1;
    }
    if ((uint8_t)sub_141616150(a1, a2, a3) != 0) {
        sub_1416160b0(a1, a3);
        v2 = (uint32_t)sub_1416160c0(a1);
        a1->f0xa0_32 = v2;
        if (v2 - 3 <= 1) {
            sub_1416160a0(a1->f0x48_64);
            return v1;
        }
    }
    return 0;
}

void sub_1416160a0(void *a1)
{
    sub_140613740(a1); return;
}

void sub_1416160b0(struct s_1416160b0_0 *a1, uint64_t a2)
{
    a1->f0x90_64 = a1->f0x90_64 + a2;
    return;
}
