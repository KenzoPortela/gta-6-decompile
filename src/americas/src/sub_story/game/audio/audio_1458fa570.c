#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/animation/animation_1419bf490.h"

uint64_t sub_1458fa570(uint64_t a1, struct s_1458fa570_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1458fa570_32 *v1;
    uint8_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1458fa570_32 *)a6;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    local_18 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1458fa5e0(&local_18, v1->f0x10_64);
        v1 = (struct s_1458fa570_32 *)local_28;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    return sub_1419bf490(local_20, local_18);
}

void sub_1458fa5e0(void *a1, double a2)
{
    *(double_u *)a1 = f64_round_ceil(a2);
    return;
}
