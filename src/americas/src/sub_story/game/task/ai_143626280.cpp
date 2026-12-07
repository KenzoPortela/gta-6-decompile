#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626280.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"

int8_t class_146661ce0::vf7(void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v3 = sub_140548f10(((struct s_140406f40_0 *)(((char *)((void *)this)) + 28)), &local_28, &local_18, 0.0, 0, v1, 0, v2, a4, 0, 0, 0, 0x41200000, 0x41200000, 1, 0x3f800000);
    this->f0x30_32 = 1;
    return v3;
}
