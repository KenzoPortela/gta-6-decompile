#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bc580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_1450a5eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428bc580(void)
{
    struct s_1428bc580_35 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v1->f0x121a4_8 = 1;
    sub_1450a5eb0(v1, 15, 0, 0); return;
}
