#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e56200.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b99cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14662dfd0 *class_14662dfd0::deleting_dtor(uint32_t a2)
{
    struct s_145e56200_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f4b0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
