#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142cc9180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a673e0.h"
#include "americas/src/sub_story/game/network/network_141b572a0.h"
#include "americas/src/sub_story/game/physics/physics_142cc9110.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_1463643f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9180_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_142cc9180_32 *)sub_141a67460(this->f0x8_32, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 16);
    if (v2 == 0) {
        if (this->f0x20_32 == 0 && this->f0x24_32 == 0) goto L_142cc91ec;
    }
    v1->f0x15c8_32 = v1->f0x15c8_32 | (uint32_t)v2;
    v1->f0x15cc_32 = v1->f0x15cc_32 | this->f0x14_32;
    v1->f0x15d0_32 = v1->f0x15d0_32 | this->f0x18_32;
    v1->f0x15d4_32 = v1->f0x15d4_32 | this->f0x1c_32;
    v1->f0x15d8_32 = v1->f0x15d8_32 | this->f0x20_32;
    v1->f0x15dc_32 = v1->f0x15dc_32 | this->f0x24_32;
L_142cc91ec:
    v3 = *(uint128_u *)(((char *)((void *)this)) + 40);
    if (v3 == 0) {
        if (this->f0x38_32 == 0 && this->f0x3c_32 == 0) goto L_142cc9247;
    }
    v1->f0x15c8_32 = v1->f0x15c8_32 & ~(uint32_t)v3;
    v1->f0x15cc_32 = v1->f0x15cc_32 & ~this->f0x2c_32;
    v1->f0x15d0_32 = v1->f0x15d0_32 & ~this->f0x30_32;
    v1->f0x15d4_32 = v1->f0x15d4_32 & ~this->f0x34_32;
    v1->f0x15d8_32 = v1->f0x15d8_32 & ~this->f0x38_32;
    v1->f0x15dc_32 = v1->f0x15dc_32 & ~this->f0x3c_32;
L_142cc9247:
    if ((this->f0x21_8 & 3) != 0 || (this->f0x39_8 & 3) != 0) {
        v1 = (struct s_142cc9180_32 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v1 != NULL) {
            v1 = (struct s_142cc9180_32 *)sub_1451cada0(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 6156) = 1;
            }
        }
    }
    return (uint64_t)v1;
}
