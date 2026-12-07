#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b07240(struct s_145b07240_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x92_16 != 0), 0)) {
        v1 = a1->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(a1->f0x82_16 != 0), 0)) {
        v2 = a1->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(a1->f0x6a_16 != 0), 0)) {
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x52_16 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xa_16 != 0) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
