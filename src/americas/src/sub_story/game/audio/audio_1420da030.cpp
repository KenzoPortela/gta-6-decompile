#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420da030.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ced9b0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465fa1b0::vf13(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint128_t v5;
    v256_t v6, v7;
    uint8_t local_88[84];

    if (this->f0x1b8_8 != 1) {
        return;
    }
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, this->f0x30_64);
                *(uint32_u *)(((char *)(v4)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v5 = VCALL(v4, 3)(v4, 0x6bd7ad87, a2);
                VCALL(v4, 3)(v4, 0x80294f53, insert128(v5, as_u32((float)(int64_t)(uint64_t)this->f0x1b0_32), 0, 32));
                sub_140cedc00(this, a3);
                v6 = *(v256_u *)a3;
                v7 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_88[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_88[32] = v7;
                *(v256_u *)local_88 = v6;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            }
        }
    }
    return;
}
