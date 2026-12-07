#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf5e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_146635100::vf81(uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    v1 = this->f0xb8_32 & 0xfff0ffff;
    this->f0xb8_32 = (((uint32_t)a2 & 0xf) << 16) | v1;
    v2 = this->f0xe0_64;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0xd8_64 + v3);
            v5 = VCALL(v4, 81)(v4);
            v3 = v3 + 16;
            v6 = v2 - 1;
            if (v2 == 1) break;
            v2 = v6;
        }
    } else {
        v5 = v1;
    }
    return v5;
}
