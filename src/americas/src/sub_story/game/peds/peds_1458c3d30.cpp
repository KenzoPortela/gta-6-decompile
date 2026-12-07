#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3d30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df50.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"

uint64_t class_1461bce40::vf10(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_34;
    uint8_t local_30[28];

    VCALL(a2, 1)(a2, &local_34);
    v1 = local_34;
    if (v1 != this->f0x40_32) {
        v2 = v1;
    } else {
        v2 = sub_1458c3d80((__clobbered_rcx & 0xffffffffffffff00) | this->f0x50_8, this->f0x51_8);
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)&local_30[24] = 0;
            v2 = ((struct class_1461b6a70 *)(this))->sub_1458c3d90((uint64_t)(local_30));
        }
    }
    return v2;
}

int8_t sub_1458c3d80(uint8_t a1, uint8_t a2)
{
    return ~(a1 & a2) & 1;
}

uint64_t class_1461b6a70::sub_1458c3d90(uint64_t x1)
{
    struct s_144dda200_0 *v1;
    uint64_t v2;

    v1 = (struct s_144dda200_0 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144dda200(v1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v2 = this->vt->vf19__purecall(this);
    this->f0x51_8 = 1;
    return v2;
}
