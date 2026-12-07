#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad62a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457a3ee0.h"

void sub_145ad62a0(uint64_t a1, struct class_146509c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509c00 *)(a2))->ctor(); return;
}

struct class_146509c00 *class_146509c00::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146509c00_vtbl *)((void *)&g_146509c00));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    sub_145ad6330(this);
    return this;
}

void sub_145ad6330(struct class_146509c00 *a1)
{
    uint64_t v1;

    a1->f0x18_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
