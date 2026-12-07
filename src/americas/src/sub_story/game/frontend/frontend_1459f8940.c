#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

void sub_1459f8940(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1474e0280 = (void *)&g_1461a4d30;
    *(uint16_u *)&g_1474e02c4 = 0;
    *(uint128_t *)&g_1474e0300 = 0;
    *(uint64_u *)&g_1474e0310 = 127;
    *(uint32_u *)&g_1474e0324 = 1000;
    *(uint32_u *)&g_1474e0318 = 0;
    *(uint128_u *)&g_1474e0328 = 0;
    *(uint128_u *)&g_1474e0335 = 0;
    *(uint128_t *)&g_1474e0380 = 0;
    *(uint64_u *)&g_1474e0390 = 127;
    *(uint32_u *)&g_1474e0398 = 0;
    *(uint32_u *)&g_1474e03a4 = 1000;
    *(uint128_u *)&g_1474e03a8 = 0;
    *(uint128_u *)&g_1474e03b5 = 0;
    *(uint128_t *)&g_1474e0400 = 0;
    *(uint64_u *)&g_1474e0410 = 127;
    *(uint32_u *)&g_1474e0418 = 0;
    *(uint32_u *)&g_1474e0424 = 1000;
    *(uint128_u *)&g_1474e0428 = 0;
    *(uint128_u *)&g_1474e0435 = 0;
    *(uint128_t *)&g_1474e0480 = 0;
    *(uint64_u *)&g_1474e0490 = 127;
    *(uint32_u *)&g_1474e0498 = 0;
    *(uint32_u *)&g_1474e04a4 = 1000;
    *(uint128_u *)&g_1474e04a8 = 0;
    *(uint128_u *)&g_1474e04b5 = 0;
    *(uint128_t *)&g_1474e0500 = 0;
    *(uint64_u *)&g_1474e0510 = 127;
    *(uint32_u *)&g_1474e0518 = 0;
    *(uint32_u *)&g_1474e0524 = 1000;
    *(uint128_u *)&g_1474e0528 = 0;
    *(uint128_u *)&g_1474e0535 = 0;
    *(uint128_t *)&g_1474e0580 = 0;
    *(uint64_u *)&g_1474e0590 = 127;
    *(uint32_u *)&g_1474e0598 = 0;
    *(uint32_u *)&g_1474e05a4 = 1000;
    *(uint128_u *)&g_1474e05a8 = 0;
    *(uint128_u *)&g_1474e05b5 = 0;
    *(uint128_t *)&g_1474e0600 = 0;
    *(uint64_u *)&g_1474e0610 = 127;
    *(uint32_u *)&g_1474e0618 = 0;
    *(uint32_u *)&g_1474e0624 = 1000;
    *(uint128_u *)&g_1474e0628 = 0;
    *(uint128_u *)&g_1474e0635 = 0;
    *(uint128_t *)&g_1474e0680 = 0;
    *(uint64_u *)&g_1474e0690 = 127;
    *(uint32_u *)&g_1474e0698 = 0;
    *(uint32_u *)&g_1474e06a4 = 1000;
    *(uint128_u *)&g_1474e06a8 = 0;
    *(uint128_u *)&g_1474e06b5 = 0;
    *(v256_t *)&g_1474e0700 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        memset(&g_1474e0720, 0, 416);
    }
    memset(&g_1474e08d8, 0, 416);
    *(uint128_t *)&g_1474e08c0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e08d8, 0, 416);
    }
    memset(&g_1474e0a78, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e0a78, 0, 416);
    }
    memset(&g_1474e0c18, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e0c18, 0, 416);
    }
    memset(&g_1474e0db8, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e0db8, 0, 416);
    }
    memset(&g_1474e0f58, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e0f58, 0, 416);
    }
    memset(&g_1474e10f8, 0, 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        memset(&g_1474e10f8, 0, 416);
    }
    *(uint128_u *)&g_1474e1298 = 0;
    return;
}
