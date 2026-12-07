#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e563f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/animation/animation_141101100.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14662c5d0 *class_14662c5d0::deleting_dtor(uint32_t a2)
{
    struct s_145e563f0_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2eb30));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
