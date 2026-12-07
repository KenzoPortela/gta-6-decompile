#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ee40.h"
#include "americas/src/sub_story/game/scene/scene_14412fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591abd0.h"

struct class_1465a9e00 *class_1465a9e00::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145ded6b0_32 *v2;

    this->vt = ((struct class_1465a9e00_vtbl *)((void *)&g_1465a9e00));
    v1 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faea8));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
