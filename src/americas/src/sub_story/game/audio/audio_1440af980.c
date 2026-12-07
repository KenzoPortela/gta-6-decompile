#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bc10.h"

void sub_1440af980(struct s_1440af980_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (sub_140548d40(v1) != 0) {
            v2 = (void *)a1->f0x10_64;
            if (v2 != NULL) {
                sub_14179bc10(v2, v1); return;
            }
        }
    }
    return;
}
