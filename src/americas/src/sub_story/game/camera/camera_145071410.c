#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145071410.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"

int8_t sub_145071410(uint32_t a1, struct s_145071410_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if ((a1 >> 16) & 1) {
        return v1;
    }
    if (a2 == NULL || (a2->f0x149_8 & 0x10) == 0) {
        v1 = 0;
    }
    return v1;
}
