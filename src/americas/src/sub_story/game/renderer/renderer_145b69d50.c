#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69d50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/frontend/frontend_145808f90.h"

int32_t sub_145b69d50(uint32_t a1)
{
    uint32_t local_10;
    uint32_t local_c;

    local_c = a1;
    local_10 = 0;
    sub_145b69d80(&local_c, &local_10);
    return local_10;
}

void sub_145b69d80(void *a1, uint64_t a2)
{
    struct s_145b69d80_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_34[4];
    uint8_t local_30[6];

    v1 = *(ptr_u *)&g_149e24970;
    sub_14193d060(local_34);
    v2 = VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, local_34);
    v3 = *(uint32_u *)a1;
    *(uint32_u *)local_30 = 0;
    *(uint16_u *)&local_30[4] = 0xff00;
    sub_145808f90((uint8_t)v2 != 0 ? (uint64_t)v1 : 0, v3, a2, 4, 5, local_30);
    return;
}
