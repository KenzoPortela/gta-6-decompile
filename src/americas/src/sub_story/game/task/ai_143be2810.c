#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be2810.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

uint64_t sub_143be2810(void *a1)
{
    struct s_143be2810_32 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    local_18 = *(uint128_t *)((void *)v1 + 176);
    return sub_14084f1f0(v2, &local_18);
}
