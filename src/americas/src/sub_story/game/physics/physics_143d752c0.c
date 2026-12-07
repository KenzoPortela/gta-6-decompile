#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d752c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"

int8_t sub_143d752c0(void)
{
    struct s_143d752c0_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_1493f35d8;
    v2 = atomic_add16((uint64_t)&v1->f0x3a50_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(v1, v1->f0x38dc_32, 0);
    }
    return 1;
}
