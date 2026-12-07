#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c2050.h"
#include "americas/src/sub_story/game/scene/scene_1439c1d80.h"
#include "americas/src/sub_story/game/scene/scene_1439c2010.h"

void sub_1439c2050(struct s_1439c2050_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x588_8 & 0xdf;
    a1->f0x588_8 = v1;
    a1->f0xd0_32 = (uint32_t)sub_1439c1d80(v1);
    a1->f0xd4_32 = 0xffffffff;
    return;
}
