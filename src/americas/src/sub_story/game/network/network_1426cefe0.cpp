#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cefe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/scene/INITIAL.h"

struct class_14625c0a0 *class_1467149b0::class_14625c0a0__vf140_off1()
{
    struct s_1426cefe0_16 *v1;
    uint32_t v2, v3, v4, v6;
    uint128_t v5;
    uint128_t local_68;

    v1 = (struct s_1426cefe0_16 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0x164_32;
        v3 = this->f0x160_32;
        v4 = this->f0x15c_32;
        v5 = this->f0x158_32;
        v6 = this->f0x150_32;
        local_68 = *(uint128_t *)sub_140420340(this);
        ((struct class_14625c0a0 *)((struct class_14625c0a0 *)v1))->ctor(&local_68, v6, v5, v4, v3, v2);
        v1->f0x154_32 = this->f0x154_32;
        sub_141109620(((struct class_14668baa0 *)(v1)), this->f0x10c_32);
    }
    return v1;
}
