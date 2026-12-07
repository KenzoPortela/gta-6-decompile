#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ea60.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f7ea60(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_141f7ea60_32 *v2;
    uint8_t v3;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_14763a738;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x4_32 != 0) {
        v3 = atomic_add8((uint64_t)&g_14763a938, 255);
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) {
            *(uint64_u *)v1 = 0;
            return;
        }
        if (v2->f0x4_32 != 0) {
            v2->f0x4_32 = 0;
        }
    }
    v2->f0x8_64 = 0;
    v4 = v2->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    *(uint64_u *)v1 = 0;
    return;
}
