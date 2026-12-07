#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144faf4b0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_144faf4b0(struct s_144faf4b0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 368 - 368;
        v3 = (uint64_t)v1 + 1;
        do {
            sub_144faf530(a1->f0x8_64 + v2);
            v3 = v3 - 1;
            v2 = v2 - 368;
        } while (v3 > 1);
    }
    v4 = a1->f0x20_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 416 - 416;
        v6 = (uint64_t)v4 + 1;
        do {
            sub_140107d60(a1->f0x18_64 + v5);
            v6 = v6 - 1;
            v5 = v5 - 416;
        } while (v6 > 1);
    }
    return;
}

void sub_144faf530(struct s_144faf530_0 *a1)
{
    struct s_144faf5b0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144faf5b0_0 *)a1->f0x158_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_1475287c8;
    if (v2 == 0) {
        return;
    }
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144faf580), 0)) {
        ((fn_t)v2)(v1, sub_144faf580);
    } else {
        ((void (*)(FD_ANYARGS))sub_144faf580)(v1, 128);
    }
    a1->f0x158_64 = 0;
    return;
}

void sub_144faf580(struct s_144faf5b0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_144faf5b0(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24); return;
}

void sub_144faf5b0(struct s_144faf5b0_0 *a1)
{
    struct s_144faf600_0 *v1;

    sub_144faf5f0(a1->f0x8_64);
    *(uint128_u *)&a1->f0x8_64 = 0;
    v1 = (struct s_144faf600_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_144faf5f0(struct s_144faf600_0 *a1)
{
    if (a1 != NULL) {
        sub_144faf600(a1); return;
    }
    return;
}
