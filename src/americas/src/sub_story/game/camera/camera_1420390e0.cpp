#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420390e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_146475870::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1420390e0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;

    if (__builtin_expect(!!(sub_144f96a30(a2->f0x80_64) != 0), 1)) {
        v1 = (struct s_1420390e0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v1 != NULL) {
            v1 = (struct s_1420390e0_32 *)sub_144ec2d10(v1->f0x9c_32);
            if (v1 != NULL) {
                v2 = v1->f0xe8_32;
                v3 = v2 == this->f0x14_32;
                v4 = this->f0x18_8 == v3;
                v1 = (struct s_1420390e0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
                return v4;
            }
        }
        v4 = this->f0x18_8 == 0;
        return v4;
    }
    return 0;
}
