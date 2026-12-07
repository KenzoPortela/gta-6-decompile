#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a6f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/physics/physics_140055e50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427a6f50(uint64_t a1, uint64_t a2, struct s_140055e50_0 *a3)
{
    struct s_1427a6f50_34 *v1;
    struct s_144da1210_0 *v2;
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_144da1210_0 *)v1->f0x12a8_64;
    local_c = v1->f0x7e8_32;
    sub_144da1210(v2, &local_c, 1, 0);
    return sub_144f4dc00(a3);
}
