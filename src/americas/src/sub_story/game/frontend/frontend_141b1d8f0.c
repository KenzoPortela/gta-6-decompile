#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b1d8f0(struct s_141b1d8f0_0 *a1)
{
    struct s_141b1d950_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141b1d950_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_141b1d950(v1);
            v1 = (void *)v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (struct s_141b1d950_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141b1d950(struct s_141b1d950_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
