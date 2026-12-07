#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb6d0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326fe0 *sub_142acb6d0(void)
{
    struct class_146326fe0 *v1;

    v1 = (struct class_146326fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146326fe0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142acb700(uint64_t a1, struct class_146326fe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146326fe0 *)(a2))->ctor(); return;
}

struct class_146326fe0 *class_146326fe0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326fe0_vtbl *)((void *)&g_146326fe0));
    this->f0x10_32 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

struct class_146326fe0 *class_146326fe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146326fe0_vtbl *)((void *)&g_146326fe0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
