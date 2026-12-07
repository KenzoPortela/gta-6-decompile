#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"

void sub_14255c8d0(struct s_14255c8d0_0 *a1, struct s_14255c8d0_1 *a2)
{
    struct s_14255c8d0_0 *v1;
    bool v2;
    struct s_14255c8d0_32 *v3;
    struct s_14255c8d0_33 *v4;
    struct s_14255c8d0_34 *v5, *v6;
    struct s_14255c8d0_35 *v7, *v8;
    struct s_14255c8d0_36 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14255c8d0_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if (__builtin_expect(!!((v2 ? (uint64_t)a1 : (uint64_t)v1) != (uint64_t)a1), 1)) {
        return;
    }
    v3 = (struct s_14255c8d0_32 *)a1->f0x18_64;
    for (; v3 != NULL; v3 = v3->f0x0_64) {
        v4 = (struct s_14255c8d0_33 *)v3->f0x8_64;
        if ((void *)v4 == a2 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = (struct s_14255c8d0_34 *)a1->f0x0_64;
    if ((void *)v5 == a2) {
        a1->f0x0_64 = v5->f0x10_64;
        a2->f0x10_64 = 0;
        v6 = (struct s_14255c8d0_34 *)a1->f0x0_64;
        if (v6 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = (struct s_14255c8d0_35 *)a1->f0x8_64;
        if ((void *)v7 == a2) {
            a1->f0x8_64 = v7->f0x18_64;
            a2->f0x18_64 = 0;
            v8 = (struct s_14255c8d0_35 *)a1->f0x8_64;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_14255c8d0_36 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
