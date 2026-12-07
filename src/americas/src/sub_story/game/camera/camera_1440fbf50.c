#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fbf50.h"

void sub_1440fbf50(struct s_1440fbf50_0 *a1, float a2, float a3)
{
    a1->f0xcb0_8 = a1->f0xcb0_8 | 0x80;
    a1->f0xca8_32 = as_u32(a2);
    a1->f0xcac_32 = as_u32(a3);
    return;
}
