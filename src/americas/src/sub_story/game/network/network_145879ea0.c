#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/RelPingDlyMax.h"

void sub_145879ea0(uint32_t a1, struct s_145879eb0_1 *a2)
{
    sub_145879eb0(a1, a2); return;
}

void sub_145879eb0(uint32_t a1, struct s_145879eb0_1 *a2)
{
    a2->f0x2_8 = 0;
    a2->f0x0_16 = 0;
    sub_145811af0(a1, (void *)a2 + 2, 16);
    a2->f0x0_16 = (uint16_t)strlen((void *)a2 + 2);
    return;
}
