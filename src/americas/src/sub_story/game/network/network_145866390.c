#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/peds/peds_141704e90.h"

void sub_145866390(uint8_t a1)
{
    sub_1458663b0(*(uint64_u *)(sub_141704e40() + 8), a1); return;
}

void sub_1458663b0(struct s_1458663b0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_141704e20();
    sub_141704e90(a1, (uint32_t)v1);
    a1->f0x11_8 = a2;
    return;
}
