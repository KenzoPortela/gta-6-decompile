#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b52d50.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b52d50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14928db9c = 0;
    v1 = *(uint64_u *)&g_14928dba0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14928db98 = 0;
    *(uint64_u *)&g_14928dba0 = 0;
    return;
}
