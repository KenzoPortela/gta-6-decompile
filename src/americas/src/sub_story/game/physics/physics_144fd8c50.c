#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd8c50(struct s_144fd8570_0 *a1, struct s_144fd8c50_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_144fd8570(a1, a3) == 0) {
        return;
    }
    sub_144fd8cd0(a2);
    v1 = *(uint16_u *)&g_148f02db2;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = (uint64_t)a2 + (v2 << 3) + 64;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a2, v1, 0);
            *(uint16_u *)((void *)a2 + (v2 << 1) + 0x6200) = 0;
        }
    }
    sub_144fd8d40(); return;
}

void sub_144fd8cd0(struct s_144fd8ce0_0 *a1)
{
    sub_144fd8ce0(a1); return;
}

void sub_144fd8ce0(struct s_144fd8ce0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148420822;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = (uint64_t)a1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_144fd8d40(void)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_144fd8d40_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148968220;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v4 = (uint64_t)v3 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v3, v1, 0);
            *(uint16_u *)((void *)v3 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
