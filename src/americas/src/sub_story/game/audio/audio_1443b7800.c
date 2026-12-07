#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b7800.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1443b7800(struct s_1443b7800_0 *a1)
{
    float v1;
    struct s_1443b7800_32 *v2;
    uint64_t v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x166_16 == 0) {
        v1 = 100.0f;
    } else {
        v1 = a1->f0x1c0_f32 - *(float_u *)(a1->f0x148_64 + 8);
    }
    a1->f0x1c4_32 = as_u32(v1);
    sub_144e71130(a1->f0x160_32);
    a1->f0x166_16 = 0;
    a1->f0x168_32 = 0;
    v2 = (struct s_1443b7800_32 *)a1->f0x148_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x164_16 << 6);
        if (a1->f0x164_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x148_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x164_16);
        }
    }
    return;
}
