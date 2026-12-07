#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93cf0.h"
#include "americas/src/sub_story/game/task/ai_143a93bd0.h"

uint64_t class_146528510::vf1(void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 32)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)(a2)) + 16)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 3) == 0);
}
