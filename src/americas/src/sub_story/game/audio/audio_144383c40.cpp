#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144383c40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t class_1465eaa80::vf22()
{
    uint32_t v1, v7;
    uint64_t v2, v4, v5, v9, v10;
    void *v3, *v6, *v8, *v11;

    if ((this->f0x6c_8 & 2) == 0 || *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 614) == 0) {
        v1 = this->f0x24_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)this->f0x28_64;
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            v2 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    } else {
        v2 = 0;
    }
    v7 = this->f0x3c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x40_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
