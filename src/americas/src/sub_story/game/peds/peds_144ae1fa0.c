#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae1fa0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ae1fa0(struct s_144ae1fa0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct s_144ae1fa0_32 *v5;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            v5->f0x10_32 = v5->f0x10_32 | 2;
            VCALL(v5, 0)(v5, 1);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
