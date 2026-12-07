#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a540.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a540(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d53b7c = 0;
    v1 = *(uint64_u *)&g_148d53b80;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d53b88)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d53b78 = 512;
    *(uint64_u *)&g_148d53b80 = 0;
    return;
}
