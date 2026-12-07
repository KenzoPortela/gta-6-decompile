#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144a4ffc0(struct class_1466cb1e0 *a1, struct s_144a4ffc0_1 *a2)
{
    struct class_1466cc9a8 *v1;

    v1 = (struct class_1466cc9a8 *)a1->f0xb38_64;
    if (v1 == NULL) {
        v1 = (struct class_1466cc9a8 *)sub_144f97130(88);
        if (v1 != NULL) {
            v1->vt = (void *)&g_1466cc9a8;
            v1->f0x8_64 = 0x3f80000041200000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v1->f0x10_32 = 0;
            }
            *(uint64_u *)((void *)v1 + 20) = 0x3fa000003f000000;
            *(uint64_u *)((void *)v1 + 28) = 0;
            v1->f0x38_64 = 0;
            *(uint128_u *)((void *)v1 + 40) = 0;
            v1->f0x40_64 = 0x20ffffffff;
            v1->f0x48_32 = 0;
            v1->f0x4c_8 = 0;
            v1->f0x50_16 = 0;
            v1->f0x52_8 = 0;
        }
        a1->f0xb38_64 = (uint64_t)v1;
    }
    v1->f0x8_64 = a2->f0x0_64;
    v1->f0x50_8 = a2->f0x8_8;
    v1->f0x51_8 = a2->f0x9_8;
    v1->f0x10_32 = a2->f0xc_32;
    return;
}
