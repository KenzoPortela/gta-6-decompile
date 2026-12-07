#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/system/system_140b0aa80.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14521d2a0(struct s_14521d2a0_0 *a1)
{
    if (a1->f0x46_8 == 1) {
        sub_14521d2f0(a1, a1->f0x0_64);
        sub_140370630(a1->f0x0_64);
    }
    a1->f0x0_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x3e_64 = 0;
    a1->f0x46_8 = 1;
    *(uint128_u *)((void *)a1 + 40) = 0;
    return 0;
}

void sub_14521d2f0(struct s_14521d2f0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v5;
    struct s_14521d2f0_32 *v3;
    uint32_t v4;
    struct s_14521d2f0_33 *v6, *v7;
    struct s_14521d2f0_34 *v8;

    if (a2 == NULL) {
        return;
    }
    sub_140004b40(&g_149e4e9b8);
    v1 = *(uint64_u *)(a2 - 24);
    if (v1 == 0) {
        sub_144d9dab0(&g_149e4e9b8); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (struct s_14521d2f0_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)v2;
    }
    *(ptr_u *)v2 = v3;
    *(uint128_u *)&a1->f0x8_64 = 0;
    if (*(uint64_u *)(a2 - 32) != 0) {
        sub_144d9dab0(&g_149e4e9b8); return;
    }
    v4 = *(uint32_u *)&g_149e4ea30;
    if (v4 == 0) {
        sub_144d9dab0(&g_149e4e9b8); return;
    }
    v5 = (void *)(*(uint64_u *)&g_149e4ea28 + ((v1 % v4) << 3));
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        sub_144d9dab0(&g_149e4e9b8); return;
    }
    if (v1 != v6->f0x0_64) {
        for (;;) {
            v7 = (struct s_14521d2f0_33 *)v6->f0x10_64;
            if (v7 == NULL) {
                sub_144d9dab0(&g_149e4e9b8); return;
            }
            if (v1 != v7->f0x0_64) {
                v6 = v7;
            } else {
                break;
            }
        }
        v5 = (void *)v6 + 16;
        v6 = v7;
    }
    *(uint64_u *)v5 = v6->f0x10_64;
    v8 = *(ptr_u *)&g_149e4ea40;
    if (v8 != NULL) {
        v6->f0x0_64 = v8->f0x10_64;
        v8->f0x10_64 = (uint64_t)v6;
        v8->f0x8_32 = v8->f0x8_32 - 1;
    }
    *(uint32_u *)&g_149e4ea38 = *(uint32_u *)&g_149e4ea38 - 1;
    sub_144d9dab0(&g_149e4e9b8); return;
}
