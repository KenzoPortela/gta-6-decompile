#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433160c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_143312d60.h"

struct class_1463f07c0 *class_1463f07c0::ctor(uint8_t a2, uint32_t a3, uint32_t a4)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463f07c0_vtbl *)((void *)&g_1463f07c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xe118b47e, a3, a4);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x87f41b44, a3, a4);
    return this;
}
