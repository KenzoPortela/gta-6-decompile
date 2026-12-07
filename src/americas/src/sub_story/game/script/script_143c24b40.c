#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"

void sub_143c24b40(void *a1, uint32_t a2)
{
    struct s_14374b3b0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14374b3b0_0 *)sub_143c24b80(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_14374b3b0(v1, a2); return;
}

uint64_t sub_143c24b80(struct s_143c24b80_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c24b80_32 *v3;
    void *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c24b80_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x28_64;
            if (v4 != NULL) {
                return sub_1450705d0(v4 + 24, 17);
            }
        }
    }
    return 0;
}

__regs_t sub_143c24bd0(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_143c24b80)(&local_38,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_14144aed0(v1, a2, a3));
}
