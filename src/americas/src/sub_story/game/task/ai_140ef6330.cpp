#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146641fa0::vf4()
{
    struct s_140ef6360_0 *v1;

    v1 = (struct s_140ef6360_0 *)sub_144eb0860();
    return sub_140ef6360(v1, this->f0x10_32, ((struct s_140ef6360_2 *)(((char *)((void *)this)) + 24)));
}

uint64_t sub_140ef6360(struct s_140ef6360_0 *a1, uint32_t a2, struct s_140ef6360_2 *a3)
{
    struct s_140ef6360_33 *v1;
    uint32_t v2;

    v1 = (struct s_140ef6360_33 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (struct s_140ef6360_33 *)a1->f0xe8_64;
        }
        if ((v1->f0x30_32 & a3->f0x18_32) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)(a3->f0x1c_64 & v1->f0x34_64), 0)) & u128(0x8000000000000000, 0x8000000000000000)) != 0);
    }
    if (a2 == 1 && (~v1->f0x30_32 & a3->f0x18_32) == 0 && (~v1->f0x34_32 & a3->f0x1c_32) == 0) {
        v2 = ~v1->f0x38_32 & a3->f0x20_32;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return 0;
}
