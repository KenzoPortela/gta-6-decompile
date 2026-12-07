#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435610b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406c6580(void)
{
    struct s_1406c6580_34 *v1;
    struct s_145207e20_1 *v2;
    uint8_t local_19;

    local_19 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_145207e20_1 *)v1->f0x1108_64;
    sub_145378ae0(*(uint64_u *)&g_148769d30, v1->f0x12a8_64, &local_19, sub_1435610b0);
    sub_145207e20(*(uint64_u *)&g_148769d30, v2, &local_19, sub_1435610b0);
    return;
}
