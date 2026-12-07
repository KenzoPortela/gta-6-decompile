#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14409a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a50.h"

int8_t class_1465a2a20::vf1(struct s_140003c30_33 *a2)
{
    uint8_t v1, v2;

    v1 = this->f0x10_8;
    v2 = a2->f0x10_8;
    if (v1 == v2) {
        *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 24)));
    }
    return v1 == v2;
}
