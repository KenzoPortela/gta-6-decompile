#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_1406d3110.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1406d2e80_0 *sub_1406d2e80(struct s_1406d2e80_0 *a1, void *a2, struct s_140a51600_1 *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t local_34;

    sub_1406d3150(a1);
    sub_1406d3110((void *)a1 + 1600);
    *(v256_u *)((void *)a1 + 1672) = v256(0, 0, 0, 0);
    a1->f0x6a8_32 = 0;
    a1->f0x680_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)((void *)a1 + 1712) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1728) = v256(0, 0, 0, 0);
    a1->f0x6e0_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 1764) = 0;
    *(uint128_u *)((void *)a1 + 1776) = 0;
    a1->f0x700_32 = 0xffffff;
    a1->f0x78c_8 = 0;
    *(uint128_u *)((void *)a1 + 1800) = 0;
    a1->f0x718_32 = 0;
    *(uint128_t *)((void *)a1 + 1824) = 0;
    a1->f0x730_8 = 0;
    *(uint128_u *)((void *)a1 + 1848) = 0;
    a1->f0x748_8 = 0;
    a1->f0x760_32 = 0;
    *(uint128_t *)((void *)a1 + 1872) = 0;
    a1->f0x780_64 = 0;
    *(uint128_t *)((void *)a1 + 1904) = 0;
    sub_144fdb460((void *)a1 + 1664);
    sub_140a51600((void *)a1 + 1664, a3);
    sub_140450170((void *)a1 + 1952);
    sub_140450170((void *)a1 + 2052);
    a1->f0x890_64 = (uint64_t)a2;
    a1->f0x8a0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8b4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8b8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8c0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8c4_32 = 0;
    }
    a1->f0x8c8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8cc_32 = 0;
    }
    a1->f0x8d0_32 = 0;
    a1->f0x8dc_32 = 0;
    local_34 = *(uint32_u *)a4;
    sub_1406d3250(a1, &local_34);
    return a1;
}
