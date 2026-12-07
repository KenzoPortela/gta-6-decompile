#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207bf20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

void sub_14207bf20(struct s_14207bf20_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14207bf20_32 *v3;

    a1->f0x30_16 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x154_8 = 255;
    a1->f0x68_32 = 0;
    a1->f0x6c_8 = 0;
    a1->f0x168_8 = 0;
    a1->f0x180_16 = 0;
    a1->f0x182_8 = 0;
    a1->f0x184_32 = 0;
    a1->f0x188_8 = 0;
    a1->f0x190_32 = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 212) = v256(0, 0, 0, 0);
    a1->f0x158_64 = 0;
    a1->f0x160_8 = 0;
    a1->f0xf4_32 = 600;
    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 12 + 256;
        v3 = (void *)a1 + 256;
        do {
            v3->f0x0_64 = 600;
            v3->f0x8_32 = 0;
            v3 = (void *)v3 + 12;
        } while ((uint64_t)v3 != v2);
    }
    a1->f0x34_32 = (uint32_t)sub_144eb94c0(a1->f0x20_64, a1);
    a1->f0x38_32 = (uint32_t)sub_144eb97d0((void *)a1 + 64);
    return;
}
