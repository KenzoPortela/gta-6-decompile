#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355b630(void)
{
    struct s_14355b630_35 *v1;
    void *v2;
    uint16_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1->f0x12378_16 != 0) {
        v1->f0x12378_16 = 0;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    v2 = (void *)v1 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(v2 + 8) = 0x3f8000003f800000;
        v1->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v1 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v1->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v1->f0x12360_64 != -1) {
        v1->f0x12360_64 = 0xffffffffffffffff;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    if (v1->f0x1236c_8 != 0) {
        v1->f0x1236c_8 = 0;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ec_8 != 0) << 19) | (v1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v3 = *(uint16_u *)&g_148769c7c;
    if (v1->f0x1236e_16 != v3) {
        v1->f0x1236e_16 = v3;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123ee_16 != v3) << 20) | (v1->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v1->f0x12368_32 != 255) {
        v1->f0x12368_32 = 255;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123e8_32 != 255) << 25) | (v1->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}
