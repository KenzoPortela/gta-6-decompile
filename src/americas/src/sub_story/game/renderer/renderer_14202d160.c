#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202d160(void)
{
    void *v1, *v2, *v6;
    struct s_14202d160_33 *v3, *v7;
    uint16_t v4;
    struct s_14202d160_36 *v5;
    uint8_t v8;

    sub_145005030(19);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145215700(*(uint32_u *)(*(uint64_u *)v1 + 2444));
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003ee0(g_148767770 + (uint64_t)*(uint8_t *)(*(uint64_u *)v2 + 4756) * 1840, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v3->f0x990_16;
    v5 = (struct s_14202d160_36 *)v3->f0x12a8_64;
    if (v5->f0x12378_16 != v4) {
        v5->f0x12378_16 = v4;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_14202d160_36 *)v3->f0x12a8_64;
    }
    v6 = (void *)v5 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v6 = 0x3f8000003f800000;
        *(uint64_u *)(v6 + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v5 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_14202d160_36 *)v3->f0x12a8_64;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    v3->f0x990_16 = 511;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_14202d160_36 *)v3->f0x12a8_64;
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = v7->f0x992_8;
    v5->f0x12741_8 = 0;
    v5->f0x12742_8 = v8;
    v7->f0x992_8 = 2;
    v7->f0x988_8 = 0;
    return;
}
