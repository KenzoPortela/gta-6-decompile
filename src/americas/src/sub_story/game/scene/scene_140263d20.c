#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140263d20.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"

int8_t sub_140263d20(uint64_t a1)
{
    uint32_t local_1c;
    uint8_t local_18[13];

    *(ptr_u *)local_18 = (void *)&g_1466309c0;
    *(uint32_u *)&local_18[8] = 8;
    *(uint8_t *)&local_18[12] = 0;
    local_1c = 0;
    sub_14068c2c0(a1, local_18, &local_1c);
    return *(uint8_t *)&local_18[12];
}
