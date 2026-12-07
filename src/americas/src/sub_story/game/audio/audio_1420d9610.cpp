#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d9610.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

void class_1465f9a30::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint16_t v1;
    struct s_1420d9610_32 *v2;
    void *v3;
    v256_t v4, v5;
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1420d9610_32 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    if (v2 == NULL) {
        if ((uint8_t)(((uint8_t)(this->f0x38_64 >> 42) & 3) - 1) > 1) {
            return;
        }
    }
    sub_144e71530(((struct s_140576920_0 *)(((char *)((void *)this)) + 256)), a2, ((uint64_t)(a3)), a4);
    if (v2 == NULL) {
        return;
    }
    v2->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    sub_144ead240(v2, this->f0x30_64);
    v4 = *(v256_u *)a3;
    v5 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_78[32] = v5;
    *(v256_u *)local_78 = v4;
    sub_144f1e2c0(((struct class_1465f7e20 *)(v2)), a2, ((struct s_144ddab50_2 *)(local_78)));
    if (this->f0x250_8 == 1) {
        sub_145006230(((struct class_1465f9850 *)(this)));
    }
    return;
}
