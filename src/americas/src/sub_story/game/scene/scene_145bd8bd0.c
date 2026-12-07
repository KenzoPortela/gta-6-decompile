#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd8bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_1455c5c60.h"
#include "americas/src/sub_story/game/network/network_1455c5d20.h"
#include "americas/src/sub_story/game/network/network_1455c5d70.h"

void sub_145bd8bd0(void)
{
    uint128_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_1492dd4b8;
    v2 = *(uint32_u *)&g_1492dd4b4 & 0xfef19fa3;
    v3 = *(uint32_u *)&g_1492dd4dc;
    *(uint128_t *)&g_1492dd4a0 = ~*(uint128_t *)&g_1492dd4a0 & u128(0x1f77ca4b8b51, 0xfb8f7bde2cc13dfd);
    v4 = *(uint32_u *)&g_1492dd4d0 & 0xfffeffff;
    *(uint128_t *)&g_1492dd4b0 = v_shuffle64x2(insert128(*(uint128_t *)&g_1492dd4b0, v2, 32, 32), v_shuffle64x2(v1, v1, 0, 0) & 0x1bf8f7f7f6ff, 0, 2) ^ u128(0x1bf8f7f7f6ff, 0xfef19fa3ffffffff);
    *(uint128_t *)&g_1492dd4c0 = ~*(uint128_t *)&g_1492dd4c0 & u128(0xc9f3dfdfffe, 0xc77fe4fddf7fce32);
    v5 = *(uint64_u *)&g_1492dd4d4;
    *(uint128_t *)&g_1492dd4d0 = insert128(v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 1, 1), v4, 4, 1, 2, 3), v3 & 0x17ff, 96, 32) ^ u128(0x17ffffffffff, 0xfffffffffffeffff);
    *(uint128_t *)&g_1492dd4e0 = ~*(uint128_t *)&g_1492dd4e0 & u128(0x1fffffbfffff, 0xfffeff7ffbbfffcf);
    ((void (*)(FD_ANYARGS))sub_145bd8ca0)((uint8_t)v3); return;
}

void sub_145bd8ca0(void)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146178660;
    v2 = *(v256_t *)&g_146178680;
    *(v256_t *)&g_1492dd500 = *(v256_t *)&g_146178640;
    *(v256_t *)&g_1492dd520 = v1;
    v3 = *(v256_t *)&g_1461786a0;
    *(v256_t *)&g_1492dd540 = v2;
    *(v256_t *)&g_1492dd560 = v3;
    *(uint64_u *)&g_1492dd580 = 0x400000003f866666;
    *(uint32_u *)&g_1492dd588 = 0x40000000;
    return;
}
