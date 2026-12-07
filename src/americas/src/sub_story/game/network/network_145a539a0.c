#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a539a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a539a0(struct s_145a539a0_0 *a1)
{
    uint64_t v1, v5, v6;
    void *v2, *v3, *v4;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (void *)a1->f0x80_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x90_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x138_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    if (a1->f0x10a_16 != 0) {
        v5 = a1->f0x100_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(a1->f0x52_16 != 0), 0)) {
        v6 = a1->f0x48_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
