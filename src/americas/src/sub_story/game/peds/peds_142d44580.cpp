#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d44580.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"

int8_t class_14636feb0::vf4(struct s_14021ecb0_34 *a2)
{
    uint8_t v1;

    v1 = this->f0xd0_8;
    a2->f0x553_8 = v1;
    *(uint128_t *)(((char *)((void *)a2)) + 1088) = *(uint128_t *)(((char *)((void *)this)) + 192);
    return v1;
}
