#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cff60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

uint64_t class_1465f9010::vf13(uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v11;
    uint16_t v5;
    void *v6, *v7, *v8;
    v256_t v9, v10;
    uint8_t local_98[84];

    if (this->f0x136_8 == 0) {
        v1 = sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
        if ((uint32_t)v1 != 0) {
            sub_144fffa40(this->f0x12e_16, 0x2aec43fb, (uint32_t)v1);
        }
    }
    v2 = this->f0x128_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 1) + 180);
        if (v5 == 0xffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) goto continue_b9;
        v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * *(uint32_u *)&g_14ab73a88;
            sub_144ead240(v8, this->f0x30_64);
            *(uint32_u *)(((char *)(v8)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
            v9 = *(v256_u *)a3;
            v10 = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_98 = v9;
            *(v256_u *)&local_98[52] = v10;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_98)));
            v4 = this->f0x128_32;
        }
    continue_b9:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < (uint32_t)v4);
    if ((uint32_t)v4 == 1) {
        v4 = sub_145006230(((struct class_1465f9850 *)(this)));
    }
    return v4;
}
