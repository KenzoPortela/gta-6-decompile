#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/task/ai_145251660.h"

void class_14655f6c0::vf1(uint128_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x20_32;
    v2 = (void *)this->f0x8_64;
    sub_145251660(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 - 1) << 3)))), a2, ((struct s_145251660_2 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)))));
    this->f0x20_32 = this->f0x20_32 - 1;
    return;
}
