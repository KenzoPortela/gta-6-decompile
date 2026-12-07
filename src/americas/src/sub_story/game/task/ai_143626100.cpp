#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626100.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"

int8_t class_146661d20::vf2(void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v1 = sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)this)) + 28)), &local_28, &local_18, 0.0, 0, a4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x3f800000);
    this->f0x30_32 = 1;
    return v1;
}
