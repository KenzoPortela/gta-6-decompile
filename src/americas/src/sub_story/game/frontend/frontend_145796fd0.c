#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145796fd0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/animation/animation_145834a30.h"

void sub_145796fd0(struct s_145796fd0_0 *a1, struct s_145796fd0_1 *a2)
{
    struct s_145796fd0_0 *v1;
    bool v2;
    struct s_1421c2490_0 *v3;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145796fd0_0 *)atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)a1, 0);
    v2 = a1 == v1;
    if ((v2 ? (uint64_t)a1 : (uint64_t)v1) == (uint64_t)a1) {
        v3 = (struct s_1421c2490_0 *)a1->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1421c2490(v3, &local_18);
        }
        sub_145834a90(a1, a2); return;
    }
    return;
}
