#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144832140.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

struct s_1403c2660_1 *class_146338290::vf2(struct s_1403c2660_1 *a2, uint32_t a3)
{
    uint128_t v1;
    uint8_t local_38[32];

    sub_1402f0930(((struct class_146699e40 *)(this->f0x28_64)), ((struct s_14002cac0_1 *)(local_38)), a3);
    sub_140276e60(((struct s_140034e90_1 *)(this->f0x20_64)), 0xf791a95f, 0x98e1750c, *(uint32_u *)&local_38[4], ((uint64_t)(local_38)), 0);
    v1 = *(uint128_t *)&local_38[16];
    *(uint128_u *)a2 = *(uint128_t *)local_38;
    a2->f0x10_64 = v1;
    a2->f0x18_32 = (uint32_t)(v1 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    return a2;
}
