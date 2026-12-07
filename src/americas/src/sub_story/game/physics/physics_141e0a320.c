#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0a320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/network/network_141f67680.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145c356d0.h"
#include "americas/src/sub_story/game/network/network_145ea6960.h"
#include "americas/src/sub_story/game/network/network_145ea69a0.h"
#include "americas/src/sub_story/game/network/network_145ea69b0.h"

void sub_141e0a320(void)
{
    uint64_t v1, v6;
    struct HINSTANCE__ *v2;
    void *v3, *v5, *v7, *v8;
    uint16_t v4;

    if (*(uint8_t *)&g_1471273c0 != 0) {
        return;
    }
    *(uint8_t *)&g_1471273c0 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1136;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_145c356d0();
    v2 = (struct HINSTANCE__ *)GetModuleHandleA(0);
    v3 = (void *)v2 + (int32_t)v2->f0x3c_32;
    v4 = *(uint16_u *)(v3 + 6);
    if (v4 != 0) {
        v5 = v3 + *(uint16_u *)(v3 + 20) + 24;
        v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
        while (*(uint32_u *)(v5 + 36) != 0x40000040) {
            if (v6 == 40) goto L_b10;
            v5 = v5 + 40;
            v6 = v6 - 40;
        }
        v7 = (void *)v2 + *(uint32_u *)(v5 + 12);
        sub_145ea69b0(v7, v7 + *(uint32_u *)(v5 + 16));
    }
L_b10:
    sub_141f67680();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    if (*(int32_u *)&g_1477af028 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477af028);
        if (*(uint32_u *)&g_1477af028 == -1) {
            sub_145ea6960();
            sub_1455db934(&g_1477af028);
        }
    }
    *(uint64_u *)&g_1477af008 = sub_144fac3c0(sub_144fc99c0(0, 5), 0x1800000, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v8 = (void *)sub_144fc99c0(0, 0);
    VCALL(v8, 28)(v8, 0);
    sub_145ea69a0(VCALL(v8, 31)(v8));
    *(uint64_u *)&g_149fe64f0 = VCALL(v8, 31)(v8);
    *(uint64_u *)&g_149fe64f8 = VCALL(v8, 28)(v8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}
