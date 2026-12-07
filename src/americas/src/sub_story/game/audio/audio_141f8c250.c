#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c250.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_141f8c250(struct s_141f8c250_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if (a2 != 0) {
        v1 = a1->f0x265c_32;
        if (v1 == a1->f0x2658_32) {
            v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            sub_145761eb0((void *)a1 + 9816, v2);
            v3 = a1->f0x265c_32;
        } else {
            v3 = v1;
        }
        v4 = (void *)a1->f0x2660_64;
        a1->f0x265c_32 = v3 + 1;
        *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}
