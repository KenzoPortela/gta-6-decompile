#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fce90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428fce90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b97438;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
        *(uint64_u *)&g_147b97438 = 0;
    }
    return;
}
