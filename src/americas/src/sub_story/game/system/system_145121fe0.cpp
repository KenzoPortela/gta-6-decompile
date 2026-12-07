#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

struct class_1461ae0e0 *class_1461ae0e0::ctor_6(uint8_t a2, uint64_t a3, void *a4)
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_64 = 0;
    this->f0x10_64 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a4;
    this->f0x28_8 = a2;
    return this;
}
