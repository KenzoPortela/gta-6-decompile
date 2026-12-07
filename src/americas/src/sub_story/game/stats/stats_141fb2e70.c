#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5b90.h"
#include "americas/src/sub_story/game/animation/animation_145b92530.h"

void sub_141fb2e70(void)
{
    v256_t v1;
    uint64_t v2;

    *(uint8_t *)&g_147b94518 = 0;
    *(uint128_u *)&g_147b94548 = 0;
    v1 = *(v256_t *)&g_146162f80;
    *(uint64_u *)&g_147b94558 = 0;
    *(uint32_u *)&g_147b94568 = 0xfffffff;
    *(uint8_t *)&g_147b94590 = 1;
    *(uint8_t *)&g_147b94594 = 1;
    *(v256_u *)&g_147b94598 = v1;
    *(v256_u *)&g_147b945b8 = *(v256_t *)&g_146162fa0;
    *(uint64_u *)&g_147b945d8 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_147b945d8 + 8) = 0x3f800000;
    *(uint64_u *)&g_147b945e8 = 0;
    v2 = 0;
    do {
        *(uint8_t *)(g_147b945f0 + v2) = 0;
        *(uint64_u *)(g_147b945f4 + v2) = 0x41200000;
        *(uint64_u *)(g_147b945fc + v2) = 0xffffffff00000000;
        *(uint64_u *)(g_147b94604 + v2) = 0x3f8000003f800000;
        *(uint64_u *)(g_147b94604 + v2 + 8) = 0;
        *(uint64_u *)(g_147b94614 + v2) = 0xffffffff00000000;
        *(uint64_u *)(g_147b9461c + v2) = 0x3f8000003f800000;
        *(uint64_u *)(g_147b9461c + v2 + 8) = 0;
        *(uint64_u *)(g_147b9462c + v2) = 0xffffffff00000000;
        *(uint64_u *)(g_147b94634 + v2) = 0x3f8000003f800000;
        *(uint64_u *)(g_147b94634 + v2 + 8) = 0;
        *(uint32_u *)(g_147b94644 + v2) = 0;
        v2 = v2 + 88;
    } while (v2 != 1408);
    *(uint8_t *)&g_147b94b70 = 0;
    *(uint32_u *)&g_147b94b74 = 0xffffffff;
    *(uint64_u *)&g_147b94b78 = 0x3f8000003f800000;
    *(uint128_u *)&g_147b94b80 = 0;
    *(uint128_u *)&g_147b94b89 = 0;
    *(uint32_u *)&g_147b94b9c = 0xffffffff;
    *(uint64_u *)&g_147b94ba0 = 0x3f8000003f800000;
    *(uint128_u *)&g_147b94ba8 = 0;
    *(uint128_u *)&g_147b94bb1 = 0;
    *(uint32_u *)&g_147b94bc4 = 0xffffffff;
    *(uint64_u *)&g_147b94bc8 = 0x3f8000003f800000;
    *(uint128_u *)&g_147b94bd0 = 0;
    *(uint128_u *)&g_147b94bd9 = 0;
    *(uint32_u *)&g_147b94bec = 0xffffffff;
    *(uint64_u *)&g_147b94bf0 = 0x3f8000003f800000;
    *(uint128_u *)&g_147b94bf8 = 0;
    *(uint64_u *)&g_147b94c08 = 0;
    *(uint64_u *)&g_147b94c10 = 0x3f80000040800000;
    *(uint8_t *)&g_147b94c18 = 0;
    *(uint64_u *)&g_147b94c1c = 0x4348000040800000;
    *(uint64_u *)&g_147b94c24 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94c24 + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94c34 = 0;
    *(uint64_u *)&g_147b94c38 = 0x4348000040800000;
    *(uint64_u *)&g_147b94c40 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94c40 + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94c50 = 0;
    *(uint64_u *)&g_147b94c54 = 0x4348000040800000;
    *(uint64_u *)&g_147b94c5c = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94c5c + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94c6c = 0;
    *(uint64_u *)&g_147b94c70 = 0x4348000040800000;
    *(uint64_u *)&g_147b94c78 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94c78 + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94c88 = 0;
    *(uint64_u *)&g_147b94c8c = 0x4348000040800000;
    *(uint64_u *)&g_147b94c94 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94c94 + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94ca4 = 0;
    *(uint64_u *)&g_147b94ca8 = 0x4348000040800000;
    *(uint64_u *)&g_147b94cb0 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94cb0 + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94cc0 = 0;
    *(uint64_u *)&g_147b94cc4 = 0x4348000040800000;
    *(uint64_u *)&g_147b94ccc = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94ccc + 8) = 0xffffffff3f800000;
    *(uint8_t *)&g_147b94cdc = 0;
    *(uint64_u *)&g_147b94ce0 = 0x4348000040800000;
    *(uint64_u *)&g_147b94ce8 = 0x13f000000;
    *(uint64_u *)((void *)&g_147b94ce8 + 8) = 0xffffffff3f800000;
    ((void (*)(FD_ANYARGS))sub_145b92530)(&g_147b94594, 0); return;
}
