#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892f70.h"
#include "americas/src/sub_story/game/script/script_142892f30.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int32_t class_1462fbaf0::vf1()
{
    struct s_142892f70_32 *v1;
    uint32_t v2;

    v1 = (struct s_142892f70_32 *)sub_145047900();
    this->f0x8_8 = v1->f0xd8_8;
    *(uint128_u *)(((char *)((void *)this)) + 12) = *(uint128_u *)(((char *)((void *)v1)) + 188);
    v2 = v1->f0xcc_32;
    this->f0x1c_32 = v2;
    return v2;
}
