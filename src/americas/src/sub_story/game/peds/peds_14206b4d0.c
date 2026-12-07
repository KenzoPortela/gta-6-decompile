#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206b4d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"

void sub_14206b4d0(struct s_14206b4d0_0 *a1)
{
    void *v1, *v6;
    struct s_14206b4d0_32 *v2;
    struct s_14206b4d0_33 *v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140134770(*(uint64_u *)v1, 0);
    }
    v2 = (struct s_14206b4d0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140134770(v2->f0x0_64, 0);
        sub_140134770(*(uint64_u *)(a1->f0x20_64 + 8), 0);
    }
    v3 = (struct s_14206b4d0_33 *)a1->f0x8_64;
    sub_140134770(v3->f0x0_64, 0);
    sub_140134770(v3->f0x8_64, 0);
    sub_140134770(v3->f0x10_64, 0);
    sub_140134770(v3->f0x18_64, 0);
    v4 = v3->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_140134770(v4, 0);
    }
    v5 = v3->f0x28_64;
    if (v5 != 0) {
        sub_140134770(v5, 0);
    }
    v6 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_140134770(*(uint64_u *)v6, 0); return;
    }
    return;
}
