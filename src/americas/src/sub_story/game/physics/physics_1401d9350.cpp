#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d9350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void class_1465eaa80::vf27()
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 27)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x3c_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x40_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            VCALL(v10, 27)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    return;
}
