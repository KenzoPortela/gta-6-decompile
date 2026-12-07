#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14595faf0.h"
#include "americas/src/sub_story/game/audio/audio_144619c60.h"

void sub_14595faf0(uint64_t a1, struct class_146640500 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640500 *)(a2))->ctor(); return;
}

struct class_146640500 *class_146640500::ctor()
{
    ((struct class_1466404e0 *)((struct class_1466404e0 *)this))->ctor();
    this->vt = ((struct class_146640500_vtbl *)((void *)&g_146640500));
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}

struct class_1466404e0 *class_1466404e0::ctor()
{
    this->vt = ((struct class_1466404e0_vtbl *)((void *)&g_1466404e0));
    this->f0x8_64 = 0x3f000000;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x18_16 = 0;
    return this;
}
