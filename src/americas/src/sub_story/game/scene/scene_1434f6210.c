#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1434f6210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1434f6210(uint32_t a1, void *a2, struct class_1465f5630 *a3)
{
    struct s_1440d9ec0_0 *v1;
    uint32_t local_108;
    uint8_t local_104[213];

    v1 = (struct s_1440d9ec0_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)&local_104[212] = 1;
        local_108 = *(uint32_u *)a2;
        memcpy(local_104, a2 + 4, 192);
        *(ptr_u *)&local_104[204] = a3;
        sub_1440d9ec0(v1, &local_108);
    }
    return;
}
