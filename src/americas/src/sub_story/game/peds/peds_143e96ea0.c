#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143e96ea0(struct s_1420a0320_0 *a1, uint8_t a2)
{
    struct s_143e96ea0_32 *v1;

    v1 = (struct s_143e96ea0_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = (v1->f0x10_32 & 0xffefffff) | ((uint32_t)a2 << 20);
    }
    return;
}
