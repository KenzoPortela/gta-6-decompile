#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void sub_141ff74f0(struct s_141ff74f0_0 *a1)
{
    struct s_141ff74f0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_141ff74f0_32 *)a1->f0x3b8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x3b8_64 = 0;
    }
    v3 = (struct s_141ff74f0_32 *)sub_144f97130(64);
    if (v3 != NULL) {
        sub_14521d3d0(v3, &g_147f0a808, 0, 0, 1);
    }
    a1->f0x3b8_64 = (uint64_t)v3;
    return;
}
