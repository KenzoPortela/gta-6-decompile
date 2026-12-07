#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a61240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/camera/camera_1404946e0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int16_t sub_140a61240(void)
{
    uint64_t v1, v3;
    struct s_140a61240_34 *v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2853;
    *(uint8_t *)v1 = 1;
    sub_144fd1b00(1);
    v2 = ((struct s_140a61240_34 *)(*(ptr_u *)&g_14a210c48));
    sub_1402b5780(((struct class_146186550 *)(v2)), v2->f0x9bc_32, 0);
    sub_140a612a0(((struct class_14651ca30 *)(*(uint64_u *)&g_14a210c48)));
    sub_144fd1b00(0);
    v3 = ((int16_t (*)(FD_ANYARGS))sub_1404946e0)(0);
    *(uint8_t *)v1 = 0;
    return v3;
}

uint64_t sub_140a612a0(struct class_14651ca30 *a1)
{
    uint8_t v1;

    sub_145098940(((struct class_146186300 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    sub_144fab4b0(1);
    ((struct class_14651ca30 *)(a1))->sub_14390d5d0();
    if ((v1 & 1) == 0) {
        sub_144da28d0(1);
    }
    *(uint8_t *)(*(uint64_u *)&g_14a210c48 + 2504) = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098920)()));
}
