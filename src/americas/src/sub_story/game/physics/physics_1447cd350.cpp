#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd350.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

int16_t class_14667b360::vf12()
{
    uint64_t rdx;
    uint16_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x9a_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x70_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 12)(v4, rdx, 0xffffffff);
            v3 = this->f0x9a_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}
