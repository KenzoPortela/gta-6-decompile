#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143efa570.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_143efa500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a490.h"

void class_14655f650::vf3(uint128_t a2, struct s_14002dec0_2 *a3, uint128_t a4)
{
    if (__builtin_expect(!!((a3->f0x20_8 & 0x10) == 0 || this->f0x10_8 == 1), 1)) {
        sub_144a7a490(this->f0x8_64, a2, ((struct s_14048e070_1 *)(a3)), a4); return;
    }
    return;
}
