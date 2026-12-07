#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e960.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145912980.h"

struct class_146311690 *sub_145b7e960(void)
{
    struct class_146311690 *v1;

    v1 = (struct class_146311690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1272, 8);
    if (v1 != NULL) {
        ((struct class_146311690 *)(v1))->ctor();
    }
    return v1;
}

struct class_146311690 *class_146311690::ctor()
{
    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->ctor();
    this->vt = ((struct class_146311690_vtbl *)((void *)&g_146311690));
    this->f0x8_64 = (uint64_t)&g_146311a98;
    this->f0x10_64 = (uint64_t)&g_146311aa8;
    this->f0x18_64 = (uint64_t)&g_146311ab8;
    this->f0x20_64 = (uint64_t)&g_146311ac8;
    this->f0x28_64 = (uint64_t)&g_146311ad8;
    *(uint128_u *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1252) = 0x1000000ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1260) = 0xffffffffffffffff;
    sub_14066a740(this);
    return this;
}
