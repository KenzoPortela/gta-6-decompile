#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

int32_t sub_14546af90(struct s_14546af90_0 *a1)
{
    uint32_t v1;

    if (a1->f0xa8_64 == 0 || (a1->f0xd8_8 & 0x20) != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x90_32;
    }
    return v1;
}
