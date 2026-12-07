#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e565d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1417b2550.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/audio/audio_1458dcc60.h"

struct class_14662c020 *class_14662c020::deleting_dtor(uint32_t a2)
{
    struct s_145e565d0_32 *v1;

    this->vt = ((struct class_14662c020_vtbl *)((void *)&g_14662c020));
    this->f0x68_64 = 4;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e9d8));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
