#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142356f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142356270.h"
#include "americas/src/sub_story/game/audio/audio_142356f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc450 *class_1461bc450::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc450_vtbl *)((void *)&g_1461bc450));
    sub_142356f30(((struct class_1461b2670 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
