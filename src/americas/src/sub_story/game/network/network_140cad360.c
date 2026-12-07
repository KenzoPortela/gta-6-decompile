#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

void sub_140cad360(struct s_140cad360_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    sub_1451c4240(a1);
    a1->f0x0_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x25_8 = a3 & 0xfd;
    a1->f0x10_64 = a2;
    a1->f0x20_32 = a4;
    a1->f0x24_8 = a2 != 0;
    return;
}
