#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef6910.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"

void sub_140ef6910(struct s_140ef6910_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = sub_140ef6950(a2);
    a1->f0x108_32 = 0;
    a1->f0x10c_32 = a2;
    a1->f0x8_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x114_16 = 1;
    return;
}
