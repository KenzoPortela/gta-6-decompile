#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b223d0(struct s_141b223d0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(a1->f0x0_64);
    }
    if (__builtin_expect(!!(a1->f0x18_8 == 1), 0)) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
