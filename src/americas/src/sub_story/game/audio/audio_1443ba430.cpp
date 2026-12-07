#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ba430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f67f8::sub_1443ba430()
{
    struct s_1443ba430_34 *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1->f0x1448_64 == 0) {
        *(uint64_u *)(((char *)((void *)this)) + 7) = 0;
        this->vt = ((struct class_1465f67f8_vtbl *)((void *)0));
        v2 = 32;
    } else {
        v2 = *(uint8_t *)(((char *)((void *)this)) + 6) | 0x20;
    }
    *(uint8_t *)(((char *)((void *)this)) + 6) = v2;
    return;
}
