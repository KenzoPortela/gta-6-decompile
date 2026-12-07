#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd160.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

int8_t class_1462b4ca0::vf21(void *a2)
{
    uint128_t local_28;

    local_28 = 0;
    this->vt->vf14(this, &local_28);
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = local_28;
    return 1;
}
