#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14100c140.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"

int32_t sub_14100c140(uint64_t a1, uint32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14100c140_32 *v1;
    uint8_t v2;
    uint32_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    v1 = (struct s_14100c140_32 *)a6;
    v2 = a5;
    local_2c = a2;
    *(uint32_u *)local_20 = 0;
    *(uint16_u *)&local_20[4] = 0xff00;
    *(uint32_u *)local_28 = v1->f0x0_32;
    *(uint8_t *)&local_28[4] = v1->f0x4_8;
    *(uint8_t *)&local_28[5] = v1->f0x5_8;
    return sub_140593f90(a3, a4, v2, local_28, &local_2c, 4, 5, local_20, a1 + 16);
}
