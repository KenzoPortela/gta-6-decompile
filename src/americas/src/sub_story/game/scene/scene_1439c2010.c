#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c2010.h"
#include "americas/src/sub_story/game/scene/scene_1439c1d80.h"

void sub_1439c2010(struct s_1439c2010_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x588_8;
    if ((v1 & 0x20) == 0) {
        v2 = v1 | 0x20;
        a1->f0x588_8 = v2;
        a1->f0xd0_32 = (uint32_t)sub_1439c1d80(v2);
        a1->f0xd4_32 = 0xffffffff;
    }
    return;
}
