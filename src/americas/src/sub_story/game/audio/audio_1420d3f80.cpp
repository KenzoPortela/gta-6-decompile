#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d3f80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f84d0::vf6(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_15;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x1c4_32 << 1) + 180);
    if (v1 == 0xffff) {
        sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
        return local_14;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
        return local_14;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
        return local_14;
    }
    v4 = v1 * *(uint32_u *)&g_14ab73a88;
    local_15 = 0;
    v5 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v3)) + v4)), &local_15);
    v6 = this->f0x1b8_32;
    if (__builtin_expect(!!(v6 != -1), 0)) {
        if (__builtin_expect(!!(local_15 != 0), 0)) {
            if (a2 != 0) {
                *(uint8_t *)a2 = 1;
            }
        } else {
            if (a2 != 0) {
                *(uint8_t *)a2 = 0;
            }
            if ((uint32_t)v5 != -1) {
                local_14 = v6 * (uint32_t)v5;
            }
        }
    } else {
        if (a2 != 0) {
            *(uint8_t *)a2 = 1;
        }
        local_14 = v5;
    }
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
    return local_14;
}
