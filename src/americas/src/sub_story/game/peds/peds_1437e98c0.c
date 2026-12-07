#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e98c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437e98c0(struct s_1437e98c0_0 *a1)
{
    struct s_14156c390_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t local_28;

    v1 = (struct s_14156c390_0 *)sub_140890620(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x10_32;
        v3 = (void *)a1 + 20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_28 = a1->f0x8_64;
        sub_14156c390(v1, &local_28, v2, v3);
    }
    return;
}
