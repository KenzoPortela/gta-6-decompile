#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d4a80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

int32_t class_1465f86b0::vf16(uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v10;
    uint16_t v3, v7;
    struct s_1420d4a80_32 *v4;
    void *v5, *v8;
    struct s_1420d4a80_33 *v9;

    if (a3 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144fffa50(((char *)((void *)this)) + 280, 4) != 0) {
        sub_144fffa40(this->f0x118_16, 0xb730abf4, this->f0x104_32);
        if ((uint32_t)sub_144e66270(this->f0x108_32) != 0) {
            sub_144fffa40(this->f0x118_16, 0x7ba27937, this->f0x108_32);
        }
        if (this->f0x120_8 == 1) {
            sub_144e52ef0(this->f0x118_16, 0x491f6b3d, 0.0f);
        }
        if (this->f0x121_8 == 1) {
            sub_144fffa40(this->f0x118_16, 0xf8eee577, 1);
        }
        if (this->f0x11f_8 != 0) {
            sub_144fffa40(this->f0x118_16, 0x558e2d6d, 0);
            v1 = (int16_t)this->f0x118_16;
            sub_144fffa40(v1, 0x1cdd9ec, v1);
        }
    }
    if (this->f0x118_16 == 0xffff) {
        v2 = 11;
    } else {
        if (this->f0x10c_32 == 0) {
            return 1;
        }
        v3 = this->f0xb4_16;
        if (v3 == 0xffff) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)&g_14ab73aa0;
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_1420d4a80_32 *)(v3 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            }
        }
        sub_144fffba0(((struct class_1465f7e20 *)(v4)), ((char *)((void *)this)) + 280, 0.0, 0xffffffff, 0, 0xcb58, this->f0x114_32);
        v4->f0x23b_8 = v4->f0x23b_8 | 0x20;
        if (this->f0x10c_32 <= 1) {
            return 1;
        }
        v6 = 1;
        do {
            v7 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v6 << 1) + 180);
            if (v7 != 0xffff) {
                v8 = *(ptr_u *)&g_14ab73aa0;
                if (v8 != NULL) {
                    v9 = (struct s_1420d4a80_33 *)(v7 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                    goto continue_b21;
                }
            }
            v9 = NULL;
        continue_b21:
            sub_144fffba0(((struct class_1465f7e20 *)(v9)), ((char *)((void *)this)) + 280, 0.0, 0xffffffff, 0, 0xcb58, this->f0x114_32);
            v9->f0x23b_8 = v9->f0x23b_8 & 0xdf;
            v10 = v6 + 1;
            v6 = v10;
        } while (v6 < this->f0x10c_32);
        v2 = 1;
    }
    return v2;
}
