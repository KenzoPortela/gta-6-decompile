#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141218ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/animation/animation_141705400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141218ee0(struct s_141218ee0_0 *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v7, v9, v10;
    uint8_t v5, v12, v13;
    struct s_141218ee0_37 *v6;
    struct s_141218ee0_38 *v8;
    uint64_t v11;
    uint8_t local_40[12];
    uint8_t local_34[12];

    a1->f0x2c_32 = 0x1ffff;
    v1 = a1->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v2 = v_sext32to64x2((uint64_t)v_eq32x4(v1 & u128(0x8000000080000, 0x8000000080000), u128(0x8000000080000, 0x8000000080000)));
    sub_141219100(a1, 10);
    sub_141219100(a1, 9);
    ((void (*)(FD_ANYARGS))sub_141219100)(a1, 1,   &v3);
    if ((~v2 & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        a1->f0x22_8 = a1->f0x22_8 & 0xfe;
        return;
    }
    sub_141705400(local_40);
    *(uint32_u *)&local_40[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = 0;
        v5 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(uint32_u *)&local_40[8] & 0xffe7ffff;
        v5 = v6->f0x8_8 == 0;
    }
    v7 = *(uint32_u *)local_40 | 0x180000;
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint32_u *)&local_40[4] & 0xffe7ffff;
    *(uint32_u *)local_40 = v7;
    v10 = v9 | 0x80000;
    v11 = v8->f0x1448_64;
    *(uint32_u *)&local_40[4] = v10;
    *(uint32_u *)&local_40[8] = v11 == 0 ? 0 : v4;
    if (v5 == 0) {
        *(uint32_u *)local_34 = v7;
        *(uint32_u *)&local_34[4] = v10;
    } else {
        sub_1455db994();
        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_34 = *(uint32_u *)local_40;
        if (v12 == 0) {
            sub_1455db994();
            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_34[4] = *(uint32_u *)&local_40[4];
            if (v13 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_34[4] = *(uint32_u *)&local_40[4];
        }
    }
    *(uint32_u *)&local_34[8] = *(uint32_u *)&local_40[8];
    sub_141360120(a1, 10, local_34, 0);
    a1->f0x22_8 = a1->f0x22_8 & 0xfe;
    return;
}
