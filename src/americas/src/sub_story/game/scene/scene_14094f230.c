#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/scene/scene_14094f380.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14094f230(struct s_14094f2c0_0 *a1)
{
    return sub_14094f2c0(a1);
}

int32_t sub_14094f240(uint32_t a1)
{
    return (a1 >> 20) & 1;
}

int8_t sub_14094f250(struct s_14094f250_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14094f2a0() != 0) {
        v1 = sub_14094f380(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        return sub_1451540e0(a1->f0x9c_32, 1);
    }
    return 0;
}

int8_t sub_14094f2a0(void)
{
    sub_14094f320();
    return *(uint8_t *)&g_147647d84;
}

int32_t sub_14094f2c0(struct s_14094f2c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14094f2c0_32 *v3;
    uint64_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14094f2c0_32 *)sub_144f3a1d0(v2);
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 40) & 0x20) != 0 || (*(uint8_t *)(v4 + 180) & 0x20) != 0) {
            return v1;
        }
    }
    if (v3 == NULL || (v3->f0x48_8 & 0x20) == 0) {
        v1 = 0;
    }
    return v1;
}

void sub_14094f320(void)
{
    if (*(int32_u *)&g_147647d88 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147647d88);
        if (*(uint32_u *)&g_147647d88 == -1) {
            *(uint8_t *)&g_147647d84 = 1;
            sub_1455db934(&g_147647d88); return;
        }
    }
    return;
}
