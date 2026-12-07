#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445342d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406c91c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c92a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9760.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"

int32_t class_146629d10::vf20(uint32_t a2)
{
    struct s_1445342d0_33 *v1;
    uint32_t local_4;

    local_4 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(this->f0x110_64 + 176)));
    if (a2 == 0x3e34681f) {
        sub_144534380(v1->f0x9c_32, &local_4);
    } else if (a2 == 0x2c719ad) {
        sub_144534330(v1->f0x9c_32, &local_4);
    }
    return local_4;
}

void sub_144534330(uint32_t a1, void *a2)
{
    uint32_t local_54;
    uint8_t local_50[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_36();
    if ((uint8_t)sub_144e681a0(a1, ((struct s_144e68240_1 *)(local_50))) != 0) {
        sub_1406c91c0(((void *)(*(uint64_u *)&local_50[32])), &local_54);
        *(uint32_u *)a2 = local_54;
    }
    return;
}

void sub_144534380(uint32_t a1, void *a2)
{
    uint32_t local_54;
    uint8_t local_50[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_17();
    if ((uint8_t)sub_144e681a0(a1, ((struct s_144e68240_1 *)(local_50))) != 0) {
        sub_1406c9760(((void *)(*(uint64_u *)&local_50[32])), &local_54);
        *(uint32_u *)a2 = local_54;
    }
    return;
}
