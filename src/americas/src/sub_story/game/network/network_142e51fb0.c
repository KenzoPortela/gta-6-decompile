#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e51fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_142e51fb0(struct s_142e51fb0_0 *a1)
{
    if (a1->f0x20_8 == 1) {
        if (sub_1404c9b60(a1->f0x18_32, a1->f0x1c_8) != 0) {
            return sub_144dc06c0(a1->f0xc_32);
        }
    }
    return 0;
}
