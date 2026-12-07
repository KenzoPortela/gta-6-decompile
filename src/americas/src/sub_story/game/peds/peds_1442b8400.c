#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b8400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1442b8400_0 *sub_1442b8400(struct s_1442b8400_0 *a1, struct s_1442b8400_1 *a2)
{
    float v1, v2;
    uint32_t v3, v4;
    void *v5;

    v1 = a2->f0x0_f32;
    a1->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -6.2831855f), 0xc0c90fdb, insert128(0x40c90fdb, as_u32(f32_min_x86(6.2831855f, v1)), 0, 32));
    v2 = a2->f0x4_f32;
    a1->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -6.2831855f), 0xc0c90fdb, insert128(0x40c90fdb, as_u32(f32_min_x86(6.2831855f, v2)), 0, 32));
    a1->f0x8_32 = 0;
    v3 = a2->f0xc_32 - 1;
    if (v3 > 2) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(g_1465d9a0c + ((uint64_t)v3 << 2));
    }
    a1->f0xc_32 = v4;
    a1->f0x10_64 = a2->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)a2 + 48;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_32 = 0;
        a1->f0x18_64 = 0;
    }
    a1->f0x20_32 = a2->f0x38_32;
    a1->f0x18_64 = *(uint64_u *)v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)((void *)a1 + 36) = 0;
    return a1;
}
