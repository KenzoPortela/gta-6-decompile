#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144383ab0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465eaa80::vf16()
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v11;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5)   == 0) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x3c_32;
    if (v6 == 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    v7 = (void *)this->f0x40_64;
    v8 = ((uint64_t)v6 << 3) - 8;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        v11 = VCALL(v10, 16)(v10);
        if ((uint8_t)v11 == 0) {
            return v11;
        }
        if (v8 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    return v11;
}
