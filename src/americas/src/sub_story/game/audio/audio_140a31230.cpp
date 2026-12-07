#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140a31310.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_14667eea0 *class_14667eea0::ctor(uint64_t x1)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14667eea0_vtbl *)((void *)&g_14667eea0));
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 37) = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    sub_140438820(((char *)((void *)this)) + 152);
    sub_140a31310(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 168)));
    this->f0xc0_64 = 0;
    this->f0xe0_64 = (uint64_t)this + 240;
    this->f0xd0_64 = 4;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    this->f0x1b0_32 = 0;
    this->f0x1b4_64 = 0x3f800000;
    this->f0x1be_8 = (this->f0x1be_8 & 0xe0) | 9;
    return this;
}
