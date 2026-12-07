#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af3e60.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"

struct class_146536dc0 *sub_140af3e60(uint64_t a1, void *a2)
{
    struct class_146536dc0 *v1;

    v1 = ((struct class_146536dc0 *)(*(ptr_u *)a2));
    ((struct class_146536dc0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 80;
    return v1;
}

struct class_146536dc0 *class_146536dc0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146536dc0_vtbl *)((void *)&g_146536dc0));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 48)))->ctor();
    return this;
}
