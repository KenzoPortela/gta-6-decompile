#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cef670(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492dcfd0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)&g_1492dcfd0 = 0;
    return;
}
