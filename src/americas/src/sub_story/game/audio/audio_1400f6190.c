#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"

void sub_1400f6190(struct s_1400f6190_0 *a1, float a2, uint8_t a3)
{
    float v1;

    if (__builtin_expect(!!(0.0f > a2 || a2 >= 150.0f), 0)) {
        v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(10.0f, a2)));
    } else {
        v1 = a2;
    }
    a1->f0xb0_f32 = v1;
    a1->f0x330_f32 = v1;
    a1->f0x320_f32 = v1;
    a1->f0x324_32 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x318_f32 = v1;
        a1->f0x308_f32 = v1;
        a1->f0x30c_32 = 0;
    }
    return;
}
