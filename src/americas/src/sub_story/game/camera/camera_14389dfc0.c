#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389dfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/animation/animation_142b869c0.h"
#include "americas/src/sub_story/game/camera/camera_143394be0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14389dfc0(struct s_140418250_1 *a1, void *a2)
{
    void *v1;

    if (*(uint8_t *)(a2 + 112) != 1) {
        v1 = a2 + 113;
        if (*(uint8_t *)v1 == 0) {
            sub_143394be0(a1, sub_14525a3b0(a1));
            *(uint8_t *)v1 = 1;
        }
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b869c0(a1, 0); return;
}
