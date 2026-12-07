#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142279800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142279800(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147455a08;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    *(uint64_u *)&g_147455a08 = 0;
    return;
}
