#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145963b60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_141c82fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"

void sub_145963b60(void)
{
    uint128_t v1, v2, v3, v4, v5, v13, v14, v15, v16, v17;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v18;

    v1 = *(uint128_t *)&g_14760e760;
    v2 = *(uint128_t *)&g_14760e780;
    v3 = *(uint128_t *)&g_14760e7c0;
    v4 = *(uint128_t *)&g_14760e7e0;
    v5 = *(uint128_t *)&g_14760e820;
    v6 = *(uint64_u *)&g_14760e7b0;
    *(uint32_u *)&g_14760e800 = *(uint32_u *)&g_14760e800 | 0x80002;
    *(uint8_t *)&g_14760e84b = *(uint8_t *)&g_14760e84b | 0x20;
    v7 = *(uint64_u *)&g_14760e770;
    v8 = *(uint64_u *)&g_14760e790;
    v9 = *(uint64_u *)&g_14760e7d0;
    v10 = *(uint64_u *)&g_14760e7f0;
    v11 = *(uint64_u *)&g_14760e830;
    *(uint32_u *)&g_14929a4b4 = 0;
    v12 = ~v6;
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    sub_141c82fc0();
    *(uint128_t *)&g_14760e760 = ~v1 & u128(0xf7c773f93976ca70, 0xfb27fd0beb9ff8fb);
    v13 = ~v2 & u128(0x18399c66ee8db7ff, 0x5d992fd946f0736);
    *(uint64_u *)&g_14760e770 = ~v7 & 0x7f5f7fff3bff79a7;
    *(uint128_t *)&g_14760e780 = v13;
    v14 = v_eq32x4(v13, v13);
    v15 = v14 ^ *(uint128_u *)&g_14760e7a0;
    *(uint64_u *)&g_14760e790 = ~v8 & 0x43fede4bdfde8ffd;
    *(uint128_t *)&g_14760e7a0 = v15;
    *(uint64_u *)&g_14760e7b0 = v12 & 0x3fffffffffffffff;
    *(uint128_t *)&g_14760e7c0 = ~v3 & u128(0xfffffffff7fbffff, 0xfffffff7fffeffff);
    *(uint64_u *)&g_14760e7d0 = ~v9 & 0x7ffffdfffeffffdf;
    *(uint128_t *)&g_14760e7e0 = ~v4 & u128(0xfffeff9ffffffdff, 0xfeff7ffeffffffff);
    v16 = v14 ^ *(uint128_u *)&g_14760e800;
    v17 = v14 ^ *(uint128_u *)&g_14760e840;
    *(uint64_u *)&g_14760e7f0 = ~v10 & 0x7ca3a3b4e523f7fb;
    *(uint128_t *)&g_14760e800 = v16;
    *(uint128_t *)&g_14760e840 = v17;
    v18 = ~*(uint64_u *)&g_14760e850 & 0x7fffffffffffffff;
    *(uint64_u *)&g_14760e810 = ~*(uint64_u *)&g_14760e810 & 0x7fffffffffffffff;
    *(uint128_t *)&g_14760e820 = ~v5 & u128(0xefffffffffffff8f, 0xffffffff7ff9ffff);
    *(uint64_u *)&g_14760e850 = v18;
    *(uint64_u *)&g_14760e830 = ~v11 & 0x7ffffffffffffe7e;
    return;
}
