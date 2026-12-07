#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589e910.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/physics/physics_14211eff0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1461deb90 *class_1461deb90::vf0(uint32_t a2)
{
    struct s_14589e910_32 *v1;

    this->vt = ((struct class_1461deb90_vtbl *)((void *)&g_1461deb90));
    this->vf4();
    this->vt = ((struct class_1461deb90_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

uint64_t class_1461deb90::vf4()
{
    return ((uint64_t)(sub_1407b1420(((struct class_1461de490 *)(this)))));
}
