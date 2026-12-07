#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d6bb0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f8f20::vf6(void *a2)
{
    int32_t v1, v4, v11;
    uint32_t v2, v9;
    int64_t v3, v10;
    uint16_t v5, v12;
    void *v6, *v7, *v13, *v14;
    uint64_t v8, v15, v16;
    uint8_t local_2d;
    uint32_t local_2c;

    local_2c = 0xffffffff;
    if (this->f0x1ad_8 == 0) {
        v1 = this->f0x1a0_32;
        if (v1 < 1) {
            v2 = 0xffffffff;
        } else if (a2 == NULL) {
            v3 = 0;
            v2 = 0xffffffff;
            v4 = v1;
            do {
                v5 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 180);
                if (v5 == 0xffff) goto continue_b20;
                v6 = *(ptr_u *)&g_14ab73aa0;
                if (v6 == NULL) goto continue_b20;
                v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v7 == NULL) goto continue_b20;
                v8 = v5 * *(uint32_u *)&g_14ab73a88;
                local_2d = 0;
                v9 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v7)) + v8)), &local_2d);
                if (__builtin_expect(!!(v9 == -1), 1)) {
                    return 0xffffffff;
                }
                v4 = this->f0x1a0_32;
                v2 = v2 + v9;
            continue_b20:
                v3 = v3 + 1;
            } while (v3 < v4);
        } else {
            v10 = 0;
            v2 = 0xffffffff;
            v11 = v1;
            do {
                v12 = *(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 180);
                if (v12 == 0xffff) goto continue_b9;
                v13 = *(ptr_u *)&g_14ab73aa0;
                if (v13 == NULL) goto continue_b9;
                v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v14 == NULL) goto continue_b9;
                v15 = v12 * *(uint32_u *)&g_14ab73a88;
                local_2d = 0;
                v16 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v14)) + v15)), &local_2d);
                if (local_2d == 1) {
                    *(uint8_t *)a2 = 1;
                }
                if ((uint32_t)v16 == -1) {
                    return 0xffffffff;
                }
                v2 = v2 + (uint32_t)v16;
                v11 = this->f0x1a0_32;
            continue_b9:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
        local_2c = v2;
    }
    if (__builtin_expect(!!(a2 != NULL && this->f0x1af_8 != 0), 0)) {
        *(uint8_t *)a2 = 1;
    }
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
    return local_2c;
}
