#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"

uint64_t class_146324ba8::sub_1405df3f0(void *a2, void *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x58_8 == 0), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 16))) & 7) == 0) {
            v2 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)this)) + 32)));
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
        }
    }
    return v1;
}
