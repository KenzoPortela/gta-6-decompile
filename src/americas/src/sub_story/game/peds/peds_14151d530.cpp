#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14151d530.h"

int8_t class_14641acd0::vf1(struct s_14151d530_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a2->f0x410_64 + 32);
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v1 >> 5) << 2) + 16) >> (v1 & 0x1f)) & 1;
}
