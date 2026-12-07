#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7c80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2080.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void sub_141fc7c80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141fc7c80_32 *v1;

    v1 = (struct s_141fc7c80_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1415c20e0(v1->f0x20_64, a2, a3); return;
}
