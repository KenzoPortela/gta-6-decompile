#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"

void sub_1458fb770(struct s_1458fb770_0 *a1, struct s_1458fb770_1 *a2)
{
    struct s_1458fb770_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1458fb770_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) == (uint64_t)a1) {
        v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1421c2490(v3, &local_18);
        }
        sub_1458fb7d0(a1, a2); return;
    }
    return;
}

uint64_t sub_1458fb7d0(struct s_1458fb7d0_0 *a1, struct s_1458fb7d0_1 *a2)
{
    struct s_1458fb7d0_32 *v1;
    struct s_1458fb7d0_34 *v2;
    struct s_1458fb7d0_33 *v3;

    v1 = (struct s_1458fb7d0_32 *)a1->f0x0_64;
    if ((void *)v1 == a2) {
        a1->f0x0_64 = v1->f0x10_64;
        a2->f0x10_64 = 0;
        v2 = (struct s_1458fb7d0_34 *)a1->f0x0_64;
        if (v2 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v2->f0x18_64 = 0;
        }
    } else {
        v3 = (struct s_1458fb7d0_33 *)a1->f0x8_64;
        if ((void *)v3 == a2) {
            a1->f0x8_64 = v3->f0x18_64;
            a2->f0x18_64 = 0;
            v2 = (struct s_1458fb7d0_34 *)a1->f0x8_64;
            if (v2 != NULL) {
                *(uint64_u *)((void *)v2 + 16) = 0;
            }
        } else {
            v2 = (struct s_1458fb7d0_34 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v2;
            v2->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return (uint64_t)v2;
}
