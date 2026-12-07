#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b650.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1465a9f20 *class_1465a9f20::deleting_dtor(uint32_t a2)
{
    struct s_145ded640_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faf20));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
