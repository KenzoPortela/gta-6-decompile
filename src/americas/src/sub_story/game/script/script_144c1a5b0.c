#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a5b0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"

void sub_144c1a5b0(struct s_144c1a5b0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0x98_16 = (a2 != 0 ? (uint32_t)0 : 12) | ((uint32_t)a1->f0x98_16 & 0xfffffff3);
    }
    return;
}
