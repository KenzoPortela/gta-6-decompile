#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"

void sub_1407485e0(struct s_1407485e0_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
        if (v1 == 1) {
            VCALL(a1, 1)(a1);
            v2 = atomic_add32((uint64_t)&a1->f0xc_32, 0xffffffff);
            if (v2 == 1) {
                VCALL(a1, 2)(a1); return;
            }
        }
    }
    return;
}
