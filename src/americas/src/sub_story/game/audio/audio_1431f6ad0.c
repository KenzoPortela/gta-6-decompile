#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431f6ad0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431f6ad0(struct s_1431f6b60_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 2)) == 0) {
        sub_1431f6b60(a1, a2); return;
    }
    return;
}

uint64_t sub_1431f6af0(struct s_1431f6af0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v5;
    struct s_1431f6af0_32 *v2, *v3;
    uint64_t v4, v6;
    void *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1431f6af0_32 *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (v3->f0x0_64 != a2 || v3->f0x8_64 != a3) {
        v4 = v4 + 1;
        if (__builtin_expect(!!(v1 == v4), 1)) {
            return v1;
        }
        v3 = (void *)v3 + 24;
    }
    if (a4 == 0) {
        v5 = v1 - 1;
        if (v5 == (uint32_t)v4) {
            v6 = v5;
        } else {
            v7 = (void *)v2 + (uint64_t)v5 * 24;
            v3->f0x10_64 = *(uint64_u *)(v7 + 16);
            *(uint128_u *)v3 = *(uint128_u *)v7;
            v4 = a1->f0x4_32 - 1;
            v6 = (uint64_t)v5 * 3;
        }
        a1->f0x4_32 = v4;
    } else {
        v3->f0x10_8 = 1;
        v6 = v1;
    }
    return v6;
}

void sub_1431f6b60(struct s_1431f6b60_0 *a1, uint32_t a2)
{
    sub_1431f6bc0(a1->f0x0_64);
    if (a2 == 1 || a1->f0x1c_32 == 5) {
        a1->f0x1c_32 = (uint32_t)sub_1402648b0(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156))), 0xcd8e018a) == 1;
    }
    return;
}

void sub_1431f6bc0(struct s_1431f6bc0_0 *a1)
{
    if (a1->f0x180_64 == 0) {
        sub_1411da630(a1); return;
    }
    if (__builtin_expect(!!(a1->f0x42ad_8 == 0), 1)) {
        a1->f0x42ad_8 = 1;
    }
    return;
}
