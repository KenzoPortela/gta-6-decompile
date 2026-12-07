#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbba10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d30.h"

struct class_1466418d0 *class_1466418d0::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1466418d0_vtbl *)((void *)&g_1466418d0));
    sub_1457c2d30(((struct s_140ddc690_0 *)(((char *)((void *)this)) + 48)));
    sub_1457c2d30(((struct s_140ddc690_0 *)(((char *)((void *)this)) + 72)));
    this->f0x60_32 = 0;
    this->f0x68_64 = (uint64_t)&g_14671a010;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x7d_64 = 0;
    this->f0x7c_32 = 0x36c1f20f;
    return this;
}
