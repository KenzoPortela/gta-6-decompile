#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423559b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423540e0.h"
#include "americas/src/sub_story/game/audio/audio_142355800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc510 *class_1461bc510::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc510_vtbl *)((void *)&g_1461bc510));
    sub_142355800(((struct class_1461b2d20 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
