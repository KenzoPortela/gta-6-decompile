#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14433b2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14433b2c0(struct s_14031fd00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    struct s_14433b2c0_33 *v1;
    uint32_t v2, v3;
    uint32_t local_34;

    v1 = (struct s_14433b2c0_33 *)sub_14031fd00(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x594_32;
        v3 = (rbp & 0xffffffffffffff00) | (uint8_t)((v1->f0xd0_32 & 0x1fc0000) == 0x200000);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_34 = 0;
    }
    return sub_142c736c0(a1, v2, v3, &local_34, v1, a2, a3);
}
