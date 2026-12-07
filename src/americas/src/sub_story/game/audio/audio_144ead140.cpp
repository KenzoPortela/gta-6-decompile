#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead140.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

uint64_t class_1465f87a0::vf16(uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v3, v5, v10;
    uint64_t v2;
    uint8_t v4;
    uint16_t v6;
    void *v7, *v8, *v9;

    v1 = this->f0x100_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = 1;
        v5 = v1;
        do {
            v6 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 1) + 180);
            if (v6 == 0xffff) goto continue_b7;
            v7 = *(ptr_u *)&g_14ab73aa0;
            if (v7 == NULL) goto continue_b7;
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v8 == NULL) goto continue_b7;
            v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
            sub_144f1e610(((struct class_1465f7e20 *)(this)), __noarg, __noarg, a4);
            sub_144ead240(v9, this->f0x30_64);
            v2 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v9)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
            if ((int32_t)v2 > 1) {
                return v2;
            }
            v5 = this->f0x100_32;
            a4 = __clobbered_xmm3;
            v4 = (uint32_t)v2 == 0 ? (uint32_t)v2 : (uint32_t)v4;
        continue_b7:
            v10 = v3 + 1;
            v3 = v10;
        } while (v3 < v5);
        v2 = v4 & 1;
    }
    return v2;
}
