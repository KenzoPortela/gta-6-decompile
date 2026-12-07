#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68150.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"

struct s_140c681a0_16 *sub_140c68150(struct s_140c68150_0 *a1, struct s_140c68150_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140c681a0_16 *v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = (struct s_140c681a0_16 *)((struct class_146544600 *)((struct class_146544600 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

struct s_140c681a0_16 *class_146544600::vf2()
{
    struct s_140c681a0_16 *v1;
    uint32_t v2;

    v1 = (struct s_140c681a0_16 *)sub_1409f0a30(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = this->f0x10_32;
    v1->f0x4_8 = (uint8_t)(v2 >> 11) & 1;
    v1->f0x6_8 = (uint8_t)(v2 >> 19) & 1;
    v1->f0x0_32 = pshufb(insert128(insert128((uint128_t)(v2 >> 12), (uint8_t)(v2 >> 13), 8, 8), (uint8_t)v2 >> 2, 16, 8), 0x2020100) & u128(0x101010101010101, 0x101010101010101);
    return v1;
}
