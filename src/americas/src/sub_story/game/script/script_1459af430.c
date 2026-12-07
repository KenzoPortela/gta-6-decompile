#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459af430.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/frontend/frontend_145796fd0.h"

void sub_1459af430(struct s_1459af430_0 *a1, struct s_1459af430_1 *a2)
{
    struct s_1459af430_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1459af430_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) == (uint64_t)a1) {
        v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1421c2490(v3, &local_18);
        }
        sub_1459af490(a1, a2); return;
    }
    return;
}

void sub_1459af490(struct s_1459af490_0 *a1, struct s_1459af490_1 *a2)
{
    struct s_1459af490_32 *v1, *v5;
    struct s_1459af490_33 *v2, *v3;
    struct s_1459af490_34 *v4;

    v1 = (struct s_1459af490_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_1459af490_33 *)a1->f0x8_64;
        if ((void *)v2 == a2) {
            a1->f0x8_64 = v2->f0x18_64;
            a2->f0x18_64 = 0;
            v3 = (struct s_1459af490_33 *)a1->f0x8_64;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
            }
        } else {
            v4 = (struct s_1459af490_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v4;
            v4->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    } else {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v5 = (struct s_1459af490_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
