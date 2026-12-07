#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401cc820.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"

void sub_1401cc820(struct s_1401cc820_0 *a1)
{
    struct s_1401cc820_32 *v1;
    struct s_1401cc820_33 *v2;
    uint32_t v3;

    v1 = (struct s_1401cc820_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144db7900(v1, (void *)a1 + 24) != 0) {
        v2 = (struct s_1401cc820_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        a1->f0x24_32 = v3;
        a1->f0x20_32 = v3;
    }
    a1->f0x58_64 = a1->f0x18_64;
    return;
}
