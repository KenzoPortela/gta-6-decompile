#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144289d80(uint64_t a1, struct s_144289d80_1 *a2)
{
    uint64_t v1;

    a2->f0x94_32 = 0;
    v1 = a2->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    return;
}
