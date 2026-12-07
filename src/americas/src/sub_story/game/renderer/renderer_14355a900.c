#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a900.h"
#include "americas/src/sub_story/game/script/script_14088c220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14355a900(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d47abc = 0;
    v1 = *(uint64_u *)&g_148d47ac0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d47ac8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d47ab8 = 512;
    *(uint64_u *)&g_148d47ac0 = 0;
    return;
}
