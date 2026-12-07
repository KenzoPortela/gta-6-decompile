#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9dfd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_141c8dd70.h"
#include "americas/src/sub_story/game/network/network_141e00480.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"

void sub_145a9dfd0(struct s_145a9dfd0_0 *a1, struct s_145a9dfd0_1 *a2)
{
    struct s_145a9dfd0_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    struct s_145a9dfd0_32 *v4, *v8;
    struct s_145a9dfd0_33 *v5, *v7;
    struct s_145a9dfd0_34 *v6;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145a9dfd0_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) != (uint64_t)a1) {
        return;
    }
    v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1421c2490(v3, &local_18);
    }
    v4 = (struct s_145a9dfd0_32 *)a1->f0x0_64;
    if ((void *)v4 != a2) {
        v5 = (struct s_145a9dfd0_33 *)a1->f0x8_64;
        if ((void *)v5 != a2) {
            v6 = (struct s_145a9dfd0_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v6;
            v6->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = v5->f0x18_64;
            a2->f0x18_64 = 0;
            v7 = (struct s_145a9dfd0_33 *)a1->f0x8_64;
            if (v7 != NULL) {
                v7->f0x10_64 = 0;
            }
        }
    } else {
        a1->f0x0_64 = v4->f0x10_64;
        a2->f0x10_64 = 0;
        v8 = (struct s_145a9dfd0_32 *)a1->f0x0_64;
        if (v8 != NULL) {
            v8->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
