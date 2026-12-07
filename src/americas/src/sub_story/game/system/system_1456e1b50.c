#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1b50.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_14068e210.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"

int8_t sub_1456e1b50(struct s_1456e1b50_0 *a1)
{
    uint8_t v1;

    a1->f0xf4_8 = a1->f0xf4_8 & 0xbf;
    sub_14068e210(a1);
    v1 = (uint8_t)sub_144fbd300(a1->f0x90_64, 0) << 4;
    a1->f0xf4_8 = (a1->f0xf4_8 & 0xef) | v1;
    return v1;
}
