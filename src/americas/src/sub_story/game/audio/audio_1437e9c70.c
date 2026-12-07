#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437e9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"

void sub_1437e9c70(void *a1)
{
    sub_1437e9eb0(*(uint64_u *)a1, 0); return;
}

void sub_1437e9c80(struct s_1437e9c80_0 *a1)
{
    sub_1437e9c90(a1->f0x10_64, a1, 0); return;
}

void sub_1437e9c90(void *a1, struct s_1437e9c90_1 *a2, uint32_t a3)
{
    struct s_1437e9c90_32 *v1, *v4, *v6, *v8, *v9;
    struct s_144dd33e0_1 *v2;
    int32_t v3;
    uint64_t v5, v7, v11;
    void *v10;
    uint128_t local_58;

    v1 = (struct s_1437e9c90_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 <= 209) {
        if (v3 == 16) {
            if ((uint8_t)sub_144dd33e0(v1, v2, 16, 0) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_1437e9c90_32 *)a2->f0x0_64;
            }
            v5 = v4->f0x15_8;
            if ((uint8_t)a3 == 0) {
                sub_1437e9eb0(a1, v5); return;
            }
            sub_1437e9ea0(a1, v5); return;
        }
        if (v3 != 168) {
            v5 = 0;
            if ((uint8_t)a3 == 0) {
                sub_1437e9eb0(a1, v5); return;
            }
            sub_1437e9ea0(a1, v5); return;
        }
        if ((uint8_t)sub_144dd33e0(v1, v2, 168, 0) == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_1437e9c90_32 *)a2->f0x0_64;
        }
        if (v6->f0x4_32 == 0) {
            return;
        }
        v7 = 0;
        do {
            local_58 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)((void *)v6 + (v7 << 3) + 12), &local_58) != 0) {
                sub_1437e9c90(a1, &local_58, a3);
            }
            v7 = v7 + 1;
        } while (v7 < v6->f0x4_32);
        return;
    }
    if (v3 == 210) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 210, 0) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_1437e9c90_32 *)a2->f0x0_64;
        }
        local_58 = 0;
        if ((uint8_t)sub_144e59620(v8->f0x8_32, &local_58) == 0) {
            return;
        }
        sub_1437e9c90(a1, &local_58, a3);
        return;
    }
    if (v3 != 262) {
        v5 = 0;
        if ((uint8_t)a3 == 0) {
            sub_1437e9eb0(a1, v5); return;
        }
        sub_1437e9ea0(a1, v5); return;
    }
    if ((uint8_t)sub_144dd33e0(v1, v2, 262, 0) == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1437e9c90_32 *)a2->f0x0_64;
    }
    if (v9->f0x8_8 == 0) {
        return;
    }
    v10 = (void *)v9 + 16;
    v11 = 0;
    do {
        local_58 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)v10, &local_58) != 0) {
            sub_1437e9c90(a1, &local_58, a3);
        }
        v11 = v11 + 1;
        v10 = v10 + 20;
    } while (v11 < v9->f0x8_8);
    return;
}

void sub_1437e9ea0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 2) {
        v1 = (uint64_t)a1 + a2 + 20;
        *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    }
    return;
}

void sub_1437e9eb0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 <= 2) {
        v1 = (uint64_t)a1 + a2 + 20;
        v2 = *(uint8_t *)v1;
        if (v2 != 0) {
            *(uint8_t *)v1 = v2 - 1;
        }
    }
    return;
}

void sub_1437e9ed0(void *a1)
{
    sub_1437e9ea0(*(uint64_u *)a1, 0); return;
}

void sub_1437e9ee0(struct s_1437e9ee0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1437e9c90(a1->f0x10_64, a1, (a3 & 0xffffffffffffff00) | 1); return;
}
