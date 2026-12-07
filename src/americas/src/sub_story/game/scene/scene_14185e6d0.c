#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185e6d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d01d0.h"

void sub_14185e6d0(struct s_14185e6d0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 > 0) {
        sub_1457d01d0((void *)a1 + 20);
        sub_1409620b0((void *)a1 + 52, 1);
    }
    a1->f0x10_32 = 0;
    return;
}
