#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae220.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"

struct class_1465109c0 *class_1465109c0::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1465109c0_vtbl *)((void *)&g_1465109c0));
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 24)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 72)))->ctor();
    ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)this + 120)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    return this;
}
