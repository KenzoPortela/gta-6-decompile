#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fbbb50.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_1411a0d10.h"

struct class_146309680 *class_146309680::ctor(void *a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(26, 0xffffffff);
    this->vt = ((struct class_146309680_vtbl *)((void *)&g_146309680));
    if (a2 != NULL) {
        this->f0x10_32 = (uint32_t)sub_140d3ba90(a2);
    }
    return this;
}
