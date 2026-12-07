#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded5d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141947ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_1465aa3d0 *class_1465aa3d0::deleting_dtor(uint32_t a2)
{
    struct s_145ded5d0_32 *v1;

    this->vt = ((struct class_1465aa3d0_vtbl *)((void *)&g_1465aa3d0));
    sub_141947bb0(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb0a0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
