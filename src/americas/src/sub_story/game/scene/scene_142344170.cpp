#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344170.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/system/system_1416f7080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b4e60 *sub_142344170(void)
{
    struct class_1461b4e60 *v1;

    v1 = (struct class_1461b4e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461b4e60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423441a0(uint64_t a1, struct class_1461b4e60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4e60 *)(a2))->ctor(); return;
}

struct class_1461b4e60 *class_1461b4e60::ctor()
{
    this->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b4dc0 *)((struct class_1461b4dc0 *)this))->ctor();
    this->f0x50_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x48_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461b4e60_vtbl *)((void *)&g_1461b4e60));
    this->f0x8_64 = (uint64_t)&g_1461b4f10;
    this->f0x10_64 = (uint64_t)&g_1461b4f20;
    this->f0x18_64 = (uint64_t)&g_1461b4f30;
    this->f0x20_64 = (uint64_t)&g_1461b4f40;
    this->f0x28_64 = (uint64_t)&g_1461b4f50;
    return this;
}
