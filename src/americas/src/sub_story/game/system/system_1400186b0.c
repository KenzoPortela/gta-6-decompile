#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400186b0.h"
#include "americas/src/sub_story/game/system/system_144de6410.h"

void sub_1400186b0(struct s_1400186b0_0 *a1, void *a2, uint128_t a3, struct s_144de7060_3 *a4)
{
    sub_144de7060((uint32_t)(int16_t)a1->f0x24a0_16, a3, a2, a4);
    sub_144de7060((uint32_t)(int16_t)a1->f0x24a2_16, a3, a2 + 64, a4);
    sub_144de7060((uint32_t)(int16_t)a1->f0x24a4_16, a3, a2 + 128, a4);
    sub_144de7060((uint32_t)(int16_t)a1->f0x24a6_16, a3, a2 + 192, a4); return;
}
