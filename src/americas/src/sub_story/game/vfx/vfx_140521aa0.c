#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ad0.h"

int32_t sub_140521aa0(struct s_140521ad0_0 *a1)
{
    uint8_t local_6[6];

    *(uint16_u *)&local_6[3] = 0;
    *(uint8_t *)&local_6[5] = 1;
    *(uint16_u *)local_6 = 0;
    *(uint8_t *)&local_6[2] = 0;
    return sub_140521ad0(a1, local_6);
}
