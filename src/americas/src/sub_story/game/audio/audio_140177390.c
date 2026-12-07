#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140177390.h"
#include "americas/src/sub_story/game/network/network_1401765f0.h"

void sub_140177390(struct s_140177390_0 *a1, struct s_140177390_1 *a2)
{
    int32_t v1, v2;

    v1 = a2->f0xc_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        a1->f0x0_f32 = f32_fma(a2->f0x0_f32, a2->f0x14_f32, a1->f0x0_f32);
        a1->f0x10_8 = a1->f0x10_8 | a2->f0x10_8;
        return;
    }
    if (v1 > v2) {
        a1->f0x0_f32 = a2->f0x14_f32 * a2->f0x0_f32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = v1;
        a1->f0x10_8 = a2->f0x10_8;
    }
    return;
}
