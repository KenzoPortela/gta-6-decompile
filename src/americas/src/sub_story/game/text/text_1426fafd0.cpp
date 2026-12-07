#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426fafd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_1426fa6f0.h"

int8_t class_1462c1b90::vf2(struct s_140003340_34 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)this)) + 160)), xor256(*(v256_u *)(((char *)((void *)a2)) + 188), *(v256_u *)(((char *)((void *)this)) + 188))), v256(0, 0, 0, 0));
}
