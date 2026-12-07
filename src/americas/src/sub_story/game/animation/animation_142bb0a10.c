#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0a10.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb0a10(uint64_t a1, struct s_142bb0a10_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x70_64;
    a2->f0x6c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    return;
}
