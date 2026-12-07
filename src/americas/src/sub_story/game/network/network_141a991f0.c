#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a991f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a991f0(struct s_141a991f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    a1->f0x55f_8 = 0;
    v1 = (void *)a1->f0x430_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 1)(v1, 1);
        a1->f0x430_64 = 0;
    }
    v2 = a1->f0x450_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x450_64 = 0;
    a1->f0x458_32 = 0;
    v3 = a1->f0x460_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x460_64 = 0;
    a1->f0x468_32 = 0;
    v4 = a1->f0x470_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x470_64 = 0;
    a1->f0x478_32 = 0;
    a1->f0x55f_8 = 1;
    return;
}
