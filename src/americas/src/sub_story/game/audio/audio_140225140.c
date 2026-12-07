#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140225140.h"
#include "americas/src/sub_story/game/task/ai_1453691f0.h"
#include "americas/src/sub_story/game/audio/audio_1455ca5f0.h"

int32_t sub_140225140(struct s_140225140_0 *a1)
{
    uint64_t rbx;
    uint16_t v1, v2;
    uint8_t v3;
    uint8_t local_28[16];

    sub_1453691f0(a1->f0x24_32, a1->f0x28_64, local_28);
    v1 = a1->f0x0_16;
    v2 = *(uint16_u *)local_28;
    v3 = (v1 != v2) | a1->f0x58_8;
    a1->f0x10_16 = v1;
    a1->f0x12_32 = a1->f0x2_32;
    a1->f0x18_64 = a1->f0x8_64;
    a1->f0x0_16 = v2;
    a1->f0x2_8 = *(uint8_t *)&local_28[2];
    a1->f0x3_8 = *(uint8_t *)&local_28[3];
    a1->f0x4_16 = *(uint16_u *)&local_28[4];
    a1->f0x8_64 = *(uint64_u *)&local_28[8];
    a1->f0x58_8 = 0;
    sub_1455ca5f0(a1);
    return (rbx & 0xffffffffffffff00) | (v3 & 1);
}
