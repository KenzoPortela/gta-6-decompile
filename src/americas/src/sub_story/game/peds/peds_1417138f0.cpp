#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417138f0.h"

int8_t class_1463b7130::vf1(void *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)a2;
    v2 = ((uint64_t)((int64_t)(int32_t)(v1 + 6) * -1840700269) >> 32) + v1 + 6;
    v3 = ((int32_t)v2 >> 2) + (v2 >> 31);
    v4 = v1 + (uint64_t)(v3 - (v3 << 3)) + 6;
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 5) << 2) + 8) >> (v4 & 0x1f)) & 1;
}
