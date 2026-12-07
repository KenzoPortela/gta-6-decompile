#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e56b60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_14172c380.h"
#include "americas/src/sub_story/game/network/network_14172c540.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/peds/peds_145985a40.h"

struct class_14662a4c0 *class_14662a4c0::deleting_dtor(uint32_t a2)
{
    struct s_145e56b60_32 *v1;

    this->vt = ((struct class_14662a4c0_vtbl *)((void *)&g_14662a4c0));
    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)this + 104)))->dtor();
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d110));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
