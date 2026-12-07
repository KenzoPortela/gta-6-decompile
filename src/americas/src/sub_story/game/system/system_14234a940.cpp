#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14234a940.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b4060 *sub_14234a940(void)
{
    struct class_1461b4060 *v1;

    v1 = (struct class_1461b4060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (v1 != NULL) {
        ((struct class_1461b4060 *)(v1))->ctor();
    }
    return v1;
}

void sub_14234a970(uint64_t a1, struct class_1461b4060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b4060 *)(a2))->ctor(); return;
}

struct class_1461b4060 *class_1461b4060::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b4060_vtbl *)((void *)&g_1461b4060));
    this->f0x8_64 = (uint64_t)&g_1461b40f8;
    this->f0x10_64 = (uint64_t)&g_1461b4108;
    this->f0x18_64 = (uint64_t)&g_1461b4118;
    this->f0x20_64 = (uint64_t)&g_1461b4128;
    this->f0x28_64 = (uint64_t)&g_1461b4138;
    this->f0x48_32 = 0;
    this->f0x40_64 = (uint64_t)&g_146318d70;
    this->f0x12c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    return this;
}

uint64_t sub_14234aa30(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b4060 *)((struct class_1461b4060 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b4060 *class_1461b4060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1461b4060::dtor()
{
    this->vt = ((struct class_1461b4060_vtbl *)((void *)&g_1461b4060));
    this->f0x8_64 = (uint64_t)&g_1461b40f8;
    this->f0x10_64 = (uint64_t)&g_1461b4108;
    this->f0x18_64 = (uint64_t)&g_1461b4118;
    this->f0x20_64 = (uint64_t)&g_1461b4128;
    this->f0x28_64 = (uint64_t)&g_1461b4138;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
