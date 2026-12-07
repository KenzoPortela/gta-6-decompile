#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142968f80.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142968f80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147bb9500;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bb9500 = 0;
    return;
}
