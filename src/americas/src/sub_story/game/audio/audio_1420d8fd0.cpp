#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8fd0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

uint64_t class_1465f9940::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v5;
    uint64_t v2, v8, v9;
    void *v3, *v6;
    struct s_144de14c0_0 *v4;
    struct s_144de14c0_0 *v7;
    uint8_t v10;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144de14c0_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_144de14c0_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    if (v4 != NULL) {
        sub_144ead240(v4, this->f0x30_64);
        v8 = ((uint64_t)(sub_144de14c0(v4, ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
        if ((int32_t)v8 > 1) {
            return v8;
        }
        v9 = __clobbered_r8;
        v10 = (uint32_t)v8 != 0;
    } else {
        v9 = a3;
        v10 = 1;
    }
    if (v7 != NULL) {
        sub_144ead240(v7, this->f0x30_64);
        v8 = ((uint64_t)(sub_144de14c0(v7, ((void *)(a2)), (v9 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
        if ((int32_t)v8 > 1) {
            return v8;
        }
        v10 = (uint32_t)v8 == 0 ? (uint32_t)v8 : (uint32_t)v10;
    }
    return v10;
}
