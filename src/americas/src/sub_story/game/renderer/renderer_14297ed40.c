#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297ed40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bba944 = 0;
    v1 = *(uint64_u *)&g_147bba948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bba940 = 0;
    *(uint64_u *)&g_147bba948 = 0;
    return;
}
