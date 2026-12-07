#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141f9ff80.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t class_146212a90::vf2(struct s_141f9ff80_1 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == 84 && a2->f0xbc_32 == this->f0xbc_32) {
        v1 = sub_144dc06c0(a2->f0x90_32 < 1000);
        if ((uint32_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
