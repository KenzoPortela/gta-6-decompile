#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e220.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e220(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147612db4 = 0;
    v1 = *(uint64_u *)&g_147612db8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147612db0 = 0;
    *(uint64_u *)&g_147612db8 = 0;
    return;
}
