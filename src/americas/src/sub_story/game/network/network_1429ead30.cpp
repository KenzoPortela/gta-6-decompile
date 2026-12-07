#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429ead30.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"

struct class_146624760 *class_146624760::ctor_2(uint32_t a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(48, 0);
    this->vt = ((struct class_146624760_vtbl *)((void *)&g_146624760));
    this->f0x38_64 = 0xffffffff00000000;
    sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)this)) + 56)), a2, 1);
    this->f0x10_32 = a2;
    return this;
}
