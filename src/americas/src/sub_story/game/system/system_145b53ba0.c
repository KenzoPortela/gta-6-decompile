#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b53ba0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/system/system_141d6e5c0.h"
#include "americas/src/sub_story/game/system/system_141d6e620.h"
#include "americas/src/sub_story/game/system/system_141d6e6a0.h"
#include "americas/src/sub_story/game/script/script_1429deac0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/network_145b31b00.h"

void sub_145b53ba0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    sub_145b53d90(a1, a2);
    sub_145b53c90(a4);
    sub_141d6e5c0(*(uint64_u *)&g_14abce178);
    sub_145b53d10(a3);
    *(uint64_u *)&g_1498c19d8 = 1;
    *(uint32_u *)&g_1498c1a40 = 0;
    *(uint64_u *)&g_1498c1a60 = 65;
    *(uint32_u *)&g_1498c1ac8 = 8;
    *(uint64_u *)&g_1498c1ae8 = 129;
    *(uint32_u *)&g_1498c1b50 = 16;
    *(uint64_u *)&g_1498c1b70 = 193;
    *(uint32_u *)&g_1498c1bd8 = 24;
    *(uint64_u *)&g_1498c1bf8 = 257;
    *(uint32_u *)&g_1498c1c60 = 32;
    *(uint64_u *)&g_1498c1c80 = 5;
    *(uint64_u *)&g_1498c1d08 = 9;
    *(uint32_u *)&g_1498c1ce8 = 0x30028;
    *(uint32_u *)&g_1498c1d70 = 1;
    *(ptr_u *)&g_1498c1d88 = (void *)sub_1429deac0;
    *(ptr_u *)&g_1498c1d90 = (void *)sub_145b31b00;
    return;
}

void sub_145b53c90(uint32_t a1)
{
    sub_145b53ca0(a1); return;
}

void sub_145b53ca0(uint32_t a1)
{
    struct s_145b53ca0_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53ca0_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 0x7ba71570;
        sub_141d6e6a0(v1, a1);
    }
    v2 = local_18;
    *(ptr_u *)&g_1498c41a8 = v1;
    sub_144fd9d80(v2);
    return;
}

void sub_145b53d10(uint32_t a1)
{
    struct s_145b53d10_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_144fd9dd0(&local_18, sub_144fc99c0(0, 5));
    v1 = (struct s_145b53d10_32 *)sub_144f97130(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 0xc2cefc39;
        sub_141a65f50(v1, a1, 40, 8);
    }
    v2 = local_18;
    *(ptr_u *)&g_1498c41d8 = v1;
    sub_144fd9d80(v2);
    return;
}

void sub_145b53d90(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1 - a2;
    *(uint64_u *)&g_14abce178 = sub_141d6e620(a1, a2 != 0, v1);
    v2 = (a1 + 0xffffffffffe00000) >> 16;
    *(uint64_u *)&g_14abce180 = v2;
    *(v256_u *)&g_14abce188 = v256(0x0, 0x200000, 0x0, 0x200000);
    *(uint64_u *)&g_14abce1a8 = a2 >> 16;
    *(uint64_u *)&g_14abce1b0 = v1;
    v3 = (void *)sub_144f97130(v2 + 1);
    *(ptr_u *)&g_14abce1b8 = v3;
    memset(v3, 0, v2);
    *(uint8_t *)(v3 + v2) = 255;
    return;
}
