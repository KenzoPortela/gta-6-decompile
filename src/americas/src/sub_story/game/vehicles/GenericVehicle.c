#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/GenericVehicle.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/scene/scene_140954460.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90a60.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bf1d70.h"

void sub_141e70010(void)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2, v5, v8;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_116[14];
    uint128_t local_108;
    uint8_t local_f8[37];
    uint8_t local_d0[37];
    uint8_t local_a8[37];
    uint8_t local_80[37];

    sub_145bf1d70();
    sub_141b37510(600, &g_14765f6a0, 2);
    local_120 = 0xff191919;
    *(ptr_u *)local_a8 = &local_120;
    local_11c = 0xffff0000;
    *(ptr_u *)local_80 = &local_11c;
    *(ptr_u *)local_d0 = &local_128;
    local_128 = 0xffffffff;
    *(ptr_u *)local_f8 = &local_124;
    local_124 = 0xff000000;
    *(uint64_u *)&local_80[8] = 4;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_a8[8] = 4;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint128_u *)&local_d0[16] = 0;
    *(uint64_u *)&local_f8[8] = 4;
    *(uint128_u *)&local_f8[16] = 0;
    *(uint64_u *)&local_80[29] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_d0[29] = 0;
    *(uint64_u *)&local_f8[29] = 0;
    sub_14501f4a0(local_116, 28, 1, 1, 1, 0, 255, 1, 1);
    local_108 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)&g_147663c68 = sub_145204e60(0xf244536df586b603, local_116, 0, 2, local_a8, 8, 0, &local_108, *(uint64_u *)local_138, __unset(stack_50));
    local_108 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)&g_147663c70 = sub_145204e60(0x343a872806b253d8, local_116, 0, 2, local_80, 8, 0, &local_108, *(uint64_u *)local_138, __unset(stack_50));
    local_108 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)&g_147663c80 = sub_145204e60(0x3eb2f795d1a81bc6, local_116, 0, 2, local_d0, 8, 0, &local_108, *(uint64_u *)local_138, __unset(stack_50));
    local_108 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)&g_147663c78 = sub_145204e60(0xbe88ee8eeeeec7ec, local_116, 0, 2, local_f8, 8, 0, &local_108, *(uint64_u *)local_138, __unset(stack_50));
    sub_141f90a60();
    if (*(uint32_u *)&g_14765f9dc != 0) {
        v1 = (void *)&g_14765fa6c;
        v2 = 0;
        do {
            *(uint32_u *)(v1 - 140) = 0;
            *(uint16_u *)(v1 - 136) = 0xffff;
            *(uint64_u *)(v1 - 132) = 0;
            *(v256_u *)(v1 - 76) = v256(0, 0, 0, 0);
            v3 = v1 - 21;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0x7f;
            *(uint128_u *)(v1 - 92) = 0;
            *(uint32_u *)(v1 - 26) = 0xffff;
            *(uint32_u *)(v1 - 44) = 0x80000000;
            *(uint8_t *)(v1 - 19) = 0;
            *(uint32_u *)(v1 - 124) = 0;
            v4 = v1 - 22;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xc8;
            *(uint64_u *)(v1 - 116) = 0;
            *(uint64_u *)(v1 - 100) = 0;
            sub_144e3af50(v1 - 104);
            sub_144fefc30(v1 - 108);
            *(uint16_u *)(v1 - 18) = 0xffff;
            *(uint32_u *)(v1 - 16) = 0;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0x3f;
            *(uint16_u *)(v1 - 12) = 0xffff;
            v2 = v2 + 1;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0x80) + 1;
            *(uint64_u *)(v1 - 36) = 0;
            *(uint8_t *)v1 = 0;
            *(uint32_u *)(v1 - 4) = 0;
            v1 = v1 + 144;
        } while (v2 < *(uint32_u *)&g_14765f9dc);
    }
    sub_145894e60();
    v5 = 0;
    do {
        *(uint32_u *)(g_147660be8 + v5) = 0;
        *(uint16_u *)(g_147660bec + v5) = 0xffff;
        *(uint64_u *)(g_147660bf0 + v5) = 0;
        *(v256_u *)(g_147660c28 + v5) = v256(0, 0, 0, 0);
        v6 = (void *)g_147660c5f + v5;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x7f;
        *(uint128_u *)(g_147660c18 + v5) = 0;
        *(uint32_u *)(g_147660c5a + v5) = 0xffff;
        *(uint32_u *)(g_147660c48 + v5) = 0x80000000;
        *(uint8_t *)(g_147660c61 + v5) = 0;
        *(uint32_u *)(g_147660bf8 + v5) = 0;
        v7 = (void *)g_147660c5e + v5;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xc8;
        *(uint64_u *)(g_147660c00 + v5) = 0;
        *(uint64_u *)(g_147660c10 + v5) = 0;
        sub_144e3af50((void *)&g_147660c0c + v5);
        sub_144fefc30((void *)&g_147660c08 + v5);
        *(uint16_u *)(g_147660c62 + v5) = 0xffff;
        *(uint32_u *)(g_147660c64 + v5) = 0;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0x3f;
        *(uint16_u *)(g_147660c68 + v5) = 0xffff;
        *(uint8_t *)v6 = (*(uint8_t *)v6 & 0x80) + 1;
        *(uint64_u *)(g_147660c50 + v5) = 0;
        *(uint8_t *)(g_147660c74 + v5) = 0;
        *(uint32_u *)(g_147660c70 + v5) = 0;
        v5 = v5 + 144;
    } while (v5 != 1440);
    *(uint64_u *)&g_147663ba0 = 0x1d0000001c;
    *(uint64_u *)((void *)&g_147663ba0 + 8) = 0x40000000400;
    *(uint32_u *)&g_147663b80 = 0xfd2bc1fd;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "GenericVehicle",   &v8);
    *(uint64_u *)&g_147663b78 = v8;
    *(uint16_u *)&g_147663bf0 = 44;
    *(uint8_t *)&g_147663be7 = *(uint8_t *)&g_147663be7 | 0x40;
    return;
}
