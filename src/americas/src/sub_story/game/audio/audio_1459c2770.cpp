#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2770.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"

void sub_1459c2770(uint64_t a1, struct class_14630a840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a840 *)(a2))->ctor(); return;
}

struct class_14630a840 *class_14630a840::ctor()
{
    this->vt = ((struct class_14630a840_vtbl *)((void *)&g_14630a840));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xbf800000ffffffff;
    this->f0x18_16 = 1;
    return this;
}
