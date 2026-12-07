#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d3700.h"
#include "americas/src/sub_story/game/streaming/streaming_1432dec80.h"

void sub_1459d3700(uint64_t a1, struct class_1463e1740 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1740 *)(a2))->ctor(); return;
}

struct class_1463e1740 *class_1463e1740::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1740_vtbl *)((void *)&g_1463e1740));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x40e0000040000000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3dcccccd3e6147ae;
    return this;
}
