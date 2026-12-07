#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"

struct s_140457040_0 *sub_140457040(struct s_140457040_0 *a1)
{
    ((struct class_14667eea0 *)((struct class_14667eea0 *)a1))->ctor();
    sub_140457090(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 448)));
    a1->f0x300_8 = 0;
    ((struct class_146677d50 *)((struct class_146677d50 *)a1))->vf1();
    return a1;
}

void class_146677d50::vf1()
{
    this->f0x20_64 = 0;
    return;
}

struct s_140457090_0 *sub_140457090(struct s_140457090_0 *a1)
{
    memset(a1, 0, 312);
    a1->f0x138_64 = a1->f0x138_64 & 0xf8000000f8000000;
    return a1;
}
