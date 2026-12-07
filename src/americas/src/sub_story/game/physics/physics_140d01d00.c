#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140d01d00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

uint64_t sub_140d01d00(struct s_140d01d00_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x10c4_32 = a2;
    a1->f0x10c8_8 = a3;
    a1->f0x10b9_8 = a3;
    return sub_140d01d30(a1->f0x10_32, a1->f0x1050_64);
}

uint64_t sub_140d01d30(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 14) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (a2 != 0));
}
