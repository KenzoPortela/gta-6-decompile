#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bb9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419bb9c0(uint32_t a1)
{
    struct s_1419bb9c0_32 *v1;

    v1 = (struct s_1419bb9c0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        sub_1419bb9f0((void *)v1 + 8144, 60);
        v1->f0x177_8 = v1->f0x177_8 | 4;
    }
    return;
}

void sub_1419bb9f0(struct s_14543fc60_0 *a1, uint64_t a2)
{
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_11 = 62;
    sub_140c6fa90(a1, a2, &local_11);
    return;
}
