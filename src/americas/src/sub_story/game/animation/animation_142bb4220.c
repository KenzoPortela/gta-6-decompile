#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb4220.h"
#include "americas/src/sub_story/game/scene/scene_14101c5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb4220(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bde6b8 = (void *)&g_14633cc60;
    *(uint32_u *)&g_147bde804 = 0;
    v1 = *(uint64_u *)&g_147bde808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bde800 = 0;
    *(uint64_u *)&g_147bde808 = 0;
    return;
}
