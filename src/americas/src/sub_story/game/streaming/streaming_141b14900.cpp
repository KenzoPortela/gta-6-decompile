#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14900.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14950.h"

struct class_1461886c0 *class_1461886c0::ctor()
{
    this->vt = ((struct class_1461886c0_vtbl *)((void *)&g_1461886c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    this->f0x2e_16 = 0;
    this->sub_141b14950();
    return this;
}
