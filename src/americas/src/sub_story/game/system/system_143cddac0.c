#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cddac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143cddac0(uint32_t a1, uint8_t a2)
{
    uint8_t v1, v4;
    struct s_143cddac0_34 *v2;
    uint32_t v3, v6;
    struct s_143cddac0_36 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v2 = (struct s_143cddac0_34 *)sub_145073c10();
        if (v1 == 0) {
            sub_1455db994();
            v3 = v2->f0xc18_32;
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v5 = (struct s_143cddac0_36 *)sub_145073c10();
            if (v4 != 0) {
                v6 = a1 & 0x1f;
                v5->f0xc18_32 = a2 != 0 ? v3 | v6 : ~v6 & v3;
                return;
            }
            sub_1455db994();
            v6 = a1 & 0x1f;
            v5->f0xc18_32 = a2 != 0 ? v3 | v6 : ~v6 & v3;
            return;
        }
    } else {
        v2 = (struct s_143cddac0_34 *)sub_145073c10();
    }
    v3 = v2->f0xc18_32;
    v5 = (struct s_143cddac0_36 *)sub_145073c10();
    v6 = a1 & 0x1f;
    v5->f0xc18_32 = a2 != 0 ? v3 | v6 : ~v6 & v3;
    return;
}
