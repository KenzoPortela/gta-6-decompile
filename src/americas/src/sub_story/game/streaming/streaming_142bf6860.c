#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf68f0.h"

void sub_142bf6860(void *a1, uint64_t a2, struct s_1400d0320_1 *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2;
    uint8_t local_48[16];

    v1 = a5;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a3,   &v2);
    (void)((uint8_t)sub_142bf68f0(a1, local_48, a3, a2, as_f32((uint32_t)v2) * 0.5f, a4, v1, 1) != 0);
    return;
}
