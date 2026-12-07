#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14359a8b0(void)
{
    uint64_t v1, v5;
    struct s_14359a8b0_35 *v2, *v7;
    void *v3;
    int16_t v4;
    uint8_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12378_16 != 0) {
        v2->f0x12378_16 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v3 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v3 = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (v2->f0x1236c_8 != 0) {
        v2->f0x1236c_8 = 0;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != 0) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v4 = *(uint16_u *)&g_148769b78;
    if (v2->f0x1236e_16 != v4) {
        v2->f0x1236e_16 = v4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v4) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 255) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    v5 = sub_140004810();
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((int32_t)v5 < 0), 0)) {
        if (v6 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
        }
        v5 = (v5 & 0xffffffffffffff00) | 2;
    } else if (v6 == 0) {
        sub_1455db994();
        v5 = (uint32_t)v5;
    }
    v7 = *(ptr_u *)v1;
    v7->f0x12741_8 = 0;
    v7->f0x12742_8 = v5;
    return;
}
