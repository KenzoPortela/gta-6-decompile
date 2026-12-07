#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c01920.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1465fccf0::vf4(struct s_14003d350_33 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_9f0[128];
    uint8_t local_8e8[2264];

    if (__builtin_expect(!!(this->f0x18_64 == 0), 1)) {
        return 0;
    }
    memcpy(local_9f0, a2, 264);
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140c019b0(v1, a2, local_9f0) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x20_8 != 1 || a2->f0x78_64 == 0), 1)) {
        *(uint64_u *)&local_9f0[120] = 0;
    } else {
        sub_144ed0150(local_8e8);
        *(ptr_u *)&local_9f0[120] = local_8e8;
    }
    v2 = sub_144e6e530(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_9f0)));
    return v2;
}

uint64_t sub_140c019b0(void *a1, void *a2, void *a3)
{
    memcpy(a3, a2, 264);
    return VCALL(a1, 1)(a1, a2, a3);
}
