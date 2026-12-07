#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421044c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int32_t class_146643490::vf4()
{
    uint64_t v1, v5, v7;
    void *v2, *v3, *v6;
    uint32_t v4, v8, v9;

    v1 = this->f0x10_8;
    v2 = (void *)sub_144e76200();
    v3 = *(ptr_u *)v2;
    v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v3)) + (v1 << 3) + 48)))(v2, v3);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v5);
    v6 = (void *)sub_144e76200();
    v7 = VCALL(v6, 3)(v6);
    if (v4 == 0 || (uint8_t)v7 == 0) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v5 - v4;
        if (v9 > this->f0x14_32) {
            v8 = v9 < this->f0x18_32;
        } else {
            v8 = 0;
        }
    }
    return v8;
}
