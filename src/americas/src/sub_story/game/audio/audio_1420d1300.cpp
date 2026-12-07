#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1300.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f7880::vf6(void *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint32_t local_14;

    v1 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)this->f0x1eb_8 & 3) << 1) + 180);
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v3 = 0xffffffff;
            } else {
                local_14 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88)), a2);
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
                v3 = local_14;
            }
        }
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}
