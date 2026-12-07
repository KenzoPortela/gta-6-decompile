#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14404e8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404e8f0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14999f31a != 0) {
        v1 = *(uint64_u *)&g_14999f310;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
