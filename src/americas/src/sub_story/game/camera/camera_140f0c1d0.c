#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0c1d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

float sub_140f0c1d0(float a1, float a2, struct s_140f0c1d0_2 *a3, struct s_140f0c1d0_3 *a4)
{
    float v1;
    uint32_t local_4c;

    if (__builtin_expect(!!(a3->f0x8_8 != 1 || a3->f0x9_8 == 0), 0)) {
        v1 = 50.0f;
    } else {
        v1 = -200.0f;
    }
    VCALL(a3, 6)(a3, &local_4c);
    return v1 + f32_fma(f32_min_x86(f32_max_x86(a1, 0.0f), 1.0f), 5.0f, -a2) + *(float_u *)(g_146167eb0 + ((uint64_t)(local_4c == a4->f0xa0_32) << 2));
}
