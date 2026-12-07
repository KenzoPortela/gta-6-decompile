#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f95e0.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f420.h"

int8_t class_14662deb0::vf29()
{
    struct s_1420f95e0_32 *v1;
    struct s_1420f95e0_33 *v2;

    v1 = (struct s_1420f95e0_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = (struct s_1420f95e0_33 *)v1->f0x10_64;
    return sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 112)), 0.001f / v2->f0x24_f32, 0.001f / v2->f0x28_f32, 0);
}
