#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/physics/physics_140cf03f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cf02b0(void)
{
    struct s_144fc6950_2 *v1;
    struct s_140cf02b0_35 *v2;
    uint8_t v3;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_140cf02b0_34 *v7, *v8;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8 == 0;
    } else {
        v3 = 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v4 = (void *)&g_14abce29c;
    } else {
        v4 = *(ptr_u *)&g_14abce2a8;
    }
    v5 = *(uint32_u *)v4;
    v6 = *(uint64_u *)&g_149188b88;
    if (*(uint32_u *)&g_149188bd8 == v5) {
        if (v3 != 0) {
            sub_1455db994();
        }
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_20 = v6;
        sub_140cf03f0(v7->f0x12a8_64, v6 != 0, &local_20, v1, 0, 0, 1);
    } else {
        if (v3 != 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_20 = v6;
        sub_140cf03f0(v8->f0x12a8_64, v6 != 0, &local_20, v1, 1, 0, 1);
        *(uint32_u *)&g_149188bd8 = v5;
    }
    return;
}
