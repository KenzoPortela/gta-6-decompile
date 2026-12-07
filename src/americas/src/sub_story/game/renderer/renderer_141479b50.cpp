#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141479b50.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/animation/animation_141479bf0.h"

struct class_1466fe130 *class_1466fe130::ctor(struct s_141479b90_1 *a2)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1466fe130_vtbl *)((void *)&g_1466fe130));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0xffffffffffffffff;
    this->f0x20_8 = 0;
    this->vf1(a2);
    return this;
}

int32_t class_1466fe130::vf1(struct s_141479b90_1 *a2)
{
    ((struct class_1466fe170 *)((struct class_1466fe170 *)this))->vf1(((struct s_14059fc70_1 *)(a2)));
    this->f0x18_64 = a2->f0x390_64;
    if (a2->f0x39a_8 == 0) {
        this->f0x20_8 = 1;
    }
    return ((struct class_1466fe170 *)(this))->sub_141479bf0();
}

int32_t class_1466fe170::vf1(struct s_14059fc70_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x2b8_32;
    this->f0x8_32 = v1;
    this->f0x18_64 = 0xffffffffffffffff;
    this->f0x20_8 = 0;
    return v1;
}
