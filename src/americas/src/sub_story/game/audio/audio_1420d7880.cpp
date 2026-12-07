#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7880.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

uint64_t class_1465f92b0::vf16(uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                v5 = v_truncsats16to8x8(v_eq16x8(v_eq32x4(xmm0, xmm0), *(uint128_u *)(((char *)((void *)this)) + 184)));
                v6 = (this->f0xd2_16 != 0xffff) - (uint32_t)(this->f0xb6_16 == 0xffff) + (uint64_t)(popcnt32(movemask32x4(v_eq32x4(v_zext16to32x4(this->f0xc8_64), u128(0xffff0000ffff, 0xffff0000ffff))) ^ 0xf) + (this->f0xd0_16 != 0xffff) + popcnt32((uint32_t)(uint8_t)~movemask8x16(((uint128_t)v5 << 64) | v5))) + 2;
                this->f0x10c_32 = v6;
                sub_144f1e610(((struct class_1465f7e20 *)(this)), __noarg, __noarg, a4);
                sub_144ead240(v4, this->f0x30_64);
                v7 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v4)), ((void *)(a2)), (__clobbered_r8 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
                return v7;
            }
        }
    }
    return 1;
}
