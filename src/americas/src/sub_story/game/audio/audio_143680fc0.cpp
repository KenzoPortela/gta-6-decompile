#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143680fc0.h"
#include "americas/src/sub_story/game/camera/camera_14203f1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488730 *class_146488730::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146488730_vtbl *)((void *)&g_146488730));
    sub_142c1f6c0(((struct s_140007b80_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
