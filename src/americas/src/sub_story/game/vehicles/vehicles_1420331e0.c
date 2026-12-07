#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420331e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420331e0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_1420331e0_35 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)&g_149588b10;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
    }
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    *(uint32_u *)a4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a1 = (uint32_t)a1;
        v3 = *(ptr_u *)v2;
    }
    v3->f0x12530_32 = 1;
    v4 = sub_14517a290(v3, (uint32_t)a2 * (uint32_t)a1, 20, a4);
    *(uint64_u *)a3 = v4 + (uint64_t)*(uint32_u *)a4 * 20;
    return;
}
