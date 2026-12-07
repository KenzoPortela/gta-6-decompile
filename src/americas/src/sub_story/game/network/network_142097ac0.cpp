#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142097ac0.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void class_146546c60::sub_142097ac0()
{
    struct class_146546c60 *self = this;
    uint32_t v1, v2;
    uint16_t v3, v4, v5;

    sub_144da28d0(1);
    v1 = atomic_add32((uint64_t)&self->f0x608_32, 1);
    v2 = atomic_add32((uint64_t)&self->f0x690_32, 1);
    sub_14509b3e0(((struct class_146186300 *)(self)));
    v3 = atomic_add16((uint64_t)&self->f0xfe0_16, 0xffff);
    if (v3 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)self)) + 4056)));
    }
    v4 = atomic_add16((uint64_t)&self->f0x1050_16, 0xffff);
    if (v4 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)self)) + 4168)));
    }
    v5 = atomic_add16((uint64_t)&self->f0x10c0_16, 0xffff);
    if (v5 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)self)) + 4280))); return;
    }
    return;
}
