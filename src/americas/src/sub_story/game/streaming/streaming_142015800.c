#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/task/ai_1407d3200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_142015800(struct s_142015800_0 *a1, struct s_1407d3280_2 *a2)
{
    struct s_142015800_33 *v1;
    uint8_t v2, v5;
    void *v3, *v4, *v6;

    v1 = (struct s_142015800_33 *)a1->f0x8_64;
    sub_1407d3280(73, 3, a2);
    sub_14013aae0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x11_8;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v3 + 0x12741) = 0;
    v4 = v3 + 0x12742;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v2;
    v6 = (void *)a1->f0x0_64;
    *(uint8_t *)v6 = v5;
    return v6;
}
