#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cbf50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t class_1465e6d20::vf1(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = this->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        ((fn_t)v3)(5, v1);
    } else {
        ((fn_t)v3)(v2, 5, v1);
    }
    v4 = this->f0x38_64;
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v7 = ((fn_t)v6)(5, v4);
    } else {
        v7 = ((fn_t)v6)(v5, 5, v4);
    }
    if (this->f0x48_8 != 2) {
        return v7;
    }
    v8 = this->f0x40_64;
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        return ((fn_t)v10)(7, v8);
    }
    return ((fn_t)v10)(v9, 7, v8);
}
