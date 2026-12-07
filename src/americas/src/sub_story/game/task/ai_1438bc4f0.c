#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc4f0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"

int32_t sub_1438bc4f0(void *a1)
{
    struct s_1438bc4f0_32 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return sub_141914fc0(v1, 1);
}
