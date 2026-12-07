#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142705770.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

int8_t class_146248410::vf2(struct s_142705770_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if (__builtin_expect(!!(eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)this)) + 160)), xor256(*(v256_u *)(((char *)((void *)a2)) + 180), *(v256_u *)(((char *)((void *)this)) + 180))), v256(0, 0, 0, 0)) && this->f0xd8_32 == a2->f0xd8_32), 0)) {
            v1 = this->f0xdc_32;
            return v1 == a2->f0xdc_32;
        }
    }
    return 0;
}
