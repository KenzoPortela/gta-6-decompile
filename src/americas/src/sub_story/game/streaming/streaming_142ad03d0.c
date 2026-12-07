#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad03d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142ad03d0(struct s_142ad03d0_0 *a1, struct s_142ad03d0_1 *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;
    struct s_142ad03d0_32 *v4;
    struct s_142ad03d0_33 *v5;
    struct s_142ad03d0_34 *v6, *v7;
    struct s_142ad03d0_35 *v8, *v9;
    struct s_142ad03d0_36 *v10;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)&a1->f0x50_64, 0);
    v3 = (uint64_t)&a1->f0x50_64 == v2;
    if ((uint64_t)&a1->f0x50_64 != (v3 ? (uint64_t)&a1->f0x50_64 : v2)) {
        sub_144d9dab0(v1); return;
    }
    v4 = (struct s_142ad03d0_32 *)a1->f0x68_64;
    for (; v4 != NULL; v4 = v4->f0x0_64) {
        v5 = (struct s_142ad03d0_33 *)v4->f0x8_64;
        if ((void *)v5 == a2 && (uint64_t)v5 != v4->f0x18_64) {
            v4->f0x8_64 = v5->f0x10_64;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
    }
    v6 = (struct s_142ad03d0_34 *)a1->f0x50_64;
    if ((void *)v6 == a2) {
        a1->f0x50_64 = v6->f0x10_64;
        a2->f0x10_64 = 0;
        v7 = (struct s_142ad03d0_34 *)a1->f0x50_64;
        if (v7 == NULL) {
            a1->f0x58_64 = 0;
        } else {
            v7->f0x18_64 = 0;
        }
    } else {
        v8 = (struct s_142ad03d0_35 *)a1->f0x58_64;
        if ((void *)v8 == a2) {
            a1->f0x58_64 = v8->f0x18_64;
            a2->f0x18_64 = 0;
            v9 = (struct s_142ad03d0_35 *)a1->f0x58_64;
            if (v9 != NULL) {
                v9->f0x10_64 = 0;
            }
        } else {
            v10 = (struct s_142ad03d0_36 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v10;
            v10->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x60_64 = a1->f0x60_64 - 1;
    sub_144d9dab0(v1); return;
}
