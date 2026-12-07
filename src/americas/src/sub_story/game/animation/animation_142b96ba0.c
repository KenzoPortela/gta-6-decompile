#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96ba0.h"
#include "americas/src/sub_story/game/animation/animation_142babd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b96ba0(void)
{
    uint64_t v1;

    sub_142babd00();
    v1 = *(uint64_u *)&g_147c17eb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c17eb0 = 0;
    return;
}
