#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849be0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

struct class_14667c1a0 *class_14667c1a0::ctor(void *a2)
{
    this->vt = ((struct class_14667c1a0_vtbl *)((void *)&g_14667c1a0));
    this->f0x10_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xff7fffffff7fffff;
    this->f0x80_32 = 0;
    sub_1412a20a0(this);
    return this;
}
