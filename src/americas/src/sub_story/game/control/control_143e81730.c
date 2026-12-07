#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/peds/peds_140f51c90.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143e81730(void)
{
    *(uint128_t *)&g_1498f70c0 = 0;
    *(v256_u *)&g_1498f7120 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1498f7140 = 0xffffffff;
    *(uint128_u *)&g_1498f7148 = 0;
    *(v256_u *)&g_1498f71a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1498f71c8 = 0xffffffff;
    *(uint128_t *)&g_1498f71d0 = 0;
    *(v256_u *)&g_1498f7230 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1498f7250 = 0xffffffff;
    *(uint128_u *)&g_1498f7258 = 0;
    *(v256_u *)&g_1498f72b8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1498f72d8 = 0xffffffff;
    *(uint128_t *)&g_1498f72e0 = 0;
    *(v256_u *)&g_1498f7340 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1498f7360 = 0xffffffff;
    atexit(sub_143e81a90);
    *(uint32_u *)&g_1498f7370 = 0xffffffff;
    *(uint64_u *)&g_1498f7378 = 0;
    *(uint32_u *)&g_1498f7380 = 0xffffffff;
    *(uint64_u *)&g_1498f7388 = 0;
    *(uint32_u *)&g_1498f7390 = 0xffffffff;
    *(uint64_u *)&g_1498f7398 = 0;
    *(uint32_u *)&g_1498f73a0 = 0xffffffff;
    *(uint64_u *)&g_1498f73a8 = 0;
    *(uint32_u *)&g_1498f73b0 = 0xffffffff;
    *(uint64_u *)&g_1498f73b8 = 0;
    *(uint32_u *)&g_1498f73c0 = 0xffffffff;
    *(uint64_u *)&g_1498f73c8 = 0;
    *(uint32_u *)&g_1498f73d0 = 0xffffffff;
    *(uint64_u *)&g_1498f73d8 = 0;
    *(uint32_u *)&g_1498f73e0 = 0xffffffff;
    *(uint64_u *)&g_1498f73e8 = 0;
    *(uint32_u *)&g_1498f73f0 = 0xffffffff;
    *(uint64_u *)&g_1498f73f8 = 0;
    *(uint32_u *)&g_1498f7400 = 0xffffffff;
    *(uint64_u *)&g_1498f7408 = 0;
    *(uint32_u *)&g_1498f7410 = 0xffffffff;
    *(uint64_u *)&g_1498f7418 = 0;
    *(uint32_u *)&g_1498f7420 = 0xffffffff;
    *(uint64_u *)&g_1498f7428 = 0;
    *(uint32_u *)&g_1498f7430 = 0xffffffff;
    *(uint64_u *)&g_1498f7438 = 0;
    *(uint32_u *)&g_1498f7440 = 0xffffffff;
    *(uint64_u *)&g_1498f7448 = 0;
    *(uint32_u *)&g_1498f7450 = 0xffffffff;
    *(uint64_u *)&g_1498f7460 = 0;
    *(uint32_u *)&g_1498f7468 = 0;
    *(uint64_u *)&g_1498f7458 = 0;
    *(uint64_u *)&g_1498f74d0 = 0;
    *(uint128_t *)&g_1498f74c0 = 0;
    *(uint32_u *)&g_1498f74d8 = 0xffffffff;
    *(uint8_t *)&g_1498f74f0 = 0;
    *(uint64_u *)&g_1498f74e8 = 0;
    *(uint128_u *)&g_1498f7504 = 0;
    *(uint128_u *)&g_1498f74f8 = 0;
    *(uint64_u *)&g_1498f7578 = 0;
    *(uint128_u *)&g_1498f7568 = 0;
    *(uint32_u *)&g_1498f7580 = 0xffffffff;
    *(uint8_t *)&g_1498f7598 = 0;
    *(uint64_u *)&g_1498f7590 = 0;
    *(uint128_u *)&g_1498f75ac = 0;
    *(uint128_t *)&g_1498f75a0 = 0;
    *(uint64_u *)&g_1498f7620 = 0;
    *(uint128_t *)&g_1498f7610 = 0;
    *(uint32_u *)&g_1498f7628 = 0xffffffff;
    *(uint8_t *)&g_1498f7640 = 0;
    *(uint64_u *)&g_1498f7638 = 0;
    *(uint128_u *)&g_1498f7654 = 0;
    *(uint128_u *)&g_1498f7648 = 0;
    *(uint64_u *)&g_1498f76c8 = 0;
    *(uint128_u *)&g_1498f76b8 = 0;
    *(uint32_u *)&g_1498f76d0 = 0xffffffff;
    *(uint8_t *)&g_1498f76e8 = 0;
    *(uint64_u *)&g_1498f76e0 = 0;
    *(uint128_u *)&g_1498f76fc = 0;
    *(uint128_t *)&g_1498f76f0 = 0;
    *(uint64_u *)&g_1498f7770 = 0;
    *(uint128_t *)&g_1498f7760 = 0;
    *(uint32_u *)&g_1498f7778 = 0xffffffff;
    *(uint8_t *)&g_1498f7790 = 0;
    *(uint64_u *)&g_1498f7788 = 0;
    *(uint128_u *)&g_1498f7798 = 0;
    atexit(sub_143e81c10);
    *(uint64_u *)&g_1498f77b0 = 127;
    *(uint64_u *)&g_1498f77a8 = 0xffffffff00000000;
    *(uint32_u *)&g_1498f77b8 = 0;
    *(uint32_u *)&g_1498f77c4 = 1000;
    *(uint128_u *)&g_1498f77c8 = 0;
    atexit(sub_143e81d60);
    *(uint128_u *)&g_1498f77d8 = 0;
    atexit(sub_143e81de0);
    *(uint128_u *)&g_1498f77e8 = 0;
    atexit(sub_143e81e60);
    *(uint128_u *)&g_1498f77f8 = 0;
    atexit(sub_143e81ee0);
    *(uint128_u *)&g_1498f7808 = 0;
    atexit(sub_143e81f60);
    *(uint128_u *)&g_1498f7818 = 0;
    atexit(sub_143e822a0);
    *(uint128_u *)&g_1498f7830 = 0;
    atexit(sub_143e82320);
    *(uint128_u *)&g_1498f7870 = 0;
    atexit(sub_143e823a0);
    sub_140f51c90(&g_1498f7880);
    return atexit(sub_143e82420);
}
