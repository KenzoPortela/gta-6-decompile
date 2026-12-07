#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"

void sub_14129d500(struct s_14129d500_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a8;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = *(uint64_u *)a3;
    a1->f0x10_16 = ((v4 & 0x10) >> 4 << 2) | v4 | 0x408;
    a1->f0x12_16 = 0xffff;
    a1->f0x14_8 = v1;
    a1->f0x15_8 = v2;
    a1->f0x18_32 = a4;
    a1->f0x4_32 = v3;
    a1->f0x1c_32 = (uint32_t)(v3 >> 32);
    return;
}
