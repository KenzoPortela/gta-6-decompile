#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143768200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143768200(struct s_143768200_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x178_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = a1->f0x118_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12); return;
    }
    return;
}
