#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25f70.h"

void sub_144a25f70(struct s_144a25f70_0 *a1, float a2)
{
    int8_t v1;

    v1 = a1->f0x98_8;
    a1->f0x9a_8 = a1->f0x9a_8 | (uint8_t)(v1 < 0 ? 0 : (uint32_t)((v1 & 0x20) == 0));
    a1->f0x98_8 = v1 | 0xa0;
    a1->f0x84_32 = a1->f0x90_32;
    a1->f0x94_32 = as_u32(a2);
    return;
}
