#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1445469a0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

void sub_1445469a0(struct s_1445469a0_0 *a1, struct s_1445469a0_1 *a2)
{
    if (a1 == NULL) {
        a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a2->f0x4_32 = 0xffffffff;
        return;
    }
    sub_145213fe0((uint8_t)a1->f0x9c_32, a1->f0xa0_32, a2); return;
}
