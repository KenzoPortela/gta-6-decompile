#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760f60.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"

void sub_143760f60(struct s_143760f60_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    float v4, v6;

    a1->f0x50_32 = 0;
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v4 = 0.0f;
        v5 = 0;
        do {
            v6 = v4 + *(float_u *)(v2 + v5 + 16);
            v5 = v5 + 20;
            v4 = v6;
        } while (v3 != v5);
        a1->f0x50_f32 = v6;
    }
    return;
}
