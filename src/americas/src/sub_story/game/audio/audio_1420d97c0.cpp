#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d97c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/physics/physics_144fe8940.h"

void class_1465f9d00::vf13(uint32_t a2, struct s_144fe89f0_2 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144fe89f0(this, a2, a3);
                sub_144ead240(v4, this->f0x30_64);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)&local_78[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_78[32] = v6;
                *(v256_u *)local_78 = v5;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
            }
        }
    }
    return;
}
