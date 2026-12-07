#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1451d1b40(struct s_1451d1b40_0 *a1, struct s_1451d1b40_1 *a2)
{
    uint128_t xmm5;
    uint128_t v1, v2, v3, v4;
    void *v5, *v7;
    uint64_t v6;

    *(uint128_u *)&a1->f0x718_64 = *(uint128_u *)a2;
    v1 = a1->f0x718_64;
    a1->f0x728_64 = a2->f0x10_64;
    v2 = v_ftosi_rtz32x4(v_fadd32x4((uint128_t)a1->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v3 = v_ashr32x4(v2, 1);
    v4 = insert128(xmm5, as_u32((float)((int32_t)-(uint32_t)(v2 >> 32) >> 1)), 0, 32);
    *(uint128_t *)((void *)a1 + 512) = v_shuffle32x4(0, v_sitof32x4(v3), 4, 1, 2, 3);
    *(uint128_t *)((void *)a1 + 528) = v_shuffle32x4(v4, v4, -1, 4, -1, -1);
    *(uint128_t *)((void *)a1 + 560) = v_shuffle32x4(v_shuffle32x4(v_sitof32x4(v_add32x4(v3, v_ftosi_rtz32x4(v_fadd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000))))), (uint128_t)a1->f0x728_32, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4776;
    if (__builtin_expect(!!(*(uint64_u *)v6 == 0), 1)) {
        return (uint64_t)v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(v5 + 4792) == (uint64_t)a1) {
        v5 = *(ptr_u *)v6;
        v7 = v5 + 0x12338;
        if ((((uint128_t)a2->f0x10_64 ^ (uint128_t)*(uint64_u *)(v5 + 0x12348)) | (*(uint128_u *)a2 ^ *(uint128_u *)v7)) != 0) {
            *(uint64_u *)(v5 + 0x12348) = a2->f0x10_64;
            *(uint128_u *)v7 = *(uint128_u *)a2;
            *(uint64_u *)(v5 + 0x12520) = ((uint32_t)((((uint128_t)*(uint64_u *)(v5 + 0x12348) ^ (uint128_t)*(uint64_u *)(v5 + 0x123c8)) | (*(uint128_u *)v7 ^ *(uint128_u *)(v5 + 0x123b8))) != 0) << 27) | (*(uint64_u *)(v5 + 0x12520) & 0xfffffffff7ffffff);
        }
    }
    return (uint64_t)v5;
}
