#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_146547000::sub_143dc7ec0()
{
    uint64_t v1;

    v1 = sub_1457c2690(((uint64_t)this & 0xffffffffffffff00) | this->f0xc_8);
    if ((uint8_t)v1 == 0) {
        v1 = this->vt->vf6(this);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v1 = this->vt->vf2__purecall(this);
        if ((uint8_t)v1 == 0) {
            sub_1402675a0(((uint64_t)(&g_146c31ac0)), 4, __noarg, 114, 0x3fcd269d, 0);
            this->f0x14_32 = 0xffffffff;
            this->f0x10_32 = 2;
            this->f0x18_32 = 4;
            v1 = this->vt->vf7(this);
            if ((uint8_t)v1 == 0) {
                return this->sub_143dc7f60();
            }
        } else {
            this->f0x18_32 = 2;
        }
    } else {
        this->f0x18_32 = 4;
    }
    return v1;
}

uint64_t class_146547000::sub_143dc7f60()
{
    uint32_t v1, v4;
    struct class_146547000 *v2;
    uint64_t v3;

    v1 = this->f0x10_32;
    if (v1 == 1) {
        return v1;
    }
    if (v1 == 3) {
        v2 = this;
    } else {
        v3 = this->vt->vf7(this);
        if ((uint8_t)v3 != 0) {
            v4 = 4;
            this->f0x18_32 = v4;
            return v3;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31ac0)), 5, 134, 0x4dadeb75);
        v2 = (struct class_146547000 *)__clobbered_rcx;
    }
    v3 = sub_1457c2690(((uint64_t)v2 & 0xffffffffffffff00) | this->f0xc_8);
    if ((uint8_t)v3 != 0) {
        v4 = 4;
    } else {
        v3 = this->vt->vf5(this);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
        } else {
            v3 = this->vt->vf3__purecall(this);
            v4 = 3;
        }
    }
    this->f0x18_32 = v4;
    return v3;
}
