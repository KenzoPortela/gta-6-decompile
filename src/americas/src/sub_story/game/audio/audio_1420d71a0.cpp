#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d71a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_1465f8f20::vf16(uint64_t a2, uint8_t a3)
{
    int32_t v1, v7;
    uint8_t v2, v3, v6;
    uint64_t v4, v11;
    int64_t v5;
    uint16_t v8;
    void *v9, *v10;

    v1 = this->f0x1a0_32;
    v2 = this->f0x1ad_8;
    v3 = v2;
    if (((v1 > 0) | v2) != 1) {
        v4 = 1;
    } else {
        v5 = 0;
        v6 = 1;
        v7 = v1;
        do {
            v8 = *(uint16_u *)(((char *)((void *)this)) + (v5 << 1) + 180);
            if (v8 == 0xffff) goto continue_b7;
            v9 = *(ptr_u *)&g_14ab73aa0;
            if (v9 == NULL) goto continue_b7;
            v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v10 == NULL) goto continue_b7;
            v11 = v8 * *(uint32_u *)&g_14ab73a88;
            v4 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v10)) + v11)), ((void *)(a2)), (v11 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v4 > 1) {
                return v4;
            }
            v7 = this->f0x1a0_32;
            v3 = this->f0x1ad_8;
            v6 = (uint32_t)v4 == 0 ? (uint32_t)v4 : (uint32_t)v6;
        continue_b7:
            v5 = v5 + 1;
        } while (v5 < ((v3 & 1) != 0 ? 2 : (int64_t)v7));
        v4 = v6 & 1;
    }
    return v4;
}
