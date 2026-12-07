#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec2f0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466037d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec2f0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6, v7;
    uint8_t v8;
    uint8_t local_38[8];

    v1 = (struct s_1420ec2f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            return 0;
        }
        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_38)), v6);
        if (*(uint8_t *)local_38 == 0) {
            return 0;
        }
        v7 = *(uint32_u *)&local_38[4];
        v8 = v7 != -1;
        if (v7 == -1) {
            return v8;
        }
        if (v4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return v8;
}
