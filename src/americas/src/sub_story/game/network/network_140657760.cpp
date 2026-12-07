#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140657760.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/network/network_141286220.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/system/system_1421486a0.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"

void class_146703e10__vf41(struct class_146703e10 *self, struct s_140241990_0 *a2, uint64_t a3)
{
    uint16_t v1, v4;
    uint64_t v2;
    uint32_t v3;

    ((struct class_146705a30 *)((struct class_146705a30 *)self))->vf41(a2, a3);
    if (sub_14503fa20(self) == 0) {
        return;
    }
    if (((uint32_t)self->f0x88_64 & 0x20) != 0) {
        return;
    }
    if ((uint32_t)a3 == 1) {
        if (self->f0x1d0_16 == 6) {
            ((struct class_146703e10 *)(self))->sub_1452cb110(a2, 1); return;
        }
    } else {
        if ((uint32_t)a3 != 0) {
            return;
        }
        v1 = self->f0x1d0_16;
        v2 = 0;
        for (;;) {
            v3 = (uint32_t)v1 - 1;
            if (v3 > 5) {
                return;
            }
            switch ((uint64_t)v3) {
            case 0:
                ((struct class_146703e10 *)(self))->sub_1421486a0(a2);
                break;
            case 1:
                ((struct class_146703e10 *)(self))->sub_141286220(__noarg, __noarg, __noarg);
                break;
            case 2:
                ((struct class_146703e10 *)(self))->sub_14503f7e0(a2);
                break;
            case 3:
                ((struct class_146703e10 *)(self))->sub_144c72280(a2);
                break;
            case 4:
                ((struct class_146703e10 *)(self))->sub_141398610(a2);
                break;
            case 5:
                ((struct class_146703e10 *)(self))->sub_1452cb110(a2, 0);
                break;
            default:
                __unreachable();
            }
            v4 = self->f0x1d0_16;
            if (v4 == v1 || v4 == 0) {
                return;
            }
            if ((uint32_t)v2 < 6) {
                v1 = v4;
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    return;
}
