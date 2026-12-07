#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c52270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c52270(struct s_140c52270_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v5, *v7;
    struct s_140c52270_36 *v2;
    uint64_t v3, v4, v6, v9, v10;
    struct s_140c52270_37 *v8;

    if ((a1->f0xa8_8 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(uint64_u *)v1 + 4976;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        if (v2->f0x8_8 != 0) {
            a3 = __clobbered_r8;
        } else {
            sub_1455db994();
            a3 = __clobbered_r8;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4840;
    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    sub_140c52380(a1, 0, (a3 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = *(uint64_u *)v7 + 4976;
        *(uint16_u *)v9 = *(uint16_u *)v9 - 1;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v10 = *(uint16_u *)v10 - 1;
    }
    *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
    return;
}
