#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134bbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327b90 *sub_14134bbb0(void)
{
    struct class_146327b90 *v1;

    v1 = (struct class_146327b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146327b90 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327b90 *class_146327b90::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146327b90_vtbl *)((void *)&g_146327b90));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
