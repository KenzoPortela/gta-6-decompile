#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c8d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

void sub_14376c8d0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    struct s_14376c8d0_32 *v2;

    v1 = a2 & 7;
    if (v1 == 1) {
        v2 = (struct s_14376c8d0_32 *)&g_14a92e8a0;
    } else {
        if (v1 != 2) {
            return;
        }
        v2 = (struct s_14376c8d0_32 *)&g_14a92e7d0;
    }
    sub_14528d980(v2->f0x8_32, a1, 2); return;
}
