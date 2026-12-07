#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a42a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde20.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void sub_141a42a40(struct s_141a42a40_0 *a1)
{
    v256_t v1, v2;
    uint64_t v3, v6, v10, v11, v12, v14;
    void *v4, *v5, *v7, *v9;
    uint16_t v8;
    uint32_t v13;

    if ((a1->f0x16f4_8 & 1) != 0) {
        sub_1409997c0(a1);
    }
    sub_1400bde40(a1);
    a1->f0x16a0_64 = 0;
    a1->f0x1410_64 = 128;
    memset((void *)a1 + 5400, 0, 320);
    v1 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)((void *)a1 + 5720) = v2;
    *(v256_u *)((void *)a1 + 5752) = v2;
    a1->f0x1400_32 = 0;
    v3 = 38;
    do {
        v4 = (void *)a1 + v3;
        *(uint64_u *)(v4 - 38) = 0;
        *(uint32_u *)(v4 - 30) = 0x3fffff;
        *(uint128_u *)(v4 - 26) = 0;
        *(uint128_u *)(v4 - 16) = 0;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        v3 = v3 + 40;
    } while (v3 != 2598);
    v5 = (void *)a1 + 2598;
    a1->f0x1404_32 = 0;
    v6 = 0;
    do {
        v7 = v5 + v6;
        *(uint64_u *)(v7 - 38) = 0;
        *(uint32_u *)(v7 - 30) = 0x3fffff;
        *(uint128_u *)(v7 - 26) = 0;
        *(uint128_u *)(v7 - 16) = 0;
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
        v6 = v6 + 40;
    } while (v6 != 2560);
    v8 = a1->f0x1700_16;
    if (v8 != 0) {
        v9 = (void *)a1->f0x16f8_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(v9 + v11);
            if (v12 != 0) {
                sub_1427ba3d0(v12);
            }
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    a1->f0x1700_16 = 0;
    a1->f0x140c_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 5808) = v256(0, 0, 0, 0);
    if (a1->f0x16da_16 != 0) {
        memset(a1->f0x16d0_64, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)a1->f0x16d8_16 << 2);
        v13 = (uint32_t)a1->f0x16da_16 & 0x1f;
        v14 = a1->f0x16d0_64 + ((uint64_t)a1->f0x16d8_16 << 2) - 4;
        *(uint32_u *)v14 = *(uint32_u *)v14 & (-(int32_t)(v13 == 0) | ~shl32(0xffffffff, (uint8_t)v13));
    }
    a1->f0x16e0_64 = 0;
    a1->f0x16e8_64 = 0xff7fffff00000000;
    a1->f0x16f4_8 = a1->f0x16f4_8 & 0xfe;
    return;
}
