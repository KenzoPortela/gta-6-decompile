#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553e5c0.h"
#include "americas/src/sub_story/game/physics/physics_141a392b0.h"

void sub_14553e5c0(struct s_14553e5c0_0 *a1)
{
    bool v1;
    void *v2;
    int64_t v3;

    if (__builtin_expect(!!(a1->f0x3e_8 == 1), 0)) {
        a1->f0x3e_8 = 0;
        v1 = a1->f0x10_32 == 0;
        v2 = *(ptr_u *)(v1 ? (uint64_t)a1 + 8 : (uint64_t)a1 + 24);
        v3 = *(uint32_u *)(v1 ? (uint64_t)a1 + 4 : (uint64_t)a1 + 20);
        sub_141a392b0(v2, v2 + (v3 << 2), v3); return;
    }
    return;
}
