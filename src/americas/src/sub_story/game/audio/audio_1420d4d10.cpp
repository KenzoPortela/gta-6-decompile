#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d10.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8b780.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

struct class_1465f86b0 *class_1465f86b0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f86b0_vtbl *)((void *)&g_1465f86b0));
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xffffffff;
    this->f0x110_32 = 0;
    sub_144ddb0d0(((char *)((void *)this)) + 280);
    this->f0x11a_64 = 0xffffffff;
    this->f0x114_32 = *(uint32_u *)&g_149c60e28;
    return this;
}
