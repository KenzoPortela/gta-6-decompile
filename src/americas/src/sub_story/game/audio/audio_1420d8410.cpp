#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8410.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

uint64_t class_1465f9670::vf16(uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint16_t v1, v7;
    uint32_t v2, v6;
    void *v3, *v4, *v5, *v8, *v9;
    uint64_t v10;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 9;
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab73aa0;
    if (v3 == NULL) {
        v2 = 9;
        return v2;
    }
    v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v4 == NULL) {
        v2 = 9;
        return v2;
    }
    v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
    sub_144f1e610(((struct class_1465f7e20 *)(this)), __noarg, __noarg, a4);
    sub_144ead240(v5, this->f0x30_64);
    v6 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3);
    if (v6 != 1) {
        v2 = v6;
    } else {
        v7 = this->f0xb6_16;
        if (v7 == 0xffff) {
            v2 = 9;
        } else {
            v8 = *(ptr_u *)&g_14ab73aa0;
            if (v8 == NULL) {
                v2 = 9;
            } else {
                v9 = *(ptr_u *)(((char *)(v8)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v9 != NULL) {
                    v10 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(((char *)(v9)) + v7 * *(uint32_u *)&g_14ab73a88)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                    return v10;
                }
                v2 = 9;
            }
        }
    }
    return v2;
}
