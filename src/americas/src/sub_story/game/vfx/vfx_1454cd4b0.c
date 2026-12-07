#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4b0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"

void *sub_1454cd4b0(struct s_1454cd4b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x40_64;
    if (v1 == -1) {
        a1->f0x40_64 = 0;
        v2 = a1->f0x10_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_1404deae0(v2);
            a1->f0x40_64 = v1;
        }
    }
    return (void *)v1;
}
