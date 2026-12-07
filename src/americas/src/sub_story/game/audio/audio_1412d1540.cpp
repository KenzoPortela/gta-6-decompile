#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463fed70 *class_1463fed70::vf6()
{
    struct class_1463fed70 *v1;

    v1 = (struct class_1463fed70 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463fed70 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fed70 *class_1463fed70::ctor(struct class_1463fed70 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    this->vt = ((struct class_1463fed70_vtbl *)((void *)&g_1463fed70));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_32 = 0;
    }
    v1 = ((char *)((void *)this)) + 16;
    *(uint128_u *)v1 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_8 = a2->f0xc_8;
    if ((void *)a2 != this) {
        this->f0x14_32 = 0;
        v2 = a2->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x18_64;
            v4 = (uint64_t)v2 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v1)), v2);
            memcpy(((void *)(this->f0x18_64)), v3, v4);
            this->f0x14_32 = v2;
        }
    }
    return this;
}
