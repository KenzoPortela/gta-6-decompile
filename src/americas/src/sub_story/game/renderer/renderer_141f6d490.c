#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97d0.h"
#include "americas/src/sub_story/game/system/system_1405f23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4d50.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f6d490(uint32_t a1)
{
    struct s_141f6d490_33 *v1;
    struct s_141f6d490_38 *v2;
    struct s_141f6d490_35 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14751f5b0;
    if (v1->f0x18_32 != a1) {
        return;
    }
    if ((uint8_t)sub_1403c97d0(v1->f0x10_8) == 0) {
        return;
    }
    if (*(uint8_t *)&g_149feffb1 == 0) {
        if (!(*(float_u *)(v1->f0x0_64 + 500) > 0.0f)) {
            v2 = (struct s_141f6d490_38 *)v1->f0x8_64;
            if (v2 == NULL) {
                return;
            }
            if (!(v2->f0x1f4_f32 > 0.0f)) {
                return;
            }
        }
    }
    local_18 = (uint64_t)v1;
    v3 = *(ptr_u *)&g_14751f638;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e39d60(v3->f0x8_64, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), &local_18, sub_1405f23c0);
    return;
}
