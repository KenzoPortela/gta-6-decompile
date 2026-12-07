#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420d2f50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f7f30::vf13(uint32_t a2, void *a3)
{
    uint32_t v1, v5;
    v256_t v2, v3;
    void *v4;
    uint8_t local_88[84];

    if (this->f0x104_32 != 0) {
        v1 = 0;
        do {
            v2 = *(v256_u *)a3;
            v3 = *(v256_u *)(((char *)(a3)) + 52);
            v4 = (void *)(*(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v1 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_88 = v2;
            *(v256_u *)&local_88[52] = v3;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_88)));
            v5 = v1 + 1;
            v1 = v5;
        } while (v1 < this->f0x104_32);
    }
    return;
}
