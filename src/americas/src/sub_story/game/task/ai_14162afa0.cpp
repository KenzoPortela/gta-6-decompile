#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162afa0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"

uint128_t class_146530210::vf2(void *a2)
{
    uint128_t v1;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    v1 = v_shuffle32x4((uint128_t)this->f0xa4_32, v_shuffle32x4(0, insert128(0xbf000000, as_u32(f32_fma(this->f0xa8_f32, -0.5f, this->f0xa0_f32)), 0, 32), 4, 1, 2, 3), 1, 0, 4, 5);
    *(uint128_t *)(((char *)(a2)) + 48) = v1;
    return v1;
}
