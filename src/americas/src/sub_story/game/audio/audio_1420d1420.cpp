#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1420.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

int32_t class_1465f7880::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    int32_t v6;

    if ((this->f0x1eb_8 & 0x10) == 0) {
        return 1;
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 1;
            } else {
                v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v5, this->f0x30_64);
                v6 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v5)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3);
                v2 = v6 > 1 ? (uint32_t)v6 : (uint32_t)(v6 != 0);
            }
        }
    }
    return v2;
}
