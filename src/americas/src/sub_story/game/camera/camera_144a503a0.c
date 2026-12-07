#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a503a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"

int8_t sub_144a503a0(struct s_144a503a0_0 *a1, uint64_t a2)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if ((uint8_t)sub_144a3af60(a1->f0xb29_8, (a2 & 0xffffffffffffff00) | a1->f0xb2a_8) == 0) {
            return sub_144a39a10(a1);
        }
    }
    return 1;
}
