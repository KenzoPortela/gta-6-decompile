#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"

uint128_t class_1465d1f00::vf7(struct s_140001440_32 *a2)
{
    struct s_144ec2da0_0 *v1;
    struct s_1420c3460_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_18[8];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1420c3460_32 *)this->f0x18_64;
        if (v2 == NULL) {
            this->f0x59_8 = 0;
        } else {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 == 0) {
                this->f0x59_8 = 0;
            } else {
                v4 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0xc2b8f20d);
                this->f0x59_8 = v4;
                if (v4 != 0) {
                    this->f0x58_8 = 0;
                    return 0;
                }
            }
        }
        this->f0x58_8 = (uint8_t)sub_144fcf9d0(v1);
        sub_144ec2da0(v1, ((struct s_140005030_32 *)(local_18)), 0x281e61a500000000);
        return sub_144ec2d90(__noarg, *(uint32_u *)&local_18[4]);
    }
    return this->f0x4c_32;
}
