#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/physics/physics_145517230.h"

uint64_t sub_1413fa7b0(void *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[40];

    if (a3 < 0) {
        if (a2 != 11) {
            if (a2 != 12) {
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_38,   &v1);
                return v1;
            }
            v2 = (void *)"%s_grass_mask";
        } else {
            v2 = (void *)"%s_lod_mb";
        }
    } else {
        v3 = *(uint64_u *)(g_1463dd730 + ((int64_t)(int32_t)sub_145517230(a2) << 3));
        local_48 = a3 + 1;
        local_40 = v3;
        v2 = (void *)"%s_lod_%03i_%s";
    }
    sub_144fcb2d0(local_38, 32, v2, a1);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_38,   &v1);
    return v1;
}
