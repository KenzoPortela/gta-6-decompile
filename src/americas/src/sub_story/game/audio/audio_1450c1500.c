#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c1500.h"

void sub_1450c1500(struct s_1450c1500_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2;
    a1->f0x8ac8_16 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 0x5600);
    v2 = (uint64_t)a1 + ((uint64_t)(v1 >> 5) << 2) + 0x8a08;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & ~((uint32_t)1 << (v1 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    a1->f0x8aac_16 = a1->f0x8aac_16 - 1;
    return;
}
