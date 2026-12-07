#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455788e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1455788e0(struct s_1455788e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    struct s_1455788e0_35 *v5, *v6;
    uint8_t local_68[64];

    v1 = a2;
    v2 = v1 << 4;
    v3 = *(uint128_t *)(a1->f0x18_64 + v2);
    a1->f0x28_64 = sub_145003f30(v1 * 1840 + a1->f0x10_64, (v2 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v5 = *(ptr_u *)v4;
    if (v5->f0x715_8 == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144e3d5c0(v5, local_68, 0);
    }
    v5->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451d1ac0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v4;
    *(uint128_t *)local_68 = v_sitof32x4(v_ftosi_rtz32x4(v3));
    *(uint64_u *)&local_68[16] = 0x3f80000000000000;
    return sub_1451d1b40(v6, local_68);
}
