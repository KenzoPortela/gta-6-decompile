#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143617510.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_143617510(struct s_143617510_0 *a1)
{
    struct s_143617510_33 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_143617510_33 *)sub_140aa1550(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 4) == 0) {
            v1->f0x10_32 = v2 | 4;
            v1->f0xcb0_32 = a1->f0x10_32;
            v3 = a1->f0x14_64;
            v1->f0xcb8_64 = ((uint64_t)(uint32_t)v3 << 32) | (uint32_t)(v3 >> 32);
            v1->f0xce0_8 = v1->f0xce0_8 | 4;
            v1->f0xc80_32 = a1->f0x28_32;
            v4 = a1->f0x1d_8;
            v1->f0xcc8_64 = ((uint64_t)a1->f0x1f_8 << 31) | (((uint32_t)a1->f0x1e_8 << 17) | (((uint32_t)v4 << 23) | (((uint64_t)v4 << 25) | (a1->f0x1c_8 == 0 ? (uint64_t)a1->f0x2c_8 << 32 : 0x100000000))));
            v5 = a1->f0x10_32;
            local_48 = *(uint128_t *)((v1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_48, local_38);
            v1 = (struct s_143617510_33 *)sub_1402b7510(v1, local_38, v5);
        }
    }
    return (uint64_t)v1;
}
