#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0af0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c28920(struct s_143c28920_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141ff0af0_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141ff0af0_0 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a2 & 0x1fffffffffffffff;
    sub_14530f020(local_28, v3);
    if (*(uint64_u *)local_28 != v4) {
        sub_141ff0af0(v3, v4);
    }
    return;
}
