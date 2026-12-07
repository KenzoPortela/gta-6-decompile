#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458934a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1458934a0(void)
{
    sub_140004b40(&g_1498911e0);
    sub_145893510(&g_149890fa0, 0);
    sub_145893510(&g_149891028, 1);
    sub_145893510(&g_1498910b0, 2);
    sub_145893510(&g_149891138, 3);
    *(uint8_t *)&g_149890f90 = 1;
    sub_144d9dab0(&g_1498911e0); return;
}

void sub_145893510(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    sub_145893540(a1 + 8, a2);
    sub_145893560(a1 + 96, a2); return;
}

void sub_145893540(struct s_145893540_0 *a1, uint32_t a2)
{
    sub_1458935d0(a1);
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0;
    return;
}

void sub_145893560(struct s_145893560_0 *a1, uint32_t a2)
{
    sub_145893590(a1);
    a1->f0x10_32 = a2;
    a1->f0x14_64 = 0;
    return;
}

void sub_145893590(struct s_145893590_0 *a1)
{
    if (a1->f0x20_32 == 1) {
        sub_1441d4360((void *)a1 + 32);
    }
    a1->f0x10_64 = 0xffffffff;
    a1->f0x8_16 = 0;
    a1->f0x1c_32 = 0;
    return;
}

void sub_1458935d0(struct s_1458935d0_0 *a1)
{
    if (a1->f0x48_32 == 1) {
        sub_1441d4360((void *)a1 + 72);
    }
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_8 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_64 = 0xffffffff;
    a1->f0x2c_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x30_8 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    return;
}
