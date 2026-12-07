#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d8e50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"

int32_t class_1465f9760::vf16(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v5;
    uint64_t v2, v9, v10;
    struct s_144de14c0_0 *v3;
    void *v4, *v7;
    struct s_144de14c0_0 *v6;
    uint32_t v8;
    int32_t v11;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_144de14c0_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144de14c0_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    if (v3 == NULL) {
        if (v6 == NULL) {
            v8 = 1;
            v9 = 1;
            return (uint32_t)(((uint32_t)v9 != 0) & (v8 != 0));
        }
        v10 = a3;
        v8 = 1;
    } else {
        sub_144ead240(v3, this->f0x30_64);
        v11 = (uint32_t)sub_144de14c0(v3, ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3);
        if (v6 == NULL) {
            if (v11 < 2) {
                v8 = v11;
                v9 = 1;
                return (uint32_t)(((uint32_t)v9 != 0) & (v8 != 0));
            }
            return v11;
        }
        v10 = __clobbered_r8;
        v8 = v11;
    }
    sub_144ead240(v6, this->f0x30_64);
    v9 = ((uint64_t)(sub_144de14c0(v6, ((void *)(a2)), (v10 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
    if ((int32_t)v8 > 1) {
        return v8;
    }
    if ((int32_t)v9 > 1) {
        return v9;
    }
    return (uint32_t)(((uint32_t)v9 != 0) & (v8 != 0));
}
