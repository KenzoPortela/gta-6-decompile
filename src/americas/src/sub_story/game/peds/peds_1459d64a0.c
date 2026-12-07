#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1459d64a0(struct s_1459d64a0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104); return;
}
