#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fbdc0.h"
#include "americas/src/sub_story/game/physics/physics_1435fbbc0.h"

int32_t class_146472900::vf1()
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x10_16 == 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
        if (v3 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 0) break;
        v2 = v2 + 1;
        if (v2 >= this->f0x10_16) {
            return v1;
        }
    }
    return 0;
}
