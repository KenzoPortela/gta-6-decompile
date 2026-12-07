#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142343650.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b5300 *sub_142343650(void)
{
    struct class_1461b5300 *v1;

    v1 = (struct class_1461b5300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461b5300 *)(v1))->ctor();
    }
    return v1;
}

void sub_142343680(uint64_t a1, struct class_1461b5300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b5300 *)(a2))->ctor(); return;
}

struct class_1461b5300 *class_1461b5300::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b5300_vtbl *)((void *)&g_1461b5300));
    this->f0x8_64 = (uint64_t)&g_1461b5398;
    this->f0x10_64 = (uint64_t)&g_1461b53a8;
    this->f0x18_64 = (uint64_t)&g_1461b53b8;
    this->f0x20_64 = (uint64_t)&g_1461b53c8;
    this->f0x28_64 = (uint64_t)&g_1461b53d8;
    this->f0x40_64 = 0;
    sub_140438820(((char *)((void *)this)) + 72);
    this->f0x58_32 = 1000;
    sub_144daa2b0(((char *)((void *)this)) + 96);
    this->f0x68_16 = 0;
    return this;
}

uint64_t sub_142343710(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b5300 *)((struct class_1461b5300 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b5300 *class_1461b5300::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1461b5300::dtor()
{
    this->vt = ((struct class_1461b5300_vtbl *)((void *)&g_1461b5300));
    this->f0x8_64 = (uint64_t)&g_1461b5398;
    this->f0x10_64 = (uint64_t)&g_1461b53a8;
    this->f0x18_64 = (uint64_t)&g_1461b53b8;
    this->f0x20_64 = (uint64_t)&g_1461b53c8;
    this->f0x28_64 = (uint64_t)&g_1461b53d8;
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
