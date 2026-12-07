#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142096f50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

int8_t sub_142096f50(void)
{
    struct s_142096f50_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_1493f35d8;
    v2 = atomic_add16((uint64_t)&v1->f0x3970_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x38d4_32, 0);
    }
    return 1;
}
