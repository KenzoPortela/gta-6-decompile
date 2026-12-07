#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1cc0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465f7a60::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v9;
    uint8_t v2, v3, v4;
    void *v5, *v6, *v7, *v10, *v11, *v12;
    uint64_t v8;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    v3 = v2;
    v4 = 1;
    if (v1 != 0xffff) {
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (v5 != NULL) {
            v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v7, this->f0x30_64);
                v8 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v7)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v8 > 1) {
                    return v8;
                }
                v3 = this->f0x7e_8;
                a3 = (uint32_t)a3;
                v4 = (uint32_t)v8 != 0;
            }
        }
    }
    v9 = this->f0xb6_16;
    if (v9 == 0xffff) {
        return v4;
    }
    v10 = *(ptr_u *)&g_14ab73aa0;
    if (v10 != NULL) {
        v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
        if (v11 != NULL) {
            v12 = ((char *)(v11)) + v9 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v12, this->f0x30_64);
            v8 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v12)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v8 > 1) {
                return v8;
            }
            v4 = (uint32_t)v8 == 0 ? (uint32_t)v8 : (uint32_t)v4;
        }
    }
    return v4;
}
