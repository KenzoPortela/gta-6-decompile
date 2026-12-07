#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437608c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"

uint64_t sub_1437608c0(struct s_1437608c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    float v4, v6;

    a1->f0x50_32 = 0;
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x48_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0.0f;
        v5 = 0;
        do {
            v6 = v4 + *(float_u *)(v3 + v5);
            v5 = v5 + 8;
            v4 = v6;
        } while (v2 != v5);
        a1->f0x50_f32 = v6;
    }
    return v2;
}
