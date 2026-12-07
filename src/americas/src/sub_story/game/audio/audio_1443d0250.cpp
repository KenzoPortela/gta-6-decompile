#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d0250.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/audio/audio_140f03ca0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int32_t class_1465f8200::vf16(uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v8;
    uint16_t v3;
    void *v4, *v5, *v7;
    uint32_t v9;

    if (a2 == 0) {
        a2 = ((uint64_t)(sub_145366470(this->f0x108_32)));
        if (a2 == 0) {
            return 3;
        }
    }
    v1 = *(uint64_u *)&g_14a9246e8;
    v2 = (a2 - v1) / 2152;
    if ((uint32_t)v2 == -1) {
        return 3;
    }
    v3 = this->f0xb4_16;
    if (v3 == 0xffff) {
        return 9;
    }
    v4 = *(ptr_u *)&g_14ab73aa0;
    if (v4 == NULL) {
        return 9;
    }
    v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v5 == NULL) {
        return 9;
    }
    v6 = v3 * *(uint32_u *)&g_14ab73a88;
    v7 = (void *)(v1 + ((int64_t)(v2 * 0x86800000000) >> 32));
    v8 = sub_1451ab760(((struct class_1465f4550 *)(v7)), this->f0x108_32);
    if (a3 == 0) {
        if (this->f0x200_16 == 0xffff) {
            if ((uint8_t)sub_144fffa50(((char *)((void *)this)) + 512, 1) == 0) {
                return 11;
            }
            sub_144fffba0(((struct class_1465f7e20 *)(((char *)(v5)) + v6)), ((char *)((void *)this)) + 512, 0.0, 0xffffffff, 0, 0xcb58, *(float_u *)&g_149c60e2c * 6.0f * f32_fma(this->f0x20c_f32, 0.25f, 1.25f));
            v8 = (uint32_t)v8;
        }
        this->f0x210_16 = v2;
        if ((uint32_t)v8 == 3) {
            if ((this->f0xf8_8 & 0x20) == 0) {
                return 5;
            }
            v9 = (uint32_t)((uint8_t)sub_1400491c0(((struct s_1400491c0_0 *)(v7)), this->f0x108_32, (uint8_t)(((uint32_t)this->f0xfe_8 >> 4) & 3)) ^ 1) << 2;
            return v9;
        }
        if ((uint32_t)v8 == 1) {
            return 0;
        }
        if ((uint32_t)v8 == 0) {
            sub_140f03ca0(this);
            return 1;
        }
    } else if ((uint32_t)v8 != 2) {
        if ((uint32_t)v8 != 0) {
            return 0;
        }
        return (uint32_t)this->f0x214_8 & 1;
    }
    return 4;
}
