#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cbdb0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void class_1465eaa80::vf1(struct s_140007b80_0 *a2)
{
    uint32_t v1, v8;
    void *v2, *v9;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                ((fn_t)v7)(5, v5);
            } else {
                ((fn_t)v7)(v6, 5, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v8 = this->f0x3c_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)this->f0x40_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(((char *)(v9)) + v11);
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            ((fn_t)v14)(5, v12);
        } else {
            ((fn_t)v14)(v13, 5, v12);
        }
        v11 = v11 + 8;
    } while (v10 != v11);
    return;
}
