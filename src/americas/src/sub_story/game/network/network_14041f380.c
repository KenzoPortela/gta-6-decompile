#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503cde0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_1455cf1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14041f380(struct s_14041f380_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = sub_144e73670();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451a2f60(a1, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v1);
    if ((((uint8_t)sub_14503cde0(a2, VCALL(a1, 19)(a1), a4) ^ 1) | a3) != 0) {
        return;
    }
    v2 = sub_1400c4de0(0);
    sub_1453896f0(a1, sub_1455cf1a0(*(uint64_u *)a2), __noarg);
    sub_144f5da20((uint32_t)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145003f30(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}
