#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc6c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efc6c0(struct s_145efc6c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
        a1->f0x0_64 = 0;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        a1->f0x8_64 = 0;
    }
    return;
}
