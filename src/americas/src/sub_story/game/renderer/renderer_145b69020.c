#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"

int32_t sub_145b69020(struct s_1413199d0_0 *a1, uint32_t a2, struct s_1413199d0_1 *a3, uint64_t a4)
{
    uint8_t local_28[40];

    *(uint64_u *)&local_28[24] = 0x101000000000000;
    *(uint8_t *)&local_28[34] = 0;
    *(uint32_u *)local_28 = a2;
    *(uint64_u *)&local_28[8] = a4;
    *(uint8_t *)&local_28[28] = 0;
    *(uint64_u *)&local_28[16] = 0;
    *(uint32_u *)&local_28[36] = 0;
    *(uint16_u *)&local_28[32] = 256;
    return sub_1413199d0(a1, a3, local_28);
}
