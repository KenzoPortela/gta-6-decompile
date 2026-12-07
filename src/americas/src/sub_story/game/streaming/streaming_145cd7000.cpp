#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_140a10550.h"
#include "americas/src/sub_story/game/peds/peds_140e81c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141393b60.h"
#include "americas/src/sub_story/game/system/system_141e1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/network/network_145b82dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c364a0.h"

void sub_145cd7000(void)
{
    uint64_t v1;

    ((struct class_146300820 *)((struct class_146300820 *)&g_1476af4e0))->ctor();
    v1 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
    *(ptr_u *)&g_1476af4e0 = (void *)&g_1463008d0;
    *(uint32_u *)&g_1476af4e8 = 4300;
    *(v256_u *)&g_1476af4f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476af508 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476af528 = 8192;
    *(uint8_t *)&g_1476af580 = 0;
    *(uint8_t *)&g_1476af5d0 = 0;
    *(v256_u *)&g_1476af52c = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476af54c = 0;
    *(uint128_u *)&g_1476af560 = 0;
    *(uint128_u *)&g_1476af588 = 0;
    *(uint64_u *)&g_1476af598 = 0;
    *(uint128_u *)&g_1476af5b0 = 0;
    *(uint32_u *)&g_1476af5d8 = 2048;
    *(ptr_u *)&g_1476af5e0 = (void *)&g_1476af5f0;
    *(uint32_u *)&g_1476af5e8 = 0;
    memset(&g_1476af5f0, v1, 8192);
    *(uint32_u *)&g_1476b15f0 = 512;
    *(ptr_u *)&g_1476b15f8 = (void *)&g_1476b1608;
    *(uint32_u *)&g_1476b1600 = 0;
    memset(&g_1476b1608, v1, 2048);
    *(uint32_u *)&g_1476b1e08 = 256;
    *(ptr_u *)&g_1476b1e10 = (void *)&g_1476b1e20;
    *(uint32_u *)&g_1476b1e18 = 0;
    memset(&g_1476b1e20, v1, 1024);
    *(uint32_u *)&g_1476b2220 = 16;
    *(v256_u *)&g_1476b2228 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b2240 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b2260 = 1024;
    *(uint8_t *)&g_1476b22b8 = 0;
    *(uint8_t *)&g_1476b2308 = 0;
    *(v256_u *)&g_1476b2264 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1476b2284 = 0;
    *(uint128_u *)&g_1476b2298 = 0;
    *(uint128_u *)&g_1476b22c0 = 0;
    *(uint64_u *)&g_1476b22d0 = 0;
    *(uint128_u *)&g_1476b22e8 = 0;
    *(uint32_u *)&g_1476b2310 = 32;
    *(ptr_u *)&g_1476b2318 = (void *)&g_1476b2328;
    *(uint32_u *)&g_1476b2320 = 0;
    *(v256_u *)&g_1476b2328 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_1476b2348 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_1476b2368 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&g_1476b2388 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(ptr_u *)&g_1476b23a8 = (void *)&g_146187b70;
    *(uint64_u *)&g_1476b23b8 = 0;
    *(uint32_u *)&g_1476b23c0 = 0;
    *(uint32_u *)&g_1476b25c8 = 0;
    *(uint32_u *)&g_1476b26d0 = 0;
    *(uint32_u *)&g_1476b26d8 = 0;
    *(uint64_u *)&g_1476b26e0 = 127;
    *(uint64_u *)&g_1476b26e8 = 127;
    *(uint8_t *)&g_1476b26f0 = 0;
    *(ptr_u *)&g_1476b23a8 = (void *)&g_146300dd8;
    *(uint128_u *)&g_1476b26fc = 0;
    *(v256_u *)&g_1476b2718 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476b2724 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1476b2748 = 0;
    *(uint128_u *)&g_1476b2754 = 0;
    *(uint8_t *)&g_1476b2764 = 1;
    *(uint64_u *)&g_1476b2778 = 0x4000000043480000;
    *(uint64_u *)(((char *)((void *)&g_1476b2778)) + 8) = 0x3f0000003e800000;
    *(uint32_u *)&g_1476b2788 = 0xe3a56b8;
    return;
}
