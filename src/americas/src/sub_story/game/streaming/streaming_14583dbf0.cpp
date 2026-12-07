#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dbf0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/animation/animation_1413753c0.h"

struct class_14629f5c0 *class_14629f5c0::vf140()
{
    struct s_14583dbf0_16 *v1;

    v1 = (struct s_14583dbf0_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14629f5c0 *)((struct class_14629f5c0 *)v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}

struct class_14629f5c0 *class_14629f5c0::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629f5c0_vtbl *)((void *)&g_14629f5c0));
    this->f0x130_32 = 0;
    this->f0x10_32 = 680;
    this->f0x20_8 = this->f0x20_8 | 4;
    this->f0x28_8 = this->f0x28_8 | 0x10;
    sub_1413753c0(((struct class_1467149b0 *)(this)), 0);
    return this;
}
