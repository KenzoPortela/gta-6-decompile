#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402768b0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

float class_146401e50::vf18()
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = this->f0x278_32;
    v2 = this->f0x184_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x188_64;
        v4 = (uint64_t)v2 * 432;
        v5 = 0;
        do {
            v1 = as_u32(f32_max_x86(as_f32(v1), *(float_u *)(((char *)(v3)) + v5 + 372)));
            v5 = v5 + 432;
        } while (v4 != v5);
    }
    return as_f32(v1);
}
