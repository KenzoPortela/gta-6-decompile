#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143e95710(struct s_1420a0320_0 *a1, uint8_t a2)
{
    struct s_143e95710_32 *v1;

    v1 = (struct s_143e95710_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        v1->f0x14_32 = (v1->f0x14_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
    }
    return;
}
