#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf2ea0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

void sub_143bf2ea0(struct s_143bf2ea0_0 *a1)
{
    if (a1->f0xc_8 == 0 && a1->f0x15_8 == 0) {
        if (a1->f0x14_8 != 1) {
            if ((uint8_t)sub_144e25430(a1->f0x0_64, a1->f0x8_32) != 0) {
                sub_140488dc0(a1->f0x0_64, a1->f0x8_32);
            }
            sub_140b38ae0(a1->f0x0_64, a1->f0x8_32, a1->f0x10_32, 1); return;
        }
    }
    if ((uint8_t)sub_144e25430(a1->f0x0_64, a1->f0x8_32) == 0) {
        sub_140488dd0(a1->f0x0_64, a1->f0x8_32, __noarg);
    }
    sub_140b388f0(a1->f0x0_64, a1->f0x8_32, a1->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (a1->f0x15_8 == 1) {
        sub_1457c16e0(a1->f0x0_64, a1->f0x8_32); return;
    }
    if (a1->f0x14_8 != 1) {
        return;
    }
    sub_140488dc0(a1->f0x0_64, a1->f0x8_32); return;
}
