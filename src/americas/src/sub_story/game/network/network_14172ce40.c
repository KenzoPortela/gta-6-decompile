#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172ce40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/network/network_14172cfb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14172ce40(struct s_14172ce40_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint8_t v3;
    struct s_14172ce40_35 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9;

    if (a1->f0x30_8 != 3) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_14172cfb0(a1->f0x20_64, a1->f0x9c_32) == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        } else {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint8_t *)(*(uint64_u *)v4 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v5 = *(ptr_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + ((uint32_t)v3 + 1 - (v2 == 0))) << 3));
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v7 = v_shuffle32x4(*(uint128_t *)((void *)v5 + 512), (uint128_t)v5->f0x214_32, 0, 4, 2, 3);
        v8 = v_fadd32x4(v7, v7);
        v9 = v_fmul32x4(v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v8, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v8), 0, 5, 2, 3)), 0x3a72b9d63a088889);
        v6 = f32_to_i32_trunc(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3))) * 150.0f);
    }
    return v6;
}
