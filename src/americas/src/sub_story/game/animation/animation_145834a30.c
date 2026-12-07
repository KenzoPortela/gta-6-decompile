#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145834a30.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_145834a30(struct s_145834a30_0 *a1, struct s_145834a30_1 *a2)
{
    struct s_145834a30_0 *v1;
    bool v2;
    struct s_1456c99f0_0 *v3;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145834a30_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) == (uint64_t)a1) {
        v3 = (struct s_1456c99f0_0 *)a1->f0x18_64;
        if (v3 != NULL) {
            sub_1456c99f0(v3, &local_18);
        }
        sub_145834a90(a1, a2); return;
    }
    return;
}

uint64_t sub_145834a90(struct s_145834a90_0 *a1, struct s_145834a90_1 *a2)
{
    struct s_145834a90_32 *v1, *v3;
    struct s_145834a90_33 *v2;

    v1 = (struct s_145834a90_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_145834a90_33 *)a1->f0x8_64;
        if ((void *)v2 == a2) {
            a1->f0x8_64 = v2->f0x18_64;
            a2->f0x18_64 = 0;
            v3 = (struct s_145834a90_32 *)a1->f0x8_64;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
            }
        } else {
            v3 = (struct s_145834a90_32 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v3;
            v3->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    } else {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v3 = (struct s_145834a90_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->f0x18_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return (uint64_t)v3;
}
