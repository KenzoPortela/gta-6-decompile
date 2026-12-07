#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145149bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/physics/physics_145149c30.h"

struct class_1462e6510 *class_1462e6510::ctor(uint8_t a2, uint32_t a3)
{
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1462e6510_vtbl *)((void *)&g_1462e6510));
    this->f0xfa_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_64 = 0;
    this->f0x34_32 = this->f0x34_32 | 0x40010000;
    this->f0xe8_64 = 0x6000000e80;
    this->f0xf8_16 = (uint16_t)sub_145149c30();
    return this;
}
