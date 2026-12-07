#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144930d60.h"
#include "americas/src/sub_story/game/audio/audio_144930d00.h"

struct s_144930d60_16 *sub_144930d60(void *a1, struct s_144930d60_1 *a2)
{
    struct s_144930d60_16 *v1;
    float v2;

    v1 = (struct s_144930d60_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x1038_f32;
        if (__builtin_expect(!!(v2 >= 0.0f && 1.0f >= v2), 0)) {
            v1->f0x1038_32 = *(uint32_u *)a1;
        }
    }
    return v1;
}
