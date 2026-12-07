#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81e70.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_142a81de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

void sub_142a81e70(struct s_142a81e70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142a81de0(a1->f0xb8c_32, a1->f0xb90_64, a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = (void *)a1 + 2952;
    sub_1457cdf90(a1, (uint32_t)v1);
    sub_1457cdb60(v2, (uint32_t)v1); return;
}
