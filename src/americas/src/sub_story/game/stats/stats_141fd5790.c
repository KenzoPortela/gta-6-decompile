#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fd5790.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void class_146376da0__vf21(uint64_t a1, struct s_141fd5790_1 *a2)
{
    struct s_141fd5790_32 *v1;
    struct s_141fd5790_33 *v2;
    uint32_t v3;
    int32_t v4;

    if (a2->f0x18_8 != 0) {
        return;
    }
    v1 = (struct s_141fd5790_32 *)a2->f0x10_64;
    if (v1 == NULL || v1->f0x30_16 == 0) {
        return;
    }
    v2 = (void *)v1 + 32;
    v3 = 0;
    do {
        sub_145234690(v2->f0x8_64 + ((uint64_t)v3 << 6) + 40);
        v4 = v3 + 1;
        if (v4 < v2->f0x10_16) {
            v3 = v4;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (v3 != 0 || v2 != NULL);
    return;
}
