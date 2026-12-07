#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/animation/animation_1455407d0.h"

int8_t sub_140e12db0(struct s_140e12db0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;

    a1->f0x8_32 = a2;
    sub_1455407d0(a1, a2);
    v1 = sub_1407b1790(a1->f0x8_32, (void *)a1 + ((uint64_t)a1->f0xc_8 << 2));
    if ((uint8_t)v1 == 0) {
        v1 = a1->f0xc_8;
        *(float_u *)((void *)a1 + (v1 << 2)) = a3;
    }
    return v1;
}
