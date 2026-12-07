#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be27e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

uint64_t sub_143be27e0(void *a1)
{
    struct s_143be27e0_32 *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    local_18 = *(uint128_t *)((void *)v1 + 160);
    return sub_14084f010(v1->f0x8_64, &local_18);
}
