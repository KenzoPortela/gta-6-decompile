#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142704c00.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"

int8_t class_146247250::vf2(struct s_142704c00_1 *a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a2->f0x10_32;
    v2 = this->f0x10_32;
    if (*(uint8_t *)&g_146a9c635 != 1) {
        if (v1 != v2) {
            return 0;
        }
        v3 = (((uint128_t)a2->f0xb0_64 ^ (uint128_t)this->f0xb0_64) | (*(uint128_u *)(((char *)((void *)a2)) + 160) ^ *(uint128_u *)(((char *)((void *)this)) + 160))) == 0;
    } else {
        if (v1 != v2 || a2->f0xb8_32 != this->f0xb8_32 || a2->f0xbc_32 != this->f0xbc_32) {
            return 0;
        }
        v3 = a2->f0xc0_32 == this->f0xc0_32;
    }
    return v3;
}
