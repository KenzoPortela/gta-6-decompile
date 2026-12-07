#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c98ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"

void sub_141c98ca0(struct s_142a19690_0 *a1, uint32_t a2, void *a3)
{
    uint8_t local_30[7];
    uint8_t local_28[32];

    *(uint16_u *)&local_30[4] = 0;
    *(uint32_u *)local_30 = 0;
    *(uint8_t *)&local_30[6] = 2;
    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_142a19690(a1, a2, local_30, local_28);
    return;
}
