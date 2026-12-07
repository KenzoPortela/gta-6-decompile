#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"

struct s_144c04f20_0 *sub_144c04f20(struct s_144c04f20_0 *a1, uint32_t a2)
{
    if (a1->f0x0_8 == 0) {
        a1->f0x0_8 = 1;
    }
    a1->f0x4_32 = a2;
    return a1;
}
