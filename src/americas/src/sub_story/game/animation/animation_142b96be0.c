#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96be0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_142baba60.h"
#include "americas/src/sub_story/game/system/system_143ef79b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b96be0(void)
{
    struct s_142b96be0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147c17ea0;
    if (v1 != NULL) {
        sub_142baba60(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_147c17ea0 = 0;
    sub_143ef79b0(); return;
}
