#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5d60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"

uint64_t class_1465f8c50::vf16(uint64_t a2, uint32_t a3)
{
    uint16_t v1, v7, v12;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v13, *v15;
    uint64_t v3, v6, v11, v14;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 9;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 9;
    }
    v3 = (uint64_t)this->f0x7e_8 * 0x8ad0;
    v4 = *(ptr_u *)(((char *)(v2)) + v3 + 0x8ab8);
    if (v4 == NULL) {
        return 9;
    }
    v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
    sub_144ead240(v5, this->f0x30_64);
    v6 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v5)), ((void *)(a2)), (v3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
    if ((uint32_t)v6 != 1) {
        return v6;
    }
    if (this->f0x198_8 != 1) {
        v6 = 1;
    } else {
        this->f0x198_8 = 0;
        v7 = this->f0xb4_16;
        if (v7 != 0xffff) {
            v8 = *(ptr_u *)&g_14ab73aa0;
            if (v8 != NULL) {
                v9 = *(ptr_u *)(((char *)(v8)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v9 != NULL) {
                    v10 = ((char *)(v9)) + v7 * *(uint32_u *)&g_14ab73a88;
                    v11 = *(uint64_u *)(*(uint64_u *)v10 + 80);
                    if (v11 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v10, 1);
                    } else if (v11 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v10, 1);
                    } else {
                        ((fn_t)v11)(v10, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                }
            }
        }
        sub_14520f8a0(this, 0);
        v12 = this->f0xb4_16;
        if (v12 == 0xffff) {
            v6 = 2;
        } else {
            v13 = *(ptr_u *)&g_14ab73aa0;
            if (v13 == NULL) {
                v6 = 2;
            } else {
                v14 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                v15 = *(ptr_u *)(((char *)(v13)) + v14 + 0x8ab8);
                if (v15 == NULL) {
                    v6 = 2;
                } else {
                    v6 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v15)) + v12 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (v14 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                }
            }
        }
    }
    return v6;
}
