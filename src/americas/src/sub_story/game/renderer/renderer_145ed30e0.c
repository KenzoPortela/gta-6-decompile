#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed30e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b8a0.h"

void sub_145ed30e0(struct s_145ed30e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_145ed30e0_32 *v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 408 + 8;
        v3 = (void *)a1 + 8;
        for (;;) {
            v3->f0x0_64 = 0;
            sub_14003d200((void *)v3 + 8);
            v3->f0x194_32 = 0;
            sub_14003d200((void *)v3 + 8);
            v3->f0x8_64 = 96;
            v3 = (void *)v3 + 408;
            if ((uint64_t)v3 == v2) break;
        }
    }
    a1->f0x0_64 = 4;
    return;
}
