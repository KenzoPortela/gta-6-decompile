#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acdfb0.h"
#include "americas/src/sub_story/game/task/ai_14147ba40.h"

int32_t class_146326d60::vf6(void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 64), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x20_32, v4) & v_fcmp_olt32x4(v4, (uint128_t)this->f0x24_32)) & 1;
}
