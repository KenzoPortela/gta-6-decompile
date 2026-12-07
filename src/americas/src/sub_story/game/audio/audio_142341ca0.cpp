#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/audio/audio_142341d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b5570 *sub_142341ca0(void)
{
    struct class_1461b5570 *v1;

    v1 = (struct class_1461b5570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b5570 *)(v1))->ctor();
    }
    return v1;
}

void sub_142341cd0(uint64_t a1, struct class_1461b5570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5570 *)(a2))->ctor(); return;
}

struct class_1461b5570 *class_1461b5570::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b54d0 *)((struct class_1461b54d0 *)this))->ctor();
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461b5570_vtbl *)((void *)&g_1461b5570));
    this->f0x8_64 = (uint64_t)&g_1461b5608;
    this->f0x10_64 = (uint64_t)&g_1461b5618;
    this->f0x18_64 = (uint64_t)&g_1461b5628;
    this->f0x20_64 = (uint64_t)&g_1461b5638;
    this->f0x28_64 = (uint64_t)&g_1461b5648;
    return this;
}
