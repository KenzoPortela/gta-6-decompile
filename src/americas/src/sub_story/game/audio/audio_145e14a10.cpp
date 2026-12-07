#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14a10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"

struct class_1465f6fa0 *class_1465f6fa0::ctor_2()
{
    this->vt = ((struct class_1465f6fa0_vtbl *)((void *)&g_1465f6fa0));
    sub_144ec5860(((char *)((void *)this)) + 8);
    sub_144ec5730(((char *)((void *)this)) + 16);
    sub_144ec5620(((char *)((void *)this)) + 24);
    this->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
