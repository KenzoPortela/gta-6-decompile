#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f90.h"
#include "americas/src/sub_story/game/system/system_140b17390.h"

void sub_1413a9f90(struct s_1413a9f90_0 *a1, float a2)
{
    float v1;

    if (__builtin_expect(!!(a2 != 0.0f), 1)) {
        v1 = 1.0f / f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    } else {
        v1 = 1e28f;
    }
    a1->f0x94_32 = as_u32(v1);
    return;
}
