#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e800.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3bde0.h"

void sub_145a3bd70(uint64_t a1, struct class_146646700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646700 *)(a2))->ctor(); return;
}

struct class_146646700 *class_146646700::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646700_vtbl *)((void *)&g_146646700));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_32 = 0;
    sub_145a3bde0(((char *)((void *)this)) + 80);
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 112)))->ctor();
    return this;
}
