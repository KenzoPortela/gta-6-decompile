#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bd4000(uint32_t a1)
{
    void *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    *(uint128_u *)v1 = 0;
    *(ptr_u *)&g_149fd6828 = v1;
    sub_141dcf6a0(v1); return;
}
