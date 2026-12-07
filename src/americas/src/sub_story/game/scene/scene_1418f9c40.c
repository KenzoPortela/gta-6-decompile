#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"

void sub_1418f9c40(struct s_1418f9c40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    uint32_t v5;

    if (a1->f0x564_32 <= a2) {
        return;
    }
    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x568_64 + v2);
    VCALL(v3, 13)(v3);
    v4 = *(ptr_u *)(a1->f0x568_64 + v2);
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = a1->f0x564_32 - 1;
    if (__builtin_expect(!!(v5 != a2), 0)) {
        v6 = (void *)a1->f0x568_64;
        *(uint64_u *)(v6 + v2) = *(uint64_u *)(v6 + ((uint64_t)v5 << 3));
        v1 = a1->f0x564_32 - 1;
    }
    a1->f0x564_32 = v1;
    return;
}
