#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400575f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4ca80.h"

void sub_1400575f0(struct s_1400575f0_0 *a1)
{
    void *v1;
    struct s_1400575f0_32 *v2;

    *(v256_t *)((void *)a1 + 0x479e0) = v256(0, 0, 0, 0);
    v1 = (void *)a1->f0x127c8_64;
    if (v1 != NULL) {
        v2 = (struct s_1400575f0_32 *)a1->f0x47a28_64;
        if (v2 != NULL) {
            VCALL(v1, 127)(v1, v2->f0x20_64);
        }
    }
    a1->f0x47a88_8 = 255;
    sub_144e4ca80((void *)a1 + 0x12780); return;
}
