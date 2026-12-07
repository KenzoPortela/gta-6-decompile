#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420b5670(struct s_1420b5670_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0xc_32 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
