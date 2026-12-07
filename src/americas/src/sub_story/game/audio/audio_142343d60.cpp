#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142343d60.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b50c0 *sub_142343d60(void)
{
    struct class_1461b50c0 *v1;

    v1 = (struct class_1461b50c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1461b50c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142343d90(uint64_t a1, struct class_1461b50c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b50c0 *)(a2))->ctor(); return;
}

uint64_t sub_142343da0(uint64_t a1, struct s_142343da0_1 *a2)
{
    sub_144fb0750(((void *)(a2->f0x48_64)));
    sub_144fb0750(((void *)(a2->f0x40_64)));
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
}

struct class_1461b50c0 *class_1461b50c0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b50c0_vtbl *)((void *)&g_1461b50c0));
    this->f0x8_64 = (uint64_t)&g_1461b5158;
    this->f0x10_64 = (uint64_t)&g_1461b5168;
    this->f0x18_64 = (uint64_t)&g_1461b5178;
    this->f0x20_64 = (uint64_t)&g_1461b5188;
    this->f0x28_64 = (uint64_t)&g_1461b5198;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0;
    return this;
}
