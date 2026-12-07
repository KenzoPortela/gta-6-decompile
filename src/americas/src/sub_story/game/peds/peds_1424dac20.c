#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dac20.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"

void sub_1424dac20(struct s_1424dac20_0 *a1, struct s_1424dac20_1 *a2)
{
    if (a1 == NULL) {
        sub_1406f8830(a2); return;
    }
    a2->f0x0_64 = *(uint64_u *)a1->f0xb0_64;
    return;
}
