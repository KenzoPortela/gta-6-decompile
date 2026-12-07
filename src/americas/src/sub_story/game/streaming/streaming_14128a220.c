#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14128a220(struct s_1455ba040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t local_29;

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    local_29 = *(uint8_t *)v1;
    return sub_140ac7480(a1, a2, a3, a4, &local_29);
}
