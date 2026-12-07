#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144caddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1467201e8 *class_1467201e8::ctor()
{
    this->vt = ((struct class_1467201e8_vtbl *)((void *)&g_1467201e8));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x14_32 = 0;
    }
    return this;
}

struct class_1467201e8 *sub_144cade60(struct class_1467201e8 *a1, uint32_t a2)
{
    ((struct class_1467201e8 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

struct class_14659e650 *class_146720858__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df42c0));
}

void class_1467201e8::dtor()
{
    void *v1;

    this->vt = ((struct class_1467201e8_vtbl *)((void *)&g_1467201e8));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_1467201e8 *class_1467201e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
