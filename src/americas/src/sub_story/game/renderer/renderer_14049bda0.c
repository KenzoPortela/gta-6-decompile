#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/camera/camera_14049be10.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14049bda0(uint8_t a1)
{
    if ((uint8_t)sub_14049be10() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145154190(*(uint64_u *)&g_1484cea58, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0, a1, 0);
    }
    return;
}
