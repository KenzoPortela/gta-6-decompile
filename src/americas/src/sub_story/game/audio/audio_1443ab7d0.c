#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab7d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

float sub_1443ab7d0(struct s_1443ab7d0_0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0x164_f32;
    if (!(v1 > a1->f0x168_f32)) {
        if (a1->f0xc4_32 < 2) {
            a1->f0x134_8 = a1->f0x134_8 | 2;
            return v1;
        }
        a1->f0x1a4_8 = 2;
        sub_144ee85a0(*(uint64_u *)(a1->f0xc8_64 + 8));
        v2 = a1->f0xc8_64 + 16;
    } else {
        a1->f0x1a4_8 = 1;
        v2 = a1->f0xc8_64;
    }
    sub_144ee85a0(*(uint64_u *)v2);
    a1->f0x134_8 = a1->f0x134_8 | 2;
    return v1;
}
