#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755f80.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145755f80(struct s_145755f80_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= a2), 1)) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = (void *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_32 = 2;
    if (a2 >= 3) {
        v3 = sub_144d9c140(16, (uint64_t)a2 * 784);
        a1->f0x10_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
