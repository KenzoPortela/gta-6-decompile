#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145808ee0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/frontend/frontend_145808f90.h"

int8_t sub_145808ee0(uint32_t a1)
{
    uint8_t local_d;
    uint32_t local_c;

    local_c = a1;
    local_d = 0;
    sub_145808f10(&local_c, &local_d);
    return local_d;
}

void sub_145808f10(void *a1, uint64_t a2)
{
    struct s_145808f10_32 *v1;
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
    sub_145808f90((uint8_t)v2 != 0 ? (uint64_t)v1 : 0, v3, a2, 1, 0, local_30);
    return;
}
