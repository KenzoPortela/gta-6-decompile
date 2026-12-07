#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/animation/animation_14317a5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146693680 *sub_1448d2a00(void)
{
    struct class_146693680 *v1;

    v1 = (struct class_146693680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146693680 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d2a30(uint64_t a1, struct class_146693680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693680 *)(a2))->ctor(); return;
}

struct class_146693680 *class_146693680::ctor()
{
    struct class_146693680 *self = this;
    uint64_t v1, v2;

    self->vt = ((struct class_146693680_vtbl *)((void *)&g_146693680));
    ((struct class_1463cf060 *)((struct class_1463cf060 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1466936a0;
    self->f0x10_32 = 0;
    self->f0x18_64 = (uint64_t)&g_146720420;
    self->f0x20_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x28_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x30_32 = 0;
    }
    return self;
}

struct class_146693680 *class_146693680::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693680_vtbl *)((void *)&g_146693680));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
