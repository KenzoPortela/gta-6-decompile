#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/script/script_1437ff820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143c2a360(struct s_143c2a360_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_14111dbe0_0 *v3;
    struct s_1437ff820_0 *v4;
    uint8_t local_20[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14111dbe0_0 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            v4 = (struct s_1437ff820_0 *)sub_14111dbe0(v3);
            if (v4 != NULL) {
                sub_1437ff820(v4, a2);
                return 1;
            }
        }
    }
    return 0;
}
