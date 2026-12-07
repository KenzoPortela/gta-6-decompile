#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f0180.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1434f0150.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_146663140::vf9(struct s_14048a690_39 *a2)
{
    uint64_t v1;

    this->f0x33d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)this)) + 816) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 840)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v1 = a2->f0x30_64;
    this->f0x360_64 = v1;
    return v1;
}
