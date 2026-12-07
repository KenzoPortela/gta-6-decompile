#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/peds/peds_141bef9f0.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"

void sub_142dc5df0(struct s_142dc5df0_0 *a1, struct s_142dc5df0_1 *a2)
{
    struct s_142dc5df0_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    struct s_142dc5df0_32 *v4, *v5;
    struct s_142dc5df0_33 *v6, *v7;
    struct s_142dc5df0_34 *v8;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142dc5df0_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) != (uint64_t)a1) {
        return;
    }
    v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1421c2490(v3, &local_18);
    }
    v4 = (struct s_142dc5df0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v4 == a2), 0)) {
        a2->f0x10_64 = 0;
        a1->f0x0_64 = v4->f0x10_64;
        v5 = (struct s_142dc5df0_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    } else {
        v6 = (struct s_142dc5df0_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((void *)v6 == a2), 0)) {
            a1->f0x8_64 = v6->f0x18_64;
            a2->f0x18_64 = 0;
            v7 = (struct s_142dc5df0_33 *)a1->f0x8_64;
            if (v7 != NULL) {
                v7->f0x10_64 = 0;
            }
        } else {
            v8 = (struct s_142dc5df0_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v8;
            v8->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
