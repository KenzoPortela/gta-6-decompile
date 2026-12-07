#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142225660.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"

uint64_t sub_142225660(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 120))(v1, a1);
}
