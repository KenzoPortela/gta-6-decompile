#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140031a00(struct s_140031a00_0 *a1)
{
    uint64_t v1;
    struct s_140031a00_35 *v2, *v3;
    struct s_140031a00_37 *v4;
    uint8_t local_58[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v2 = *(ptr_u *)v1;
    if (v2->f0x715_8 == 0) {
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 0x3f80000000000000;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = 0;
        sub_144e3d5c0(v2, local_58, 0);
    }
    v2->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    sub_1452a0a00(v3, a1);
    *(uint64_u *)local_58 = v_fround_rtz32x4(v_fadd32x4((uint128_t)v3->f0x720_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    sub_145004770(local_58);
    v4 = *(ptr_u *)&g_14a943760;
    VCALL(a1, 34)(a1, *(uint16_u *)&g_149dd8002, *(uint64_u *)((void *)v4 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4) + 0x29508), (uint32_t)v4->f0x29500_8 << 7, 128);
    *(uint32_u *)local_58 = 0;
    VCALL(a1, 23)(a1, *(uint16_u *)&g_149dd7ffe, local_58, 16);
    return;
}
