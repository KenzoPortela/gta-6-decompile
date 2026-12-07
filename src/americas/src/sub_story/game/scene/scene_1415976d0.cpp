#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415976d0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/scene/scene_141999400.h"

struct class_1466b34f0 *class_1466b34f0::ctor(uint32_t a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b34f0_vtbl *)((void *)&g_1466b34f0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a2;
    this->f0x268_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 620) = 0;
    this->f0x27c_32 = 0;
    this->f0x280_8 = 1;
    this->f0x2a0_64 = 0x7f7fffff;
    this->f0x2a8_32 = 0x7f7fffff;
    this->f0x2c0_64 = 0xffffffff00000000;
    sub_141999400(((char *)((void *)this)) + 712);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20c;
    if ((*(uint8_t *)&g_14a955051 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 4096);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 4096);
    }
    return this;
}
