#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142083280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142083280(struct s_142083280_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_141430390_0 *v3;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141430390_0 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a2 & 0xfffffffffffffff;
    v5 = 0;
    do {
        if ((v4 >> (v5 & 0x3f)) & 1) {
            sub_141430390(v3, (uint32_t)v5, a3, 0);
        }
        v5 = v5 + 1;
    } while (v5 != 60);
    return;
}
