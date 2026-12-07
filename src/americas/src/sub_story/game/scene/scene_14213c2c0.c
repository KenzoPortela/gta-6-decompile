#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213c2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"

void sub_14213c2c0(struct s_1419b0140_1 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_74[4];
    uint8_t local_70[56];
    uint8_t local_38[56];

    if (a1 != NULL) {
        *(uint64_u *)&local_38[48] = 0;
        *(uint64_u *)&local_70[48] = 0;
        *(uint128_u *)&local_38[32] = 0;
        *(uint128_u *)&local_70[32] = 0;
        sub_1419b0140(local_74, a1, a2, a3, 0, local_70, local_38);
    }
    return;
}
