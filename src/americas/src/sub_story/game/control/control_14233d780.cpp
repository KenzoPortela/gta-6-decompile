#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233d780.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/script/script_14183a9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6b10 *sub_14233d780(void)
{
    struct class_1461b6b10 *v1;

    v1 = (struct class_1461b6b10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1461b6b10 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233d7b0(uint64_t a1, struct class_1461b6b10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b6b10 *)(a2))->ctor(); return;
}

struct class_1461b6b10 *class_1461b6b10::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6b10_vtbl *)((void *)&g_1461b6b10));
    this->f0x8_64 = (uint64_t)&g_1461b6ba8;
    this->f0x10_64 = (uint64_t)&g_1461b6bb8;
    this->f0x18_64 = (uint64_t)&g_1461b6bc8;
    this->f0x20_64 = (uint64_t)&g_1461b6bd8;
    this->f0x28_64 = (uint64_t)&g_1461b6be8;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    return this;
}
