#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e56710.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_140f9c5c0.h"
#include "americas/src/sub_story/game/system/system_140f9c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_14662b5f0 *class_14662b5f0::deleting_dtor(uint32_t a2)
{
    struct s_145e56710_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e510));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
