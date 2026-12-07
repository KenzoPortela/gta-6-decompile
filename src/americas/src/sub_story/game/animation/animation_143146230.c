#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146230.h"
#include "americas/src/sub_story/game/camera/camera_142fcb2d0.h"

int32_t sub_143146230(struct s_143146230_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        if ((a1->f0x159_8 & 0x20) != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    return (a2 >> 12) & 1;
}
