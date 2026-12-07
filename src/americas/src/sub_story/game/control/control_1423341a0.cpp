#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423341a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/animation/animation_142a50b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145869710.h"

struct class_1461b90f0 *sub_1423341a0(void)
{
    struct class_1461b90f0 *v1;

    v1 = (struct class_1461b90f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461b90f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423341d0(uint64_t a1, struct class_1461b90f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b90f0 *)(a2))->ctor(); return;
}

uint64_t sub_1423341e0(uint64_t a1, struct class_1461a9ca0 *a2)
{
    return sub_1423341f0(a2);
}

uint64_t sub_1423341f0(struct class_1461a9ca0 *a1)
{
    ((struct class_14630d900 *)((struct class_14630d900 *)((uint64_t)a1 + 80)))->dtor();
    return ((struct class_1461a9ca0 *)(a1))->dtor();
}

struct class_1461b90f0 *class_1461b90f0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->f0x40_64 = 0;
    this->vt = ((struct class_1461b90f0_vtbl *)((void *)&g_1461b90f0));
    this->f0x8_64 = (uint64_t)&g_1461b9188;
    this->f0x10_64 = (uint64_t)&g_1461b9198;
    this->f0x18_64 = (uint64_t)&g_1461b91a8;
    this->f0x20_64 = (uint64_t)&g_1461b91b8;
    this->f0x28_64 = (uint64_t)&g_1461b91c8;
    this->f0x48_32 = 0;
    ((struct class_14630d900 *)((struct class_14630d900 *)((uint64_t)this + 80)))->ctor(0);
    this->f0x78_8 = 0;
    return this;
}

uint64_t sub_142334290(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b90f0 *)((struct class_1461b90f0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b90f0 *class_1461b90f0::deleting_dtor(uint32_t a2)
{
    sub_1423341f0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
