#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42df0.h"

void sub_145c42820(void)
{
    uint16_t v1, v3;
    uint8_t v2;

    v1 = *(uint16_u *)&g_149c3d7e6;
    v2 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_1484dca28 = 771;
    *(uint8_t *)&g_1484dca2a = 1;
    *(uint64_u *)&g_1484dca2b = 0;
    *(uint8_t *)&g_1484dca33 = 0;
    *(uint32_u *)&g_1484dca34 = 257;
    *(uint16_u *)&g_1484dca4c = 771;
    *(uint8_t *)&g_1484dca4e = 1;
    *(uint64_u *)&g_1484dca4f = 0;
    *(uint8_t *)&g_1484dca57 = 0;
    *(uint32_u *)&g_1484dca58 = 257;
    *(uint16_u *)&g_1484dca70 = 771;
    *(uint8_t *)&g_1484dca72 = 1;
    *(uint64_u *)&g_1484dca73 = 0;
    *(uint8_t *)&g_1484dca7b = 0;
    *(uint32_u *)&g_1484dca7c = 257;
    *(uint16_u *)&g_1484dca94 = 771;
    *(uint8_t *)&g_1484dca96 = 1;
    *(uint8_t *)&g_1484dca9f = 0;
    *(uint64_u *)&g_1484dca97 = 0;
    *(uint32_u *)&g_1484dcaa0 = 257;
    *(uint16_u *)&g_1484dcab8 = 771;
    *(uint8_t *)&g_1484dcaba = 1;
    *(uint64_u *)&g_1484dcabb = 0;
    *(uint8_t *)&g_1484dcac3 = 0;
    *(uint32_u *)&g_1484dcac4 = 257;
    *(uint16_u *)&g_1484dcadc = 771;
    *(uint8_t *)&g_1484dcade = 1;
    *(uint64_u *)&g_1484dcadf = 0;
    *(uint8_t *)&g_1484dcae7 = 0;
    *(uint32_u *)&g_1484dcae8 = 257;
    *(uint16_u *)&g_1484dcb00 = 771;
    *(uint8_t *)&g_1484dcb02 = 1;
    *(uint64_u *)&g_1484dcb03 = 0;
    *(uint8_t *)&g_1484dcb0b = 0;
    *(uint32_u *)&g_1484dcb0c = 257;
    *(uint16_u *)&g_1484dcb24 = 771;
    v3 = *(uint16_u *)&g_149c3d7e8;
    *(uint8_t *)&g_1484dcb26 = 1;
    *(uint8_t *)&g_1484dcb2f = 0;
    *(uint64_u *)&g_1484dcb27 = 0;
    *(uint32_u *)&g_1484dcb30 = 257;
    *(uint16_u *)&g_1484dcb48 = v3;
    *(uint16_u *)&g_1484dcb4a = v1;
    *(uint8_t *)&g_1484dcb4c = v2;
    *(uint8_t *)&g_1484dcb4d = 0;
    *(uint16_u *)&g_1484dcb4e = v3;
    *(uint16_u *)&g_1484dcb50 = v1;
    *(uint8_t *)&g_1484dcb52 = v2;
    *(uint8_t *)&g_1484dcb53 = 0;
    *(uint16_u *)&g_1484dcb54 = v3;
    *(uint16_u *)&g_1484dcb56 = v1;
    *(uint8_t *)&g_1484dcb58 = v2;
    *(uint8_t *)&g_1484dcb59 = 0;
    *(uint16_u *)&g_1484dcb5a = v3;
    *(uint16_u *)&g_1484dcb5c = v1;
    *(uint8_t *)&g_1484dcb5e = v2;
    *(uint8_t *)&g_1484dcb5f = 0;
    *(uint16_u *)&g_1484dcb60 = v3;
    *(uint16_u *)&g_1484dcb62 = v1;
    *(uint8_t *)&g_1484dcb64 = v2;
    *(uint8_t *)&g_1484dcb65 = 0;
    *(uint16_u *)&g_1484dcb66 = v3;
    *(uint16_u *)&g_1484dcb68 = v1;
    *(uint8_t *)&g_1484dcb6a = v2;
    *(uint8_t *)&g_1484dcb6b = 0;
    *(uint16_u *)&g_1484dcb6c = v3;
    *(uint16_u *)&g_1484dcb6e = v1;
    *(uint8_t *)&g_1484dcb70 = v2;
    *(uint8_t *)&g_1484dcb71 = 0;
    *(uint16_u *)&g_1484dcb72 = v3;
    *(uint16_u *)&g_1484dcb74 = v1;
    *(uint8_t *)&g_1484dcb76 = v2;
    *(uint8_t *)&g_1484dcb77 = 0;
    *(uint16_u *)&g_1484dcb78 = v3;
    *(uint16_u *)&g_1484dcb7a = v1;
    *(uint8_t *)&g_1484dcb7c = v2;
    *(uint8_t *)&g_1484dcb7d = 0;
    *(uint16_u *)&g_1484dcb7e = v3;
    *(uint16_u *)&g_1484dcb80 = v1;
    *(uint8_t *)&g_1484dcb82 = v2;
    *(uint8_t *)&g_1484dcb83 = 0;
    *(uint16_u *)&g_1484dcb84 = v3;
    *(uint16_u *)&g_1484dcb86 = v1;
    *(uint8_t *)&g_1484dcb88 = v2;
    *(uint8_t *)&g_1484dcb89 = 0;
    *(uint16_u *)&g_1484dcb8a = v3;
    *(uint16_u *)&g_1484dcb8c = v1;
    *(uint8_t *)&g_1484dcb8e = v2;
    *(uint8_t *)&g_1484dcb8f = 0;
    *(uint16_u *)&g_1484dcb90 = v3;
    *(uint16_u *)&g_1484dcb92 = v1;
    *(uint8_t *)&g_1484dcb94 = v2;
    *(uint8_t *)&g_1484dcb95 = 0;
    *(uint16_u *)&g_1484dcb96 = v3;
    *(uint16_u *)&g_1484dcb98 = v1;
    *(uint8_t *)&g_1484dcb9a = v2;
    *(uint8_t *)&g_1484dcb9b = 0;
    *(uint16_u *)&g_1484dcb9c = v3;
    *(uint16_u *)&g_1484dcb9e = v1;
    *(uint8_t *)&g_1484dcba0 = v2;
    *(uint8_t *)&g_1484dcba1 = 0;
    *(uint16_u *)&g_1484dcba2 = v3;
    *(uint16_u *)&g_1484dcba4 = v1;
    *(uint8_t *)&g_1484dcba6 = v2;
    *(uint8_t *)&g_1484dcba7 = 0;
    *(uint128_u *)&g_1484dcba8 = *(uint128_u *)&g_1484dcba8 & u128(0xffffffe0ffffffe0, 0xffffffe0ffffffe0);
    *(uint8_t *)&g_1484dcbb8 = *(uint8_t *)&g_1484dcbb8 & 0xe0;
    *(uint64_u *)&g_1484dcc10 = 0;
    *(v256_u *)&g_1484dcbf0 = v256(0, 0, 0, 0);
    memset(&g_1484dcc30, 0, 448);
    sub_145c42df0(&g_1484dce40);
    sub_145c42df0(&g_1484dd420);
    *(uint16_u *)&g_1484dda01 = 0;
    *(uint32_u *)&g_1484ddbb8 = 0;
    *(uint64_u *)&g_1484ddcb0 = 0x1ffff0001ffff;
    *(uint64_u *)((void *)&g_1484ddcb0 + 8) = 0x1ffff0001ffff;
    *(uint32_u *)&g_1484ddf10 = 0;
    *(uint32_u *)&g_1484ddf20 = 0x1000101;
    *(uint16_u *)&g_1484ddf24 = 0;
    *(uint8_t *)&g_1484ddf26 = 1;
    *(uint64_u *)&g_1484ddf28 = 0x3d4ccccd40500000;
    *(uint64_u *)((void *)&g_1484ddf28 + 8) = 0x439600003f000000;
    *(uint32_u *)&g_1484ddf38 = 0x41f00000;
    *(uint8_t *)&g_1484ddf3c = 0;
    sub_1451d17a0(&g_1484ddf40);
    *(uint32_u *)&g_1484de780 = 6358;
    *(uint8_t *)&g_1484de784 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&g_1484de7da = 0;
    }
    sub_1451d17a0(&g_1484dfab0);
    sub_1451d17a0(&g_1484e01e0);
    sub_1451d17a0(&g_1484e0910);
    *(uint8_t *)&g_1484e1050 = 0;
    sub_1451d17a0(&g_1484e1070);
    *(uint8_t *)&g_1484e17b0 = 0;
    sub_1451d17a0(&g_1484e17d0);
    *(uint8_t *)&g_1484e1f10 = 0;
    sub_1451d17a0(&g_1484e1f30);
    *(uint8_t *)&g_1484e2670 = 0;
    *(uint64_u *)&g_1484e27c0 = 0;
    *(v256_u *)&g_1484e2934 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2954 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2974 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2994 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e29b4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e29d4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2ac0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2a00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2a20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2a40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2a60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2a80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2aa0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2ad4 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1484e2af4 = 0x3f800000;
    *(uint8_t *)&g_1484e2af8 = 0;
    *(v256_u *)&g_1484e2c40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2c28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2c08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2be8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2bc8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2ba8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1484e2b88 = v256(0, 0, 0, 0);
    sub_1451d17a0(&g_1484e2e10);
    sub_1451d17a0(&g_1484e3540);
    sub_1451d17a0(&g_1484e3c70);
    *(uint8_t *)&g_1484e43b0 = 0;
    sub_1451d17a0(&g_1484e43d0);
    *(uint8_t *)&g_1484e4b10 = 0;
    sub_1451d17a0(&g_1484e4b30);
    *(uint8_t *)&g_1484e5270 = 0;
    sub_1451d17a0(&g_1484e5290);
    memset(&g_1484dc9c0, 0, 0x4b0e0);
    *(uint32_u *)&g_1484de780 = 6358;
    return;
}
