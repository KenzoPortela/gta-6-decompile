#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145869210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/scene/scene_1456eadc0.h"

struct class_146683090 *class_146683090::vf0(uint32_t a2)
{
    struct s_145869210_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e70c30));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
