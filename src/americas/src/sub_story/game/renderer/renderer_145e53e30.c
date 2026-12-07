#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53e30.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"

void sub_145e53e30(uint32_t a1)
{
    struct s_145e53e30_32 *v1;

    v1 = (struct s_145e53e30_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v1->f0x8c_8 = v1->f0x8c_8 & 0xfb;
    }
    return;
}
