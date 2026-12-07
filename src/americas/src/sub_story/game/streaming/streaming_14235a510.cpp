#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a510.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_1423c1a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

void sub_14235a510(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[28];
    uint8_t local_40[56];

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)(((char *)(a3)) + 12);
    local_6c = a2;
    local_70 = a1;
    *(uint128_t *)local_68 = v1;
    *(uint128_u *)&local_68[12] = v2;
    ((struct class_1461ca200 *)((struct class_1461ca200 *)local_40))->ctor(&local_70, &local_6c, local_68);
    sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_40)));
    return;
}
