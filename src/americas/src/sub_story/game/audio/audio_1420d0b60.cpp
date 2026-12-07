#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d0b60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465f76a0::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v10, v14, v18;
    uint8_t v2, v3, v4;
    uint64_t v5, v9;
    void *v6, *v7, *v8, *v11, *v12, *v13, *v15, *v16, *v17, *v19, *v20, *v21;

    v1 = this->f0xb4_16;
    v2 = 1;
    v3 = this->f0x7e_8;
    v4 = v3;
    if (v1 == 0xffff) {
        v5 = a3;
    } else {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v5 = a3;
        } else {
            v5 = (uint64_t)v3 * 0x8ad0;
            v7 = *(ptr_u *)(((char *)(v6)) + v5 + 0x8ab8);
            if (v7 != NULL) {
                v8 = ((char *)(v7)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v8, this->f0x30_64);
                v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v8)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v9 >= 2) {
                    return v9;
                }
                v4 = this->f0x7e_8;
                v2 = (uint32_t)v9 != 0;
                v5 = __clobbered_r8;
            }
        }
    }
    v10 = this->f0xb6_16;
    if (v10 != 0xffff) {
        v11 = *(ptr_u *)&g_14ab73aa0;
        if (v11 != NULL) {
            v5 = (uint64_t)v4 * 0x8ad0;
            v12 = *(ptr_u *)(((char *)(v11)) + v5 + 0x8ab8);
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v13, this->f0x30_64);
                v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v13)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v9 > 1) {
                    return v9;
                }
                v4 = this->f0x7e_8;
                v2 = (uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)v2;
                v5 = __clobbered_r8;
            }
        }
    }
    v14 = this->f0xb8_16;
    if (v14 != 0xffff) {
        v15 = *(ptr_u *)&g_14ab73aa0;
        if (v15 != NULL) {
            v5 = (uint64_t)v4 * 0x8ad0;
            v16 = *(ptr_u *)(((char *)(v15)) + v5 + 0x8ab8);
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v17, this->f0x30_64);
                v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v17)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v9 > 1) {
                    return v9;
                }
                v4 = this->f0x7e_8;
                v5 = __clobbered_r8;
                v2 = (uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)v2;
            }
        }
    }
    v18 = this->f0xba_16;
    if (v18 == 0xffff) {
        return v2;
    }
    v19 = *(ptr_u *)&g_14ab73aa0;
    if (v19 != NULL) {
        v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)v4 * 0x8ad0 + 0x8ab8);
        if (v20 != NULL) {
            v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v21, this->f0x30_64);
            v9 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v21)), ((void *)(a2)), (v5 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v9 > 1) {
                return v9;
            }
            v2 = (uint32_t)v9 == 0 ? (uint32_t)v9 : (uint32_t)v2;
        }
    }
    return v2;
}
