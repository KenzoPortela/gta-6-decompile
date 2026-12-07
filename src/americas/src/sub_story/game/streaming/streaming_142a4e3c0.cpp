#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_14630df00 *class_14630df00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14630df00_vtbl *)((void *)&g_14630df00));
    sub_144fb0750(((void *)(this->f0x158_64)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)this + 40)))->dtor();
    sub_1427f46c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
