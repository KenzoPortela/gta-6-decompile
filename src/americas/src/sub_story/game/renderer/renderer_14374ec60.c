#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ec60.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_14374ec60(void)
{
    uint64_t v1, v2;

    sub_144faf600(*(uint64_u *)&g_148fc3248);
    *(uint64_u *)&g_148fc3268 = 1000;
    v1 = *(uint64_u *)&g_148fc70f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_148fc7100;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
