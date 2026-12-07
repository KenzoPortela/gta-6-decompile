#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc6ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4de0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1465f6260 *class_1465f6260::vf0(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145cc6ed0_32 *v2;

    this->vt = ((struct class_1465f6260_vtbl *)((void *)&g_1465f6260));
    v1 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 112);
        a2 = (uint32_t)a2;
    }
    this->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
