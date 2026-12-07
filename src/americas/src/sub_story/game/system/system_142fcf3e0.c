#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142fcf3e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142fcf3e0(struct s_142fcf3e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
}
