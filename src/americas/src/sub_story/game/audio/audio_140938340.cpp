#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140938340.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/task/ai_141745c40.h"

int8_t sub_140938340(struct s_140938340_0 *a1)
{
    return a1->f0x20_f32 >= a1->f0x24_f32;
}

int8_t sub_140938350(struct s_140938350_0 *a1)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1)   != 0), 0)) {
        return 1;
    }
    return sub_140938340(((struct s_140275060_33 *)(a1)));
}

void sub_140938380(struct s_140938380_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   == 0) {
        return;
    }
    sub_141745c40(((struct s_141745c40_0 *)(a1->f0x58_64)), a2); return;
}

int8_t class_1465e2b80::vf3(uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 == 0 || ((uint32_t)this->f0x90_16 & 1) == 0), 0)) {
        v1 = this->vt->vf21(this);
        if ((uint8_t)v1 == 0) {
            return sub_140938340(((struct s_140275060_33 *)(this)));
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
