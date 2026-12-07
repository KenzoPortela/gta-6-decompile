#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420da240.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465fa2a0::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = *(uint32_u *)&g_14ab73a88;
                sub_144ead240(((char *)(v3)) + v1 * v4, this->f0x30_64);
                v5 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(this->f0xb4_16 * v4 + *(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                return v5;
            }
        }
    }
    return 9;
}
