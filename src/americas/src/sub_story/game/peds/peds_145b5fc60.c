#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5fc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/stats/stats_1426c8b00.h"
#include "americas/src/sub_story/game/weapons/weapons_142704c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_145b5fc60(uint32_t a1)
{
    uint128_t xmm0;
    struct s_145b5fcf0_0 *v1;
    uint128_t v2;
    int64_t v3, v4;

    if (__builtin_expect(!!(a1 == 32), 1)) {
        return sub_145b5fe00(*(uint64_u *)&g_149e40e48);
    }
    if (a1 == 8) {
        v1 = (struct s_145b5fcf0_0 *)sub_144f97130(208);
        if (v1 != NULL) {
            sub_145b5fcf0(v1);
        }
        *(ptr_u *)&g_149e40e48 = v1;
        ((void (*)(FD_ANYARGS))sub_1419bce10)(0x15c5bf60,   &v2);
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        *(uint32_u *)&g_146a9c630 = v2;
        *(uint8_t *)&g_146a9c634 = (uint8_t)sub_1409d3e70(0x1ae4f6bc, v3);
        v4 = ((int32_t (*)(FD_ANYARGS))sub_1409d3e70)(0xf63f61f, v3,   &xmm0);
        *(uint8_t *)&g_146a9c635 = v4;
    }
    return xmm0;
}

struct s_145b5fcf0_0 *sub_145b5fcf0(struct s_145b5fcf0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xc_32 = 0;
    }
    sub_145b5fe00(a1);
    return a1;
}

uint128_t sub_145b5fe00(void *a1)
{
    *(v256_u *)(a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}
