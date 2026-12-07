#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f400.h"

int8_t class_14671a610::vf2(struct s_14314f400_1 *a2)
{
    int32_t v1;

    v1 = this->f0x14_32;
    if (v1 < 1) {
        return 0;
    }
    return this->f0x10_32 == (uint32_t)(*(int32_u *)(a2->f0x18_64 + 2736) % v1);
}
