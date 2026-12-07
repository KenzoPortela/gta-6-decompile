#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca2880.h"
#include "americas/src/sub_story/game/audio/audio_1458b9c50.h"

void sub_1458b9ba0(uint64_t a1, struct class_146719e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719e50 *)(a2))->ctor(); return;
}

struct class_146719e50 *class_146719e50::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719e50_vtbl *)((void *)&g_146719e50));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 24)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 36)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 48)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 60)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 72)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 84)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 96)));
    sub_1458b9c50(((struct s_140004550_1 *)(((char *)((void *)this)) + 108)));
    this->f0x78_32 = 0x41f00000;
    this->f0x7c_8 = 0;
    this->f0x80_32 = 0x43480000;
    this->f0x84_8 = 1;
    this->f0x88_64 = 0x3f80000041200000;
    return this;
}
