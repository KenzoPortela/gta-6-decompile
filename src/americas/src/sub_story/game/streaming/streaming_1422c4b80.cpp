#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4b80.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_146310470 *class_14619f928::vf0(uint32_t a2)
{
    struct class_146310470 *v1;

    v1 = (void *)this - 40;
    v1->vt = (void *)&g_14619f590;
    *(ptr_u *)((void *)this - 32) = (void *)&g_14619f8e8;
    *(ptr_u *)((void *)this - 24) = (void *)&g_14619f8f8;
    *(ptr_u *)((void *)this - 16) = (void *)&g_14619f908;
    *(ptr_u *)((void *)this - 8) = (void *)&g_14619f918;
    this->vt = (void *)&g_14619f928;
    sub_144fb0750(this->f0x198_64);
    ((struct class_146310470 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 208);
    }
    return v1;
}
