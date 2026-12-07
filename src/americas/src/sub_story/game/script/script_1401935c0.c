#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401935c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14388a4d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1401935c0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1401935c0_34 *v3;

    if (*(int32_u *)&g_148fef1c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fef1c8);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148fef1c8 == -1) {
            *(uint128_u *)&g_148fef1b8 = 0;
            atexit(sub_14388ac60);
            sub_1455db934(&g_148fef1c8);
        }
    }
    v1 = *(uint32_u *)&g_148fef1f0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_148fef1e8 + ((uint64_t)((uint32_t)a1 % v1) << 3));
        if (v3 == NULL) {
            v2 = 0;
            return v2 != 0 ? v2 : (uint64_t)&g_148fef1b8;
        }
        while (v3->f0x0_32 != (uint32_t)a1) {
            v3 = (struct s_1401935c0_34 *)v3->f0x18_64;
            if (v3 == NULL) {
                v2 = 0;
                return v2 != 0 ? v2 : (uint64_t)&g_148fef1b8;
            }
        }
        v2 = (uint64_t)v3 + 8;
    }
    return v2 != 0 ? v2 : (uint64_t)&g_148fef1b8;
}
