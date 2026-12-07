#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14388acc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14388acc0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148fef220;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)&g_148fef220 = 0;
    return;
}
