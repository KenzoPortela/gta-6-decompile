#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e55c70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_141558bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141558d00.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2290.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2450.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14662e8d0 *class_14662e8d0::deleting_dtor(uint32_t a2)
{
    struct s_145e55c70_32 *v1;

    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f758));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
