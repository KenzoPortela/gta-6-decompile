#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d5c10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465f8b60::vf16(uint64_t a2, uint8_t a3)
{
    uint16_t v1, v7;
    void *v2, *v4, *v5, *v8, *v10;
    uint64_t v3, v6, v9;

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
    v6 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v5)), ((void *)(a2)), (v3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
    if ((uint32_t)v6 != 1) {
        return v6;
    }
    if (this->f0x199_8 != 1) {
        return 1;
    }
    this->f0x199_8 = 0;
    sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
    sub_140110880(this, 0);
    v7 = this->f0xb4_16;
    if (v7 == 0xffff) {
        v6 = 2;
    } else {
        v8 = *(ptr_u *)&g_14ab73aa0;
        if (v8 == NULL) {
            v6 = 2;
        } else {
            v9 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v10 = *(ptr_u *)(((char *)(v8)) + v9 + 0x8ab8);
            if (v10 == NULL) {
                v6 = 2;
            } else {
                v6 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v10)) + v7 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (v9 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            }
        }
    }
    return v6;
}
