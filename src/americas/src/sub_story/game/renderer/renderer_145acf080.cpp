#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf080.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c780.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a8d0.h"

struct class_1465bae40 *class_1465bae40::deleting_dtor(uint32_t a2)
{
    struct s_145acf080_32 *v1;

    this->vt = ((struct class_1465bae40_vtbl *)((void *)&g_1465bae40));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bf920 *)((struct class_1465bf920 *)this))->deleting_dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
