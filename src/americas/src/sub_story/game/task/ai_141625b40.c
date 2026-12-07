#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141625b40.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/task/ai_141625ba0.h"

void sub_141625b40(struct s_141625b40_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        v3 = VTCALL(v2, 1)(v1, v2);
    } else {
        v3 = a1->f0x28_32;
    }
    v4 = *(uint128_t *)a1;
    local_38 = *(uint128_t *)((void *)a1 + 16);
    local_28 = v4;
    sub_141625ba0(a2, v3, &local_28, &local_38);
    return;
}
