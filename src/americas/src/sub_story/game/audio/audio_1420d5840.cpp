#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5840.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465f8a70::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v5, v11, v14;
    void *v2, *v3, *v9, *v12, *v13, *v15, *v16;
    uint32_t v4;
    uint64_t v6, v8, v10;
    uint8_t v7;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 9;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 9;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return 9;
    }
    v4 = *(uint32_u *)&g_14ab73a88;
    sub_144ead240(((char *)(v3)) + v1 * v4, this->f0x30_64);
    v5 = this->f0xb4_16;
    v6 = this->f0x7e_8;
    v7 = 1;
    if (v5 == 0xffff) {
        v8 = a3;
    } else {
        v9 = *(ptr_u *)(((char *)(v2)) + v6 * 0x8ad0 + 0x8ab8);
        if (v9 == NULL) {
            v8 = a3;
        } else {
            v10 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v9)) + v4 * v5)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v10 > 1) {
                return v10;
            }
            v6 = (v10 & 0xffffffffffffff00) | this->f0x7e_8;
            v7 = (uint32_t)v10 != 0;
            v8 = __clobbered_r8;
        }
    }
    v11 = this->f0xb6_16;
    if (v11 != 0xffff) {
        v12 = *(ptr_u *)&g_14ab73aa0;
        if (v12 != NULL) {
            v8 = (uint64_t)(uint8_t)v6 * 0x8ad0;
            v13 = *(ptr_u *)(((char *)(v12)) + v8 + 0x8ab8);
            if (v13 != NULL) {
                v10 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v13)) + v11 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (v8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                if ((int32_t)v10 > 1) {
                    return v10;
                }
                v6 = (v10 & 0xffffffffffffff00) | this->f0x7e_8;
                v8 = __clobbered_r8;
                v7 = (uint32_t)v10 == 0 ? (uint32_t)v10 : (uint32_t)v7;
            }
        }
    }
    v14 = this->f0xb8_16;
    if (v14 == 0xffff) {
        return v7;
    }
    v15 = *(ptr_u *)&g_14ab73aa0;
    if (v15 != NULL) {
        v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)(uint8_t)v6 * 0x8ad0 + 0x8ab8);
        if (v16 != NULL) {
            v10 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (v8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v10 > 1) {
                return v10;
            }
            v7 = (uint32_t)v10 == 0 ? (uint32_t)v10 : (uint32_t)v7;
        }
    }
    return v7;
}
