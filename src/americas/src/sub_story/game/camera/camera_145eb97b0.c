#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"

void sub_145eb97b0(struct s_145eb97b0_0 *a1, uint8_t a2)
{
    a1->f0x112_8 = (a1->f0x112_8 & 0xbf) | (a2 << 6);
    return;
}
