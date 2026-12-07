#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbef80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dbef80(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_148fef160;
    v2 = sub_144d9c140(4, 128);
    if (v2 != 0) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 96) = v256(0, 0, 0, 0);
    }
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint8_t *)&g_148fef170 = 1;
    *(uint64_u *)&g_148fef160 = v2;
    return;
}
