#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140177400.h"
#include "americas/src/sub_story/game/network/network_1401765f0.h"
#include "americas/src/sub_story/game/audio/audio_140177390.h"

void sub_140177400(struct s_140177400_0 *a1, struct s_140177400_1 *a2)
{
    int32_t v1;

    v1 = a2->f0xc_32;
    if (v1 > (int32_t)a1->f0xc_32) {
        a1->f0x0_f32 = f32_fma(a2->f0x14_f32, a2->f0x0_f32 + -1.0f, 1.0f);
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        a1->f0x10_8 = a2->f0x10_8;
    }
    return;
}
