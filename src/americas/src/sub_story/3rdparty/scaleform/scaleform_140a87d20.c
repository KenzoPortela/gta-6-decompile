#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"

struct s_140a87d20_0 *sub_140a87d20(struct s_140a87d20_0 *a1, uint16_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_16 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = 0x1ffff0001ffff;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    a1->f0x30_32 = v1;
    a1->f0x34_64 = 0x7f7fffff00000003;
    return a1;
}
